// 功能：功能未能确认；可见对 _mcount、kbase_mem_umm_unmap 的调用。
// rea decompile_all
// name: kbase_unmap_external_resource
// address: 0x1046e8
// body: available
// range: 0x1046e8-0x104753 inclusive
// range: 0x104758-0x10479b inclusive
// range: 0x1047a0-0x1047b3 inclusive
// range: 0x1047b8-0x1047e3 inclusive
// range: 0x1047e8-0x1047ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_unmap_external_resource(long param_1,long param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  
  _mcount();
  if (param_3[0x12] == 1) {
    kbase_mem_umm_unmap(param_1,param_2,param_3);
  }
  else if ((param_3[0x12] == 2) &&
          (iVar1 = param_3[0x20], param_3[0x20] = iVar1 + -1, iVar1 + -1 == 0)) {
    if (param_2 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(ulong *)(param_2 + 0x48);
      if (((((uint)uVar4 >> 0x1a & 1) == 0) && (uVar5 = uVar4 & 1, (uVar4 & 1) == 0)) &&
         (param_3 == *(int **)(param_2 + 0x60))) {
        if (*(long *)(param_2 + 0x58) != 0) {
          uVar5 = *(ulong *)(*(long *)(param_2 + 0x58) + 8);
        }
        kbase_mmu_teardown_pages
                  (*(undefined8 *)(param_1 + 8),param_1 + 0x20,*(undefined8 *)(param_2 + 0x30),uVar5
                   ,*(undefined4 *)(param_1 + 0x1fccc));
        uVar4 = *(ulong *)(param_2 + 0x48);
      }
      uVar4 = uVar4 >> 2 & 1;
    }
    FUN_00100fb8(param_1 + 8,param_3,uVar4);
  }
  Hint_Prefetch(param_3,2,0,1);
  do {
    iVar1 = *param_3;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar3) {
      *param_3 = iVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar1 + -1 == 0) {
    kbase_mem_kref_free(param_3);
  }
  return;
}

