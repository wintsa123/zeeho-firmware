// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: PlybkUpdatePcmBuffer
// address: 0x102be8
// body: available
// range: 0x102be8-0x102c8b inclusive
// range: 0x102c90-0x102d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 PlybkUpdatePcmBuffer(long param_1,int param_2)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  pthread_mutex_lock(__mutex);
  uVar2 = *(ulong *)(param_1 + 0x90);
  uVar4 = *(long *)(param_1 + 0x88) + (long)param_2;
  *(ulong *)(param_1 + 0x88) = uVar4;
  iVar8 = param_2 + *(int *)(param_1 + 0x98);
  *(int *)(param_1 + 0x98) = iVar8;
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) - param_2;
  if (uVar2 <= uVar4) {
    lVar6 = *(long *)(param_1 + 0x70) + 1;
    *(ulong *)(param_1 + 0x88) = *(long *)(param_1 + 0x68) + (uVar4 - uVar2);
    *(long *)(param_1 + 0x90) = lVar6;
    *(int *)(param_1 + 0x98) = iVar8 + ((int)lVar6 - (int)uVar2);
  }
  if ((param_2 < 1) || (iVar8 = *(int *)(param_1 + 0xb0), iVar8 == 0)) {
LAB_00102cdc:
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0xa8);
  lVar6 = *(long *)(param_1 + 0xa0) + uVar4 * 0x20;
  iVar10 = *(int *)(lVar6 + 0x1c);
  iVar7 = *(int *)(lVar6 + 0x18) - iVar10;
  if (iVar7 <= param_2) {
    iVar9 = 0;
    do {
      iVar8 = iVar8 + -1;
      uVar1 = (int)uVar4 + 1;
      iVar9 = iVar9 + iVar7;
      if (0xfff < uVar1) {
        uVar1 = 0;
      }
      uVar4 = (ulong)uVar1;
      *(uint *)(param_1 + 0xa8) = uVar1;
      lVar6 = *(long *)(param_1 + 0xa0) + uVar4 * 0x20;
      if (param_2 <= iVar9) {
        *(int *)(param_1 + 0xb0) = iVar8;
        goto LAB_00102cdc;
      }
      if (iVar8 == 0) {
        *(undefined4 *)(param_1 + 0xb0) = 0;
        pthread_mutex_unlock(__mutex);
        return 0;
      }
      iVar10 = *(int *)(lVar6 + 0x1c);
      iVar7 = *(int *)(lVar6 + 0x18) - iVar10;
    } while (iVar7 <= param_2 - iVar9);
    *(int *)(param_1 + 0xb0) = iVar8;
    param_2 = param_2 - iVar9;
  }
  iVar8 = *(int *)(*(long *)(param_1 + 0x20) + 0x44);
  iVar7 = *(int *)(*(long *)(param_1 + 0x20) + 0x48);
  *(int *)(lVar6 + 0x1c) = param_2 + iVar10;
  lVar5 = (long)(iVar8 * iVar7);
  lVar3 = 0;
  if (lVar5 != 0) {
    lVar3 = ((long)param_2 * 500000) / lVar5;
  }
  *(long *)(lVar6 + 0x10) = *(long *)(lVar6 + 0x10) + lVar3;
  pthread_mutex_unlock(__mutex);
  return 0;
}

