// 功能：QBlitterPaintEngine：绘制 CachedGlyphs。
// rea decompile_all
// name: QBlitterPaintEngine::drawCachedGlyphs
// address: 0x328720
// body: available
// range: 0x328720-0x32885f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBlitterPaintEngine::drawCachedGlyphs(int, unsigned int const*, QFixedPoint const*, QFontEngine*)
    */

undefined1 __thiscall
QBlitterPaintEngine::drawCachedGlyphs
          (QBlitterPaintEngine *this,int param_1,uint *param_2,QFixedPoint *param_3,
          QFontEngine *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  QTransform aQStack_58 [88];
  
  lVar8 = *(long *)(this + 0x18);
  iVar1 = *(int *)(lVar8 + 0x5e0);
  if (*(int *)(param_4 + 0x80) != 0) {
    iVar1 = *(int *)(param_4 + 0x80);
  }
  lVar5 = FUN_003289b4(lVar8);
  if (lVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (*(byte *)(lVar5 + 0x48) ^ 2) >> 1 & 1;
  }
  lVar6 = FUN_003289a0(this);
  lVar5 = lVar6 + 8;
  QPaintEngineState::transform();
  iVar4 = QTransform::type(aQStack_58);
  if ((((iVar4 < 3) && (uVar2 = *(uint *)(lVar8 + 0x608), (uVar2 >> 6 & 1) != 0)) &&
      ((iVar1 != 4 || ((uVar2 >> 7 & 1) != 0)))) && ((uVar9 == 0 || ((uVar2 >> 8 & 1) != 0)))) {
    FUN_00326eb8(*(undefined8 *)(lVar8 + 0x600));
    plVar7 = (long *)QBlittablePlatformPixmap::blittable
                               (*(QBlittablePlatformPixmap **)(lVar8 + 0x600));
    if (lVar6 == 0) {
      lVar5 = 0;
    }
    uVar3 = (**(code **)(*plVar7 + 0x30))(plVar7,lVar5,iVar1,param_1,param_2,param_3,param_4);
    FUN_00328c1c(lVar8);
  }
  else {
    uVar3 = QRasterPaintEngine::drawCachedGlyphs
                      ((QRasterPaintEngine *)this,param_1,param_2,param_3,param_4);
  }
  return uVar3;
}

