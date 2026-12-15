// 功能：功能未能确认；可见对 ECSDK_MARKUP::CMarkup::x_UnlinkElem、ECSDK_MARKUP::CMarkup::x_CheckSavedPos 的调用。
// rea decompile_all
// name: FUN_003178cc
// address: 0x3178cc
// body: available
// range: 0x3178cc-0x3178cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003178cc(CMarkup *param_1,uint param_2,uint *param_3,int *param_4,int *param_5,int *param_6
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  uint uStack_84;
  undefined1 *puStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_38;
  int aiStack_30 [4];
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar13 = (ulong)*param_3;
  if (*param_4 == 1) {
    lVar9 = **(long **)(param_1 + 0x78);
    *param_5 = *(int *)(*(long *)(lVar9 + (long)((int)*param_3 >> 0x10) * 8) +
                       (uVar13 & 0xffff) * 0x20);
    *param_6 = *(int *)(*(long *)(lVar9 + (long)((int)*param_3 >> 0x10) * 8) +
                        ((ulong)*param_3 & 0xffff) * 0x20 + 4);
    uVar13 = ECSDK_MARKUP::CMarkup::x_UnlinkElem(param_1,*param_3);
    uVar13 = uVar13 & 0xffffffff;
    ECSDK_MARKUP::CMarkup::x_CheckSavedPos(param_1);
  }
  uVar12 = (uint)uVar13;
  iVar1 = (int)param_2 >> 0x10;
  if (uVar12 == 0) {
    iStack_58 = 0;
    if (param_2 != 0) {
      lVar9 = ((ulong)param_2 & 0xffff) * 0x20;
      lVar8 = *(long *)(**(long **)(param_1 + 0x78) + (long)iVar1 * 8);
      iStack_58 = (*(uint *)(lVar8 + lVar9 + 8) & 0x3fffff) + *(int *)(lVar8 + lVar9);
    }
  }
  else {
    lVar9 = (uVar13 & 0xffff) * 0x20;
    lVar8 = *(long *)(**(long **)(param_1 + 0x78) + (long)((int)uVar12 >> 0x10) * 8);
    iStack_58 = *(int *)(lVar8 + lVar9) + *(int *)(lVar8 + lVar9 + 4);
  }
  uStack_48 = *(undefined4 *)(param_1 + 0x60);
  uStack_50 = *(undefined8 *)param_1;
  puStack_20 = auStack_10;
  iVar4 = 0;
  uStack_60 = 0xffffffff00000000;
  uStack_38 = 0;
  uStack_18 = 0;
  auStack_10[0] = 0;
  iVar11 = iStack_58;
  while( true ) {
    iVar3 = iStack_58;
    iVar2 = *param_5;
    if (iVar2 <= iStack_58) break;
    iVar4 = ECSDK_MARKUP::TokenPos::ParseNode((TokenPos *)&uStack_60,(NodePos *)aiStack_30);
    iVar11 = iVar3;
  }
  iVar3 = iVar2 - iVar11;
  if ((iVar3 == 0) && (iVar11 = 0, uVar12 != 0)) {
    iVar4 = 1;
  }
  puStack_80 = auStack_70;
  auStack_70[0] = 0;
  uStack_78 = 0;
  ECSDK_MARKUP::CMarkup::x_DocChange(param_1,iVar2,*param_6,(string *)&puStack_80);
  if (puStack_80 != auStack_70) {
    operator_delete(puStack_80);
  }
  ECSDK_MARKUP::CMarkup::x_AdjustForNode(param_1,param_2,uVar12,-*param_6);
  if (*param_4 == 0x80) {
    lVar8 = ((ulong)param_2 & 0xffff) * 0x20;
    lVar7 = *(long *)(**(long **)(param_1 + 0x78) + (long)iVar1 * 8);
    lVar9 = lVar7 + lVar8;
    uStack_84 = *(uint *)(lVar9 + 0x14);
    uVar5 = *(uint *)(lVar9 + 8) & 0x3fffff;
    iStack_58 = uVar5 + *(int *)(lVar7 + lVar8);
    iVar2 = ((*(int *)(lVar9 + 4) - uVar5) - (uint)(*(ushort *)(lVar9 + 10) >> 6)) + iStack_58;
    while ((iStack_58 < iVar2 &&
           (iVar6 = ECSDK_MARKUP::TokenPos::ParseNode((TokenPos *)&uStack_60,(NodePos *)aiStack_30),
           0 < iVar6))) {
      if (aiStack_30[0] == 1) {
        lVar7 = ((ulong)uStack_84 & 0xffff) * 0x20;
        lVar10 = *(long *)(**(long **)(param_1 + 0x78) + (long)((int)uStack_84 >> 0x10) * 8);
        lVar9 = lVar10 + lVar7;
        uStack_84 = *(uint *)(lVar9 + 0x18);
        iStack_58 = *(int *)(lVar10 + lVar7) + *(int *)(lVar9 + 4);
      }
    }
    if (iVar2 == iStack_58) {
      lVar8 = *(long *)(**(long **)(param_1 + 0x78) + (long)iVar1 * 8) + lVar8;
      *(uint *)(lVar8 + 0xc) = *(uint *)(lVar8 + 0xc) & 0xffdfffff;
    }
  }
  *param_4 = iVar4;
  *param_5 = iVar11;
  *param_6 = iVar3;
  *param_3 = uVar12;
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  return;
}

