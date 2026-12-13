// 功能：功能未能确认；可见对 QBrush::gradient、QGradient::coordinateMode 的调用。
// rea decompile_all
// name: QPainter::fillRect
// address: 0x33c1f4
// body: available
// range: 0x33c1f4-0x33c31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::fillRect(QRectF const&, QBrush const&) */

void __thiscall QPainter::fillRect(QPainter *this,QRectF *param_1,QBrush *param_2)

{
  int iVar1;
  QGradient *this_00;
  QPen *pQVar2;
  QBrush *pQVar3;
  long lVar4;
  QPen aQStack_10 [8];
  QBrush aQStack_8 [8];
  
  lVar4 = *(long *)this;
  if (*(long *)(lVar4 + 0xa8) != 0) {
    if ((*(long *)(lVar4 + 0xb8) == 0) ||
       ((this_00 = (QGradient *)QBrush::gradient(param_2), this_00 != (QGradient *)0x0 &&
        (iVar1 = QGradient::coordinateMode(this_00), iVar1 != 0)))) {
      pQVar2 = (QPen *)pen(this);
      QPen::QPen(aQStack_10,pQVar2);
      pQVar3 = (QBrush *)brush(this);
      QBrush::QBrush(aQStack_8,pQVar3);
      setPen(this,0);
      if (*(int *)(*(long *)param_2 + 4) == 1) {
        pQVar3 = (QBrush *)(lVar4 + 0xc0);
        QBrush::setStyle(pQVar3);
        QBrush::setColor(pQVar3,(QColor *)(*(long *)param_2 + 8));
        param_2 = pQVar3;
      }
      setBrush(this,param_2);
      drawRects(this,param_1,1);
      setBrush(this,aQStack_8);
      setPen(this,aQStack_10);
      QBrush::~QBrush(aQStack_8);
      QPen::~QPen(aQStack_10);
    }
    else {
      (**(code **)(**(long **)(lVar4 + 0xb8) + 0x130))(*(long **)(lVar4 + 0xb8),param_1,param_2);
    }
  }
  return;
}

