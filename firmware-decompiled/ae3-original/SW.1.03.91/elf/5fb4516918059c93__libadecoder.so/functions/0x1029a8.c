// 功能：功能未能确认；可见将 param_2 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: DecUpdatePcmBuffer
// address: 0x1029a8
// body: available
// range: 0x1029a8-0x102aa3 inclusive
// range: 0x102aa8-0x102ab3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DecUpdatePcmBuffer(long param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  iVar4 = *(int *)(*(long *)(param_1 + 0x20) + 0x38);
  if (iVar4 == 0x20) {
    iVar9 = 250000;
  }
  else {
    iVar9 = 500000;
    if (iVar4 == 0x18) {
      iVar9 = 0x51615;
    }
  }
  if (param_2 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0xa0) + (ulong)*(uint *)(param_1 + 0xac) * 0x20);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - param_2;
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + param_2;
    *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + (long)param_2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    iVar4 = *(int *)(param_1 + 0xb0);
    lVar8 = *(long *)(param_1 + 0x20);
    uVar1 = *(uint *)(param_1 + 0xac) + 1;
    lVar3 = *(long *)(param_1 + 0xa0) + (ulong)*(uint *)(param_1 + 0xac) * 0x20;
    lVar7 = *(long *)(lVar8 + 0x58);
    iVar5 = *(int *)(lVar8 + 0x44);
    *(long *)(lVar3 + 0x10) = lVar7;
    *(int *)(lVar3 + 0x18) = param_2;
    *(uint *)(lVar3 + 8) = (uint)(lVar7 != -1);
    iVar6 = *(int *)(lVar8 + 0x48);
    if (0xfff < uVar1) {
      uVar1 = 0;
    }
    *(uint *)(param_1 + 0xac) = uVar1;
    *(int *)(param_1 + 0xb0) = iVar4 + 1;
    lVar10 = (long)(iVar5 * iVar6);
    lVar3 = 0;
    if (lVar10 != 0) {
      lVar3 = ((long)param_2 * (long)iVar9) / lVar10;
    }
    *(long *)(lVar8 + 0x58) = lVar3 + lVar7;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  }
  return 0;
}

