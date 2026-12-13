// 功能：功能未能确认；函数体调用了 FUN_001a24b8。
// rea decompile_all
// name: FUN_0028651c
// address: 0x28651c
// body: available
// range: 0x28651c-0x28675f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0028651c(long *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = *(int *)(*param_1 + 4);
  *param_5 = -1;
  *param_3 = *param_2;
  while( true ) {
    iVar8 = *param_3;
    iVar9 = iVar8;
    if (iVar1 <= iVar8) break;
    uVar6 = FUN_001a24b8(param_1,iVar8);
    if (((&DAT_00420870)[uVar6 & 0xff] & 1) == 0) {
      bVar2 = false;
      goto LAB_002865a4;
    }
    *param_3 = iVar8 + 1;
  }
LAB_00286714:
  *param_2 = iVar9;
  iVar1 = *param_3;
  *param_4 = iVar9 - iVar1;
  return 0 < iVar9 - iVar1;
LAB_002865a4:
  uVar5 = FUN_001a24b8(param_1,iVar8);
  iVar9 = iVar8;
  while( true ) {
    uVar5 = uVar5 & 0xff;
    iVar7 = iVar9 + 1;
    if (((byte)(&DAT_00420870)[(int)uVar5] >> 1 & 1) != 0) break;
    if (iVar1 == iVar7) {
      iVar9 = iVar1;
      goto LAB_00286714;
    }
    uVar5 = FUN_001a24b8(param_1,iVar7);
    iVar9 = iVar7;
  }
  if (uVar5 == 0x3d) {
    if ((!bVar2) && (*param_5 == -1)) {
      *param_5 = iVar9;
    }
    goto LAB_00286608;
  }
  if (uVar5 == 10 || uVar5 == 0xd) {
    if (*param_3 + 1 == iVar7) goto LAB_00286634;
LAB_00286710:
    if (bVar2) goto LAB_00286608;
    goto LAB_00286714;
  }
  if (uVar5 != 0x5c) {
    if (uVar5 != 0x22) {
      if (*param_3 + 1 == iVar7) {
        for (; iVar7 < iVar1; iVar7 = iVar7 + 1) {
          cVar3 = FUN_001a24b8(param_1,iVar7);
          if ((cVar3 == '\n') || (cVar3 == '\r')) goto LAB_002866e8;
        }
        goto LAB_00286634;
      }
      goto LAB_00286710;
    }
    bVar2 = (bool)(bVar2 ^ 1);
    goto LAB_00286608;
  }
  if (iVar7 < iVar1) {
    iVar8 = iVar9 + 2;
    cVar3 = FUN_001a24b8(param_1,iVar7);
    if (iVar8 < iVar1) {
      cVar4 = FUN_001a24b8(param_1,iVar8);
      if ((cVar3 == '\n' && cVar4 == '\r') || (cVar3 == '\r' && cVar4 == '\n')) {
        iVar7 = iVar9 + 3;
        goto LAB_00286608;
      }
      goto LAB_002865a4;
    }
  }
  else {
    iVar8 = iVar7;
  }
  iVar9 = iVar8;
  goto LAB_00286714;
  while (iVar7 = iVar7 + 1, iVar7 < iVar1) {
LAB_002866e8:
    uVar6 = FUN_001a24b8(param_1,iVar7);
    if (((&DAT_00420870)[uVar6 & 0xff] & 1) == 0) break;
  }
LAB_00286634:
  *param_3 = iVar7;
LAB_00286608:
  iVar9 = iVar7;
  iVar8 = iVar9;
  if (iVar1 <= iVar9) goto LAB_00286714;
  goto LAB_002865a4;
}

