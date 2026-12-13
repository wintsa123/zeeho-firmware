// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0019c8e8
// address: 0x19c8e8
// body: available
// range: 0x19c8e8-0x19cb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019c8e8(long *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long local_8;
  
  uVar6 = *(undefined8 *)(*param_1 + 0x18);
  param_1[0x12] = param_1[0x12] + 1;
  *(int *)(param_1 + 0x13) = (int)param_1[0x13] + 1;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0x13);
    if (*(int *)((long)param_1 + 0x9c) <= (int)uVar1) break;
    if (0 < *(long *)(param_1[0x14] +
                     (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4))) {
      return 0;
    }
    *(uint *)(param_1 + 0x13) = uVar1 + 1;
  }
  uVar6 = FUN_0019c3e4(uVar6,param_1 + 1);
  if ((int)uVar6 != 100) {
    *(undefined4 *)(param_1 + 0x11) = 1;
    return uVar6;
  }
  if ((void *)param_1[0xf] != (void *)0x0) {
    iVar5 = (int)param_1[9];
    iVar8 = (int)param_1[0x10];
    iVar3 = iVar5;
    if (iVar8 < iVar5) {
      iVar3 = iVar8;
    }
    iVar3 = memcmp((void *)param_1[0xf],(void *)param_1[8],(long)iVar3);
    if ((iVar3 < 0) || ((iVar3 == 0 && (iVar8 < iVar5)))) {
      *(undefined4 *)(param_1 + 0x11) = 1;
      return 0;
    }
  }
  lVar2 = param_1[0xb];
  lVar10 = param_1[10];
  if ((*(int *)((long)param_1 + 0x9c) < 2) && (iVar3 = FUN_001354a8(param_1,2), iVar3 != 0)) {
    return 7;
  }
  iVar8 = 0;
  iVar3 = 0;
  memset((void *)param_1[0x14],0,(long)*(int *)((long)param_1 + 0x9c) << 4);
  iVar5 = 0;
LAB_0019c9f8:
  do {
    while( true ) {
      if ((int)lVar2 <= iVar3) {
        *(undefined4 *)(param_1 + 0x13) = 0;
        return 0;
      }
      local_8 = 0;
      iVar4 = FUN_00116ce8(lVar10 + iVar3,&local_8);
      iVar3 = iVar3 + iVar4;
      if (iVar5 == 1) break;
      if (iVar5 == 2) goto LAB_0019ca80;
      if (iVar5 == 0) {
        iVar8 = 0;
        iVar5 = 1;
        *(long *)param_1[0x14] = *(long *)param_1[0x14] + 1;
      }
      else {
        iVar8 = (int)local_8;
        if ((*(int *)((long)param_1 + 0x9c) < iVar8 + 2) &&
           (iVar5 = FUN_001354a8(param_1), iVar5 != 0)) {
          return 7;
        }
        lVar9 = ((long)iVar8 + 1) * 0x10;
        *(long *)(param_1[0x14] + lVar9) = *(long *)(param_1[0x14] + lVar9) + 1;
LAB_0019cab0:
        iVar5 = 2;
      }
    }
    if (1 < local_8) {
      *(long *)(param_1[0x14] + 0x10) = *(long *)(param_1[0x14] + 0x10) + 1;
    }
LAB_0019ca80:
    if (local_8 != 0) {
      if (local_8 != 1) {
        lVar7 = param_1[0x14];
        lVar9 = lVar7 + (long)iVar8 * 0x10;
        *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 1;
        *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
        goto LAB_0019cab0;
      }
      iVar5 = 3;
      goto LAB_0019c9f8;
    }
    iVar5 = 0;
  } while( true );
}

