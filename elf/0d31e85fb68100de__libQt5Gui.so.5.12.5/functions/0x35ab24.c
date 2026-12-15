// 功能：功能未能确认；函数体调用了 FUN_0035a620、FUN_0035a5d8。
// rea decompile_all
// name: QPolygonF::containsPoint
// address: 0x35ab24
// body: available
// range: 0x35ab24-0x35ac7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPolygonF::containsPoint(QPointF const&, Qt::FillRule) const */

uint __thiscall QPolygonF::containsPoint(QPolygonF *this,undefined8 param_1,ulong param_3)

{
  char cVar1;
  long lVar2;
  double *pdVar3;
  int iVar4;
  long lVar5;
  QPolygonF *extraout_x8;
  int extraout_w9;
  int extraout_w9_00;
  int iVar6;
  int extraout_w9_01;
  ulong extraout_x9;
  double *pdVar7;
  double *extraout_x10;
  uint *puVar8;
  uint *extraout_x11;
  double dVar9;
  uint local_24;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  lVar2 = *(long *)this;
  if (*(int *)(lVar2 + 4) == 0) {
    return 0;
  }
  param_3 = param_3 & 0xffffffff;
  puVar8 = &local_24;
  pdVar7 = &local_20;
  lVar5 = 0;
  pdVar3 = (double *)(lVar2 + *(long *)(lVar2 + 0x10));
  local_20 = *pdVar3;
  local_18 = pdVar3[1];
  local_10 = *pdVar3;
  local_8 = pdVar3[1];
  local_24 = 0;
  while( true ) {
    iVar6 = (int)param_3;
    lVar2 = *(long *)this;
    iVar4 = (int)lVar5;
    lVar5 = lVar5 + 1;
    if (*(int *)(lVar2 + 4) <= iVar4 + 1) break;
    pdVar3 = (double *)(lVar2 + *(long *)(lVar2 + 0x10) + lVar5 * 0x10);
    FUN_0035a620(pdVar7,pdVar3,param_1,puVar8);
    local_20 = *pdVar3;
    local_18 = pdVar3[1];
    this = extraout_x8;
    param_3 = extraout_x9;
    pdVar7 = extraout_x10;
    puVar8 = extraout_x11;
  }
  if ((local_20 == 0.0) || (local_10 == 0.0)) {
    dVar9 = local_20 - local_10;
    if (dVar9 < 0.0) {
      dVar9 = -dVar9;
    }
    if (dVar9 <= 1e-12) goto LAB_0035ac0c;
  }
  else {
    cVar1 = FUN_0035a5d8();
    iVar6 = extraout_w9_00;
    if (cVar1 != '\0') {
LAB_0035ac0c:
      if ((local_18 == 0.0) || (local_8 == 0.0)) {
        dVar9 = local_18 - local_8;
        if (dVar9 < 0.0) {
          dVar9 = -dVar9;
        }
        if (dVar9 <= 1e-12) goto LAB_0035ac44;
      }
      else {
        cVar1 = FUN_0035a5d8();
        iVar6 = extraout_w9_01;
        if (cVar1 != '\0') goto LAB_0035ac44;
      }
    }
  }
  FUN_0035a620(&local_20,&local_10,param_1,&local_24);
  iVar6 = extraout_w9;
LAB_0035ac44:
  if (iVar6 == 1) {
    local_24 = (uint)(local_24 != 0);
  }
  else {
    local_24 = local_24 & 1;
  }
  return local_24;
}

