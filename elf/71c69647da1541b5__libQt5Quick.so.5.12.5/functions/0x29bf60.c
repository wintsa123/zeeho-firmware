// 功能：功能未能确认；可见对 QRect::normalized、QSGAbstractSoftwareRenderer::setBackgroundRect 的调用。
// rea decompile_all
// name: FUN_0029bf60
// address: 0x29bf60
// body: available
// range: 0x29bf60-0x29c1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029bf60(QRect *param_1,QColor *param_2)

{
  char cVar1;
  bool bVar2;
  QTextStream *this;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  QPainter aQStack_58 [8];
  QRegion aQStack_50 [8];
  QTextStream *local_48;
  QTextStream *local_40;
  QArrayData *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = 0x8000000000000000;
  uStack_28 = 0x8000000000000000;
  local_20 = QRect::normalized();
  QSGAbstractSoftwareRenderer::setBackgroundRect(param_1,1.0);
  QSGAbstractRenderer::clearColor();
  QSGAbstractSoftwareRenderer::setBackgroundColor
            ((QSGAbstractSoftwareRenderer *)param_1,(QColor *)local_20);
  QElapsedTimer::start();
  QSGAbstractSoftwareRenderer::buildRenderList((QSGAbstractSoftwareRenderer *)param_1);
  uVar4 = QElapsedTimer::restart();
  QSGAbstractSoftwareRenderer::optimizeRenderList();
  QRegion::~QRegion((QRegion *)local_20);
  uVar5 = QElapsedTimer::restart();
  if (param_1[0x110] == (QRect)0x0) {
    iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
    if (iVar3 == 2) {
      QColor::QColor((QColor *)local_20,0x13);
      QPixmap::fill(param_2);
    }
  }
  QPainter::QPainter(aQStack_58,(QPaintDevice *)param_2);
  QPainter::setRenderHint(aQStack_58,1,1);
  QPainter::setWindow((QRect *)aQStack_58);
  lVar7 = *(long *)(param_1 + 0xb0);
  uVar8 = *(undefined8 *)(lVar7 + 0x50);
  *(QPainter **)(lVar7 + 0x50) = aQStack_58;
  QSGAbstractSoftwareRenderer::renderNodes((QPainter *)param_1);
  uVar6 = QElapsedTimer::elapsed();
  *(undefined8 *)(lVar7 + 0x50) = uVar8;
  lVar7 = FUN_0029beac();
  if (*(char *)(lVar7 + 0x10) == '\0') goto LAB_0029c188;
  lVar7 = FUN_0029beac();
  uStack_8 = *(undefined8 *)(lVar7 + 8);
  local_20._0_8_ = 2;
  local_20._8_8_ = 0;
  local_10 = 0;
  QMessageLogger::debug();
  this = local_48;
  QString::fromUtf8_helper("pixmapRender",0xc);
  QTextStream::operator<<(this,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_0029c108:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar3 = *(int *)local_38;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(int *)local_38 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0029c108;
  }
  if (local_48[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  local_40 = local_48;
  *(int *)(local_48 + 0x18) = *(int *)(local_48 + 0x18) + 1;
  operator<<((QString *)&local_38,(QDebug *)&local_40,aQStack_50);
  uVar4 = FUN_0029073c((QString *)&local_38,uVar4);
  uVar4 = FUN_0029073c(uVar4,uVar5);
  FUN_0029073c(uVar4,uVar6);
  QDebug::~QDebug((QDebug *)&local_38);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug((QDebug *)&local_48);
LAB_0029c188:
  QRegion::~QRegion(aQStack_50);
  QPainter::~QPainter(aQStack_58);
  return;
}

