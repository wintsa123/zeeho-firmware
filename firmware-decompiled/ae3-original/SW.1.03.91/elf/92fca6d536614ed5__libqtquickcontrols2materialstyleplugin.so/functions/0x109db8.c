// 功能：功能未能确认；可见对 QImage::QImage、QImage::fill 的调用。
// rea decompile_all
// name: FUN_00109db8
// address: 0x109db8
// body: available
// range: 0x109db8-0x10a087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109db8(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QImage *pQVar4;
  undefined8 uVar5;
  int iVar6;
  code *pcVar7;
  long *plVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  QPainter aQStack_70 [8];
  QPen aQStack_68 [8];
  QPaintDevice aQStack_60 [32];
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  dVar12 = *(double *)(param_1 + 0x120);
  dVar11 = *(double *)(param_1 + 0x128);
  dVar10 = dVar12;
  if (dVar11 <= dVar12) {
    dVar10 = dVar11;
  }
  iVar6 = (int)(dVar10 * *(double *)(param_1 + 0x130));
  QImage::QImage((QImage *)aQStack_60,iVar6,iVar6,6);
  QImage::fill(aQStack_60,0x13);
  QPainter::QPainter(aQStack_70,aQStack_60);
  QPainter::setRenderHint(aQStack_70,1,1);
  QPen::QPen(aQStack_68);
  plVar8 = *(long **)(param_1 + 0x28);
  QPen::setColor((QColor *)aQStack_68);
  QPen::setWidth((int)aQStack_68);
  QPainter::setPen((QPen *)aQStack_70);
  dVar9 = (double)(param_2 % 700) / 700.0;
  if ((param_2 / 700 & 1U) == 0) {
    if (0x1680 < *(int *)(param_1 + 0x118)) {
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -0x1680;
    }
    iVar6 = *(int *)(param_1 + 0x118);
    QEasingCurve::QEasingCurve((QEasingCurve *)&local_20,2);
    dVar9 = (double)QEasingCurve::valueForProgress(dVar9);
    *(int *)(param_1 + 0x11c) = (int)((double)*(int *)(param_1 + 0x118) + 160.0 + dVar9 * 4640.0);
  }
  else {
    QEasingCurve::QEasingCurve((QEasingCurve *)&local_20,1);
    dVar9 = (double)QEasingCurve::valueForProgress(dVar9);
    iVar6 = (int)(((double)*(int *)(param_1 + 0x11c) - 4800.0) + dVar9 * 4640.0);
    *(int *)(param_1 + 0x118) = iVar6;
  }
  QEasingCurve::~QEasingCurve((QEasingCurve *)&local_20);
  iVar1 = QPen::width();
  dVar13 = *(double *)(param_1 + 0x130);
  iVar2 = QPen::width();
  dVar9 = *(double *)(param_1 + 0x130);
  iVar3 = QPen::width();
  dStack_28 = dVar9 * dVar10 - (double)iVar3;
  local_40 = (double)(iVar1 / 2);
  dStack_38 = (double)(iVar1 / 2);
  local_30 = dVar13 * dVar10 - (double)iVar2;
  QPainter::drawArc((QRectF *)aQStack_70,(int)&local_40,
                    -(int)((double)iVar6 - ((double)param_2 / 4200.0) * 16.0 * -720.0));
  QPainter::end();
  local_20 = (dVar12 - dVar10) * 0.5;
  dStack_18 = (dVar11 - dVar10) * 0.5;
  local_10 = dVar10;
  dStack_8 = dVar10;
  (**(code **)(*plVar8 + 0x20))(plVar8,(QEasingCurve *)&local_20);
  pcVar7 = *(code **)(*plVar8 + 0x40);
  pQVar4 = (QImage *)QQuickAnimatedNode::window();
  uVar5 = QQuickWindow::createTextureFromImage(pQVar4);
  (*pcVar7)(plVar8,uVar5);
  QPen::~QPen(aQStack_68);
  QPainter::~QPainter(aQStack_70);
  QImage::~QImage((QImage *)aQStack_60);
  return;
}

