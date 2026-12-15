// 功能：功能未能确认；可见对 QBrush::gradient、QGradient::coordinateMode 的调用。
// rea decompile_all
// name: QPainter::fillRect
// address: 0x33d264
// body: available
// range: 0x33d264-0x33d39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::fillRect(QRect const&, QBrush const&) */

void __thiscall QPainter::fillRect(QPainter *this,QRect *param_1,QBrush *param_2)

{
  int iVar1;
  QGradient *this_00;
  QPen *pQVar2;
  QBrush *pQVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  QPen aQStack_28 [8];
  QBrush aQStack_20 [32];
  
  lVar5 = *(long *)this;
  if (*(long *)(lVar5 + 0xa8) != 0) {
    if ((*(long *)(lVar5 + 0xb8) == 0) ||
       ((this_00 = (QGradient *)QBrush::gradient(param_2), this_00 != (QGradient *)0x0 &&
        (iVar1 = QGradient::coordinateMode(this_00), iVar1 != 0)))) {
      pQVar2 = (QPen *)pen(this);
      QPen::QPen(aQStack_28,pQVar2);
      pQVar3 = (QBrush *)brush(this);
      QBrush::QBrush(aQStack_20,pQVar3);
      setPen(this,0);
      if (*(int *)(*(long *)param_2 + 4) == 1) {
        pQVar3 = (QBrush *)(lVar5 + 0xc0);
        QBrush::setStyle(pQVar3);
        QBrush::setColor(pQVar3,(QColor *)(*(long *)param_2 + 8));
        param_2 = pQVar3;
      }
      setBrush(this,param_2);
      drawRects(this,param_1,1);
      setBrush(this,aQStack_20);
      setPen(this,aQStack_28);
      QBrush::~QBrush(aQStack_20);
      QPen::~QPen(aQStack_28);
    }
    else {
      plVar4 = *(long **)(lVar5 + 0xb8);
      pcVar6 = *(code **)(*plVar4 + 0x130);
      FUN_0024c478(aQStack_20,param_1);
      (*pcVar6)(plVar4,aQStack_20,param_2);
    }
  }
  return;
}

