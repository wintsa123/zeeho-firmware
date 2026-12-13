// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_00107bb4
// address: 0x107bb4
// body: available
// range: 0x107bb4-0x107e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 14abf167843d5bc3727ebeeaaf723810b75372d3be5377f0cbef2e48456c65d8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107bb4(long param_1,QBrush *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 local_90;
  undefined8 local_8c;
  undefined2 local_84;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  undefined4 local_40 [2];
  undefined4 uStack_38;
  undefined2 local_34;
  undefined2 uStack_32;
  
  dVar10 = (double)QQuickItem::width();
  dVar11 = (double)QQuickItem::height();
  if (dVar10 <= 0.0) {
    return;
  }
  if (dVar11 <= 0.0) {
    return;
  }
  plVar8 = (long *)QPalette::brush(param_1 + 0x20,4,1);
  lVar9 = *plVar8;
  local_90 = *(undefined4 *)(lVar9 + 8);
  local_8c = *(undefined8 *)(lVar9 + 0xc);
  local_84 = *(undefined2 *)(lVar9 + 0x14);
  iVar4 = QColor::hue();
  iVar5 = QColor::saturation();
  iVar6 = QColor::value();
  if (iVar6 < 0xb4) {
    iVar6 = 0xb4;
  }
  if (0x8c < iVar5) {
    iVar5 = 0x8c;
  }
  iVar7 = (int)&local_90;
  QColor::setHsv(iVar7,iVar4,iVar5,iVar6);
  QColor::light(iVar7);
  local_90 = local_40[0];
  local_84 = local_34;
  QColor::setAlphaF(0.8);
  local_70 = dVar10;
  if (dVar11 <= dVar10) {
    local_70 = dVar11;
  }
  dVar12 = local_70 * 0.5;
  local_80 = dVar10 * 0.5 - dVar12;
  dStack_78 = dVar11 * 0.5 - dVar12;
  dStack_68 = local_70;
  QRadialGradient::QRadialGradient
            ((QRadialGradient *)local_40,dVar12 + local_80 + dVar12,local_70 + dVar12 + dStack_78,
             local_70 + local_70,dVar12 + local_80,dVar12 + dStack_78);
  QColor::dark(iVar7);
  QGradient::setColorAt(1.0,(QColor *)local_40);
  QColor::dark(iVar7);
  QGradient::setColorAt(0.4,(QColor *)local_40);
  QColor::dark(iVar7);
  QGradient::setColorAt(0.0,(QColor *)local_40);
  QPainter::setRenderHint(param_2,1,1);
  QBrush::QBrush((QBrush *)&local_60,(QGradient *)local_40);
  QPainter::setBrush(param_2);
  QBrush::~QBrush((QBrush *)&local_60);
  iVar6 = (int)(QBrush *)&local_60;
  QColor::setRgb(iVar6,0xff,0xff,0xff);
  QPainter::setPen((QColor *)param_2);
  QPainter::drawEllipse((QRectF *)param_2);
  QColor::setRgb(iVar6,0,0,0);
  QPainter::setPen((QColor *)param_2);
  dStack_58 = dStack_78 + 1.0;
  local_50 = (local_70 - 1.0) - 1.0;
  dStack_48 = (dStack_68 - 1.0) - 1.0;
  local_60 = local_80 + 1.0;
  QPainter::drawEllipse((QRectF *)param_2);
  piVar3 = (int *)CONCAT26(uStack_32,CONCAT24(local_34,uStack_38));
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      return;
    }
    do {
      iVar6 = *piVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar2) {
        *piVar3 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate((QArrayData *)CONCAT26(uStack_32,CONCAT24(local_34,uStack_38)),0x18,8);
  return;
}

