// 功能：功能未能确认；可见对 _mcount、kbase_hwcnt_virtualizer_client_dump 的调用。
// rea decompile_all
// name: FUN_001104f0
// address: 0x1104f0
// body: available
// range: 0x1104f0-0x1105eb inclusive
// range: 0x1105f0-0x1105f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001104f0(long param_1,undefined4 param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  code *pcVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0x1105ec);
    (*pcVar9)();
  }
  uVar5 = *(uint *)(param_1 + 0x70);
  uVar11 = *(ulong *)(param_1 + 0x50);
  if (uVar5 - *(int *)(param_1 + 0x6c) == uVar11) {
    iVar10 = -0x10;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x60);
    uVar8 = 0;
    if (uVar11 != 0) {
      uVar8 = uVar5 / uVar11;
    }
    lVar12 = (ulong)uVar5 - uVar8 * uVar11;
    lVar13 = lVar12 * 0x10;
    lVar2 = *(long *)(param_1 + 0x58) + lVar13;
    iVar10 = kbase_hwcnt_virtualizer_client_dump
                       (*(undefined8 *)(param_1 + 8),auStack_10,&local_8,lVar2);
    if (iVar10 == 0) {
      lVar3 = lVar4 + lVar13;
      kbase_hwcnt_gpu_patch_dump_headers(lVar2,param_1 + 0x30);
      kbase_hwcnt_dump_buffer_zero_non_enabled(lVar2,param_1 + 0x30);
      *(undefined8 *)(lVar4 + lVar13) = local_8;
      *(undefined4 *)(lVar3 + 8) = param_2;
      *(int *)(lVar3 + 0xc) = (int)lVar12;
      DataSynchronizationBarrier(3,2,0);
      piVar1 = (int *)(param_1 + 0x70);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      __wake_up(param_1 + 0x78,1,1,0);
    }
  }
  return iVar10;
}

