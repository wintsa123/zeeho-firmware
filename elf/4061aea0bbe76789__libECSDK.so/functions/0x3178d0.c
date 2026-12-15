// 功能：功能未能确认；可见对 x_UnlinkElem、x_CheckSavedPos 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_RemoveNode
// address: 0x3178d0
// body: available
// range: 0x3178d0-0x317be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_RemoveNode(int, int&, int&, int&, int&) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_RemoveNode
          (CMarkup *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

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
  int iVar12;
  ulong uVar13;
  uint local_84;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 local_70 [16];
  undefined8 local_60;
  int local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_38;
  int local_30 [4];
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  uVar13 = (ulong)(uint)*param_2;
  if (*param_3 == 1) {
    lVar9 = **(long **)(this + 0x78);
    *param_4 = *(int *)(*(long *)(lVar9 + (long)(*param_2 >> 0x10) * 8) + (uVar13 & 0xffff) * 0x20);
    *param_5 = *(int *)(*(long *)(lVar9 + (long)(*param_2 >> 0x10) * 8) +
                        ((ulong)(uint)*param_2 & 0xffff) * 0x20 + 4);
    uVar13 = x_UnlinkElem(this,*param_2);
    uVar13 = uVar13 & 0xffffffff;
    x_CheckSavedPos(this);
  }
  iVar12 = (int)uVar13;
  iVar1 = param_1 >> 0x10;
  if (iVar12 == 0) {
    local_58 = 0;
    if (param_1 != 0) {
      lVar9 = ((ulong)(uint)param_1 & 0xffff) * 0x20;
      lVar8 = *(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8);
      local_58 = (*(uint *)(lVar8 + lVar9 + 8) & 0x3fffff) + *(int *)(lVar8 + lVar9);
    }
  }
  else {
    lVar9 = (uVar13 & 0xffff) * 0x20;
    lVar8 = *(long *)(**(long **)(this + 0x78) + (long)(iVar12 >> 0x10) * 8);
    local_58 = *(int *)(lVar8 + lVar9) + *(int *)(lVar8 + lVar9 + 4);
  }
  local_48 = *(undefined4 *)(this + 0x60);
  local_50 = *(undefined8 *)this;
  local_20 = local_10;
  iVar4 = 0;
  local_60 = 0xffffffff00000000;
  local_38 = 0;
  uStack_18 = 0;
  local_10[0] = 0;
  iVar11 = local_58;
  while( true ) {
    iVar3 = local_58;
    iVar2 = *param_4;
    if (iVar2 <= local_58) break;
                    /* try { // try from 00317984 to 00317987 has its CatchHandler @ 00317c1c */
    iVar4 = TokenPos::ParseNode((TokenPos *)&local_60,(NodePos *)local_30);
    iVar11 = iVar3;
  }
  iVar3 = iVar2 - iVar11;
  if ((iVar3 == 0) && (iVar11 = 0, iVar12 != 0)) {
    iVar4 = 1;
  }
  local_80 = local_70;
  local_70[0] = 0;
  uStack_78 = 0;
                    /* try { // try from 003179d4 to 003179d7 has its CatchHandler @ 00317be4 */
  x_DocChange(this,iVar2,*param_5,(string *)&local_80);
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
                    /* try { // try from 00317a00 to 00317a03 has its CatchHandler @ 00317c1c */
  x_AdjustForNode(this,param_1,iVar12,-*param_5);
  if (*param_3 == 0x80) {
    lVar8 = ((ulong)(uint)param_1 & 0xffff) * 0x20;
    lVar7 = *(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8);
    lVar9 = lVar7 + lVar8;
    local_84 = *(uint *)(lVar9 + 0x14);
    uVar5 = *(uint *)(lVar9 + 8) & 0x3fffff;
    local_58 = uVar5 + *(int *)(lVar7 + lVar8);
    iVar2 = ((*(int *)(lVar9 + 4) - uVar5) - (uint)(*(ushort *)(lVar9 + 10) >> 6)) + local_58;
                    /* try { // try from 00317b48 to 00317b4b has its CatchHandler @ 00317c1c */
    while ((local_58 < iVar2 &&
           (iVar6 = TokenPos::ParseNode((TokenPos *)&local_60,(NodePos *)local_30), 0 < iVar6))) {
      if (local_30[0] == 1) {
        lVar7 = ((ulong)local_84 & 0xffff) * 0x20;
        lVar10 = *(long *)(**(long **)(this + 0x78) + (long)((int)local_84 >> 0x10) * 8);
        lVar9 = lVar10 + lVar7;
        local_84 = *(uint *)(lVar9 + 0x18);
        local_58 = *(int *)(lVar10 + lVar7) + *(int *)(lVar9 + 4);
      }
    }
    if (iVar2 == local_58) {
      lVar8 = *(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8) + lVar8;
      *(uint *)(lVar8 + 0xc) = *(uint *)(lVar8 + 0xc) & 0xffdfffff;
    }
  }
  *param_3 = iVar4;
  *param_4 = iVar11;
  *param_5 = iVar3;
  *param_2 = iVar12;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return;
}

