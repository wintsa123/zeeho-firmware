// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_001070ec
// address: 0x1070ec
// body: available
// range: 0x1070ec-0x107377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 14abf167843d5bc3727ebeeaaf723810b75372d3be5377f0cbef2e48456c65d8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001070ec(long param_1,QPointF *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  QPen *pQVar7;
  double dVar8;
  QBrush aQStack_78 [8];
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  QConicalGradient aQStack_40 [8];
  QArrayData *local_38;
  
  dVar4 = (double)QQuickItem::width();
  dVar5 = (double)QQuickItem::height();
  if (dVar4 <= 0.0) {
    return;
  }
  if (dVar5 <= 0.0) {
    return;
  }
  cVar2 = QQuickItem::isVisible();
  if (cVar2 == '\0') {
    return;
  }
  dVar8 = dVar4;
  if (dVar5 <= dVar4) {
    dVar8 = dVar5;
  }
  dVar6 = dVar8 / 14.0;
  dVar4 = (dVar4 - dVar8) * 0.5;
  dVar5 = (dVar5 - dVar8) * 0.5;
  if (dVar6 <= 1.0) {
    dVar6 = 1.0;
  }
  else if (dVar6 < 0.0) {
    iVar3 = (int)((dVar6 - (double)(int)(dVar6 - 1.0)) + 0.5) + (int)(dVar6 - 1.0);
    goto LAB_00107188;
  }
  iVar3 = (int)(dVar6 + 0.5);
LAB_00107188:
  pQVar7 = (QPen *)(double)(iVar3 << 1);
  local_50 = (dVar8 - (double)pQVar7) - 1.0;
  local_60 = (double)iVar3 + dVar4;
  dStack_58 = (double)iVar3 + dVar5;
  dStack_48 = local_50;
  QConicalGradient::QConicalGradient(aQStack_40);
  local_70 = dVar4 + dVar8 * 0.5;
  dStack_68 = dVar5 + dVar8 * 0.5;
  QConicalGradient::setCenter((QPointF *)aQStack_40);
  QGradient::setColorAt(0.0,(QColor *)aQStack_40);
  QGradient::setColorAt(0.1,(QColor *)aQStack_40);
  QColor::QColor((QColor *)&local_70,0x13);
  QGradient::setColorAt(1.0,(QColor *)aQStack_40);
  local_70 = 0.5;
  dStack_68 = 0.5;
  QPainter::translate(param_2);
  QPainter::setRenderHint(param_2,1,1);
  QBrush::QBrush(aQStack_78,(QGradient *)aQStack_40);
  QPen::QPen(pQVar7,(QPen *)&local_70,aQStack_78,1,0x10,0x40);
  QPainter::setPen((QPen *)param_2);
  QPen::~QPen((QPen *)&local_70);
  QBrush::~QBrush(aQStack_78);
  QPainter::drawArc((QRectF *)param_2,(int)&local_60,0);
  QBrush::QBrush(aQStack_78,param_1 + 0x20,1);
  QPen::QPen(pQVar7,(QPen *)&local_70,aQStack_78,1,0x20,0x40);
  QPainter::setPen((QPen *)param_2);
  QPen::~QPen((QPen *)&local_70);
  QBrush::~QBrush(aQStack_78);
  QPainter::drawArc((QRectF *)param_2,(int)&local_60,0);
  if (*(int *)local_38 != 0) {
    if (*(int *)local_38 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)local_38;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar1) {
        *(int *)local_38 = iVar3 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_38,0x18,8);
  return;
}

