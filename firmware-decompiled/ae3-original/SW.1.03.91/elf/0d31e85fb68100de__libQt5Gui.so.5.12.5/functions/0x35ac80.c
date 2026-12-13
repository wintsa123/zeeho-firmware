// 功能：功能未能确认；函数体调用了 FUN_0035a620。
// rea decompile_all
// name: QPolygon::containsPoint
// address: 0x35ac80
// body: available
// range: 0x35ac80-0x35ade3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPolygon::containsPoint(QPoint const&, Qt::FillRule) const */

uint __thiscall QPolygon::containsPoint(QPolygon *this,int *param_1,ulong param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long extraout_x8;
  long extraout_x9;
  long lVar8;
  long extraout_x10;
  int iVar9;
  int extraout_w11;
  ulong extraout_x11;
  uint *puVar10;
  uint *extraout_x12;
  long extraout_x13;
  QPolygon *extraout_x14;
  double *pdVar11;
  double *extraout_x15;
  double *pdVar12;
  double *extraout_x18;
  uint local_34;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  lVar2 = *(long *)this;
  if (*(int *)(lVar2 + 4) == 0) {
    return 0;
  }
  param_3 = param_3 & 0xffffffff;
  pdVar12 = &local_20;
  pdVar11 = &local_30;
  lVar8 = 0;
  uVar6 = (ulong)*(uint *)(lVar2 + *(long *)(lVar2 + 0x10));
  puVar10 = &local_34;
  local_34 = 0;
  uVar4 = (ulong)*(uint *)(lVar2 + *(long *)(lVar2 + 0x10) + 4);
  uVar5 = uVar4;
  uVar7 = uVar6;
  while( true ) {
    iVar9 = (int)param_3;
    lVar2 = *(long *)this;
    iVar3 = (int)uVar6;
    iVar1 = (int)uVar4;
    if (*(int *)(lVar2 + 4) <= (int)lVar8 + 1) break;
    local_30 = (double)iVar3;
    lVar8 = *(long *)(lVar2 + 0x10) + (lVar8 + 1) * 8;
    local_28 = (double)iVar1;
    local_20 = (double)*(int *)(lVar2 + lVar8);
    local_18 = (double)*(int *)(lVar2 + lVar8 + 4);
    local_10 = (double)*param_1;
    local_8 = (double)param_1[1];
    FUN_0035a620(pdVar11,pdVar12,&local_10,puVar10);
    uVar6 = (ulong)*(uint *)(extraout_x9 + extraout_x8);
    uVar4 = (ulong)*(uint *)(extraout_x13 + 4);
    lVar8 = extraout_x10;
    param_3 = extraout_x11;
    puVar10 = extraout_x12;
    this = extraout_x14;
    pdVar11 = extraout_x15;
    pdVar12 = extraout_x18;
  }
  if ((iVar3 != (int)uVar7) || (iVar1 != (int)uVar5)) {
    local_30 = (double)iVar3;
    local_28 = (double)iVar1;
    local_20 = (double)(int)uVar7;
    local_18 = (double)(int)uVar5;
    local_10 = (double)*param_1;
    local_8 = (double)param_1[1];
    FUN_0035a620(&local_30,&local_20,&local_10,&local_34);
    iVar9 = extraout_w11;
  }
  if (iVar9 == 1) {
    local_34 = (uint)(local_34 != 0);
  }
  else {
    local_34 = local_34 & 1;
  }
  return local_34;
}

