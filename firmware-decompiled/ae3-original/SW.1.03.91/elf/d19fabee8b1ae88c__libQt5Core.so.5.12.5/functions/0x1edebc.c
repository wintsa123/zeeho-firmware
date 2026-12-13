// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001edebc
// address: 0x1edebc
// body: available
// range: 0x1edebc-0x1ee0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001edebc(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_14;
  undefined1 auStack_8 [8];
  
  iVar1 = *(int *)(*param_1 + 4);
  if (iVar1 == 0) {
    FUN_001f39b4();
  }
  else {
    lVar9 = *param_2;
    iVar2 = *(int *)(lVar9 + 4);
    if (iVar2 == 1) {
      piVar4 = (int *)FUN_001f3238(param_1,iVar1 + -1);
      if (*piVar4 < *(int *)(lVar9 + *(long *)(lVar9 + 0x10))) {
        FUN_001f3d14(param_1,iVar1 + 1);
        lVar9 = *param_2;
        lVar10 = *(long *)(lVar9 + 0x10);
        puVar5 = (undefined4 *)FUN_001f3e4c(param_1,iVar1);
        *puVar5 = *(undefined4 *)(lVar9 + lVar10);
        return;
      }
    }
    else if (iVar2 < 1) {
      return;
    }
    iVar12 = 0;
    iVar11 = 0;
    iVar8 = 0;
    iVar13 = iVar2 + iVar1;
    FUN_001f3360(auStack_8,iVar13);
    while (iVar8 < iVar1) {
      if (iVar2 <= iVar11) {
        lVar9 = FUN_001f3ddc(auStack_8);
        memcpy((void *)(lVar9 + (long)iVar12 * 4),
               (void *)(*param_1 + *(long *)(*param_1 + 0x10) + (long)iVar8 * 4),
               -(ulong)((uint)(iVar1 - iVar8) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)(iVar1 - iVar8) << 2);
        break;
      }
      piVar4 = (int *)FUN_001f3238(param_1,iVar8);
      iVar3 = *piVar4;
      piVar6 = (int *)FUN_001f3238(param_2,iVar11);
      if (iVar3 == *piVar6) {
        iVar8 = iVar8 + 1;
        iVar13 = iVar13 + -1;
      }
      else {
        if (iVar3 < *piVar6) {
          iVar8 = iVar8 + 1;
                    /* try { // try from 001ee000 to 001ee09b has its CatchHandler @ 001ee0a8 */
          piVar7 = (int *)FUN_001f3e4c(auStack_8,iVar12);
          iVar3 = *piVar4;
        }
        else {
          iVar11 = iVar11 + 1;
          piVar7 = (int *)FUN_001f3e4c(auStack_8,iVar12);
          iVar3 = *piVar6;
        }
        *piVar7 = iVar3;
        iVar12 = iVar12 + 1;
      }
    }
    FUN_001f3d14(auStack_8,iVar13);
    if (iVar11 < iVar2) {
      lVar9 = FUN_001f3ddc(auStack_8);
      memcpy((void *)(lVar9 + (long)iVar12 * 4),
             (void *)(*param_2 + *(long *)(*param_2 + 0x10) + (long)iVar11 * 4),
             -(ulong)((uint)(iVar2 - iVar11) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)(iVar2 - iVar11) << 2);
    }
    FUN_001f39b4(param_1,auStack_8);
    FUN_001f3978(auStack_8);
  }
  return;
}

