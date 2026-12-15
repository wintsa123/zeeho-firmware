// 功能：QPaintEngine：绘制 TiledPixmap。
// rea decompile_all
// name: QPaintEngine::drawTiledPixmap
// address: 0x3238ec
// body: available
// range: 0x3238ec-0x323aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QPaintEngine::drawTiledPixmap(QPaintEngine *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QPixmap aQStack_40 [24];
  undefined8 local_28;
  QBitmap aQStack_20 [24];
  undefined8 local_8;
  
  iVar3 = QPixmap::width(param_2);
  iVar4 = QPixmap::height(param_2);
  if (iVar3 * iVar4 < 0x2000) {
    if ((double)(iVar3 * iVar4) < *(double *)(param_1 + 0x10) * 16.0 * *(double *)(param_1 + 0x18))
    {
      for (; iVar3 * iVar4 < 0x7fa6; iVar3 = iVar3 << 1) {
        if (*(double *)(param_1 + 0x10) * 0.5 <= (double)iVar3) goto LAB_00323984;
      }
      goto LAB_003239a0;
    }
  }
  qt_draw_tile(this,*(double *)param_1,*(double *)(param_1 + 8),*(double *)(param_1 + 0x10),
               *(double *)(param_1 + 0x18),param_2,*(double *)param_3,*(double *)(param_3 + 8));
  return;
LAB_00323984:
  for (; (iVar3 * iVar4 < 0x7fa6 && ((double)iVar4 < *(double *)(param_1 + 0x18) * 0.5));
      iVar4 = iVar4 << 1) {
  }
LAB_003239a0:
  QPixmap::QPixmap(aQStack_40);
  iVar5 = QPixmap::depth(param_2);
  if (iVar5 == 1) {
    QBitmap::QBitmap(aQStack_20,iVar3,iVar4);
    uVar1 = local_28;
    local_28 = local_8;
    local_8 = uVar1;
    QBitmap::~QBitmap(aQStack_20);
  }
  else {
    QPixmap::QPixmap((QPixmap *)aQStack_20,iVar3,iVar4);
    uVar1 = local_28;
    local_28 = local_8;
    local_8 = uVar1;
    QPixmap::~QPixmap((QPixmap *)aQStack_20);
    cVar2 = QPixmap::hasAlphaChannel(param_2);
    if (cVar2 != '\0') {
      QColor::QColor((QColor *)aQStack_20,0x13);
      QPixmap::fill(aQStack_40,(QColor *)aQStack_20);
    }
  }
  FUN_00323028(aQStack_40,param_2);
  qt_draw_tile(this,*(double *)param_1,*(double *)(param_1 + 8),*(double *)(param_1 + 0x10),
               *(double *)(param_1 + 0x18),aQStack_40,*(double *)param_3,*(double *)(param_3 + 8));
  QPixmap::~QPixmap(aQStack_40);
  return;
}

