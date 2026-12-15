// 功能：QPaintEnginePrivate：绘制 BoxTextItem。
// rea decompile_all
// name: QPaintEnginePrivate::drawBoxTextItem
// address: 0x323614
// body: available
// range: 0x323614-0x3237d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEnginePrivate::drawBoxTextItem(QPointF const&, QTextItemInt const&) */

void __thiscall
QPaintEnginePrivate::drawBoxTextItem
          (QPaintEnginePrivate *this,QPointF *param_1,QTextItemInt *param_2)

{
  int iVar1;
  int iVar2;
  QPainter *this_00;
  QPen *pQVar3;
  long lVar4;
  QPen aQStack_ca0 [8];
  double local_c98;
  double dStack_c90;
  double local_c88;
  double dStack_c80;
  undefined1 auStack_c78 [88];
  undefined8 local_c20;
  undefined1 *local_c18;
  undefined1 auStack_c10 [1024];
  undefined8 local_810;
  undefined1 *local_808;
  undefined1 local_800 [2048];
  
  if (*(int *)(param_2 + 0x70) == 0) {
    return;
  }
  iVar1 = (**(code **)(**(long **)(param_2 + 0x78) + 0xe8))();
  local_c18 = auStack_c10;
  iVar1 = iVar1 + 0x20 >> 6;
  local_808 = local_800;
  local_c20 = 0x100;
  local_810 = 0x100;
  QTransform::fromTranslate
            ((QTransform *)0x100,*(double *)param_1,*(double *)(param_1 + 8) - (double)iVar1);
  QFontEngine::getGlyphPositions
            (*(QFontEngine **)(param_2 + 0x78),param_2 + 0x48,auStack_c78,
             *(undefined4 *)(param_2 + 0xc),&local_c20,&local_810);
  if (local_c20._4_4_ != 0) {
    this_00 = (QPainter *)
              QPaintEngineState::painter(*(QPaintEngineState **)(*(long *)(this + 0x10) + 8));
    QPainter::save(this_00);
    QPainter::setBrush(this_00,0);
    pQVar3 = (QPen *)QPainter::pen(this_00);
    QPen::QPen(aQStack_ca0,pQVar3);
    iVar2 = (**(code **)(**(long **)(param_2 + 0x78) + 0x118))();
    QPen::setWidthF(aQStack_ca0,(double)iVar2 * 0.015625);
    QPainter::setPen(this_00,aQStack_ca0);
    for (lVar4 = 0; (int)lVar4 < local_810._4_4_; lVar4 = lVar4 + 1) {
      local_c88 = (double)(iVar1 + -3);
      local_c98 = (double)*(int *)(local_808 + lVar4 * 8) * 0.015625;
      dStack_c90 = (double)*(int *)(local_808 + lVar4 * 8 + 4) * 0.015625;
      dStack_c80 = local_c88;
      QPainter::drawRects(this_00,(QRectF *)&local_c98,1);
    }
    QPainter::restore(this_00);
    QPen::~QPen(aQStack_ca0);
  }
  FUN_00276b9c(&local_c20);
  FUN_00276b80(&local_810);
  return;
}

