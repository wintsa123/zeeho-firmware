// 功能：功能未能确认；可见对 QColor::QColor、QPen::QPen 的调用。
// rea decompile_all
// name: FUN_0010b308
// address: 0x10b308
// body: available
// range: 0x10b308-0x10b613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b308(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long *param_5,QPen *param_6)

{
  char cVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  QPen aQStack_98 [8];
  double local_90;
  double dStack_88;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  QColor aQStack_40 [8];
  undefined1 auStack_38 [56];
  
  QColor::QColor(aQStack_40,7);
  QPen::QPen(aQStack_98,aQStack_40);
  QPen::setWidthF((double)param_5[5]);
  (**(code **)(*param_5 + 0x60))(param_5);
  dVar8 = param_3;
  if (param_4 <= param_3) {
    dVar8 = param_4;
  }
  dVar3 = (double)QPen::widthF();
  dVar4 = (double)QPen::widthF();
  dVar5 = (double)QPen::widthF();
  dVar6 = (double)QPen::widthF();
  dVar7 = (double)param_5[6];
  local_60 = dVar7 + dVar3 * 0.5;
  local_58 = dVar7 + dVar4 * 0.5;
  local_50 = (dVar8 - dVar5) + (-dVar7 - dVar7);
  local_48 = (dVar8 - dVar6) + (-dVar7 - dVar7);
  if (0.0 < local_60 - (double)(int)local_60) {
    dVar8 = (double)(int)local_60 - local_60;
    local_60 = local_60 + dVar8;
    local_50 = local_50 - dVar8;
  }
  if (0.0 < local_58 - (double)(int)local_58) {
    dVar8 = (double)(int)local_58 - local_58;
    local_58 = local_58 + dVar8;
    local_48 = local_48 - dVar8;
  }
  if (0.0 < local_50 - (double)(int)local_50) {
    local_50 = (double)(int)local_50;
  }
  if (0.0 < local_48 - (double)(int)local_48) {
    local_48 = (double)(int)local_48;
  }
  QPainter::setRenderHint(param_6,1,1);
  dVar8 = (double)param_5[10];
  QColor::QColor(aQStack_40,0x13);
  cVar1 = QColor::operator!=((QColor *)(param_5 + 8),aQStack_40);
  iVar2 = (int)-((dVar8 - 90.0) * 16.0);
  if (cVar1 != '\0') {
    QBrush::QBrush((QBrush *)&local_90,(QColor *)(param_5 + 8),1);
    QPen::QPen((QPen *)aQStack_40);
    QPen::setWidthF((double)param_5[5]);
    QPen::setBrush((QBrush *)aQStack_40);
    QPainter::setPen(param_6);
    QPainter::drawArc((QRectF *)param_6,(int)&local_60,iVar2);
    QPen::~QPen((QPen *)aQStack_40);
    QBrush::~QBrush((QBrush *)&local_90);
  }
  QLinearGradient::QLinearGradient((QLinearGradient *)aQStack_40);
  dStack_88 = (double)param_5[6];
  local_90 = param_3 * 0.5;
  QLinearGradient::setStart((QPointF *)aQStack_40);
  dStack_88 = param_4 - (double)param_5[6];
  local_90 = param_3 * 0.5;
  QLinearGradient::setFinalStop((QPointF *)aQStack_40);
  QGradient::setStops((QVector *)aQStack_40);
  QBrush::QBrush((QBrush *)&local_90,(QGradient *)aQStack_40);
  QPen::setBrush((QBrush *)aQStack_98);
  QPainter::setPen(param_6);
  QPainter::drawArc((QRectF *)param_6,(int)&local_60,iVar2);
  QBrush::~QBrush((QBrush *)&local_90);
  FUN_0010b66c(auStack_38);
  QPen::~QPen(aQStack_98);
  return;
}

