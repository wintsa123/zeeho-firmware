// 功能：功能未能确认；可见对 QRegion::QRegion、QBackingStore::beginPaint 的调用。
// rea decompile_all
// name: QSGSoftwareRenderer::render
// address: 0x29fa24
// body: available
// range: 0x29fa24-0x29fd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGSoftwareRenderer::render() */

void __thiscall QSGSoftwareRenderer::render(QSGSoftwareRenderer *this)

{
  char cVar1;
  bool bVar2;
  QTextStream *this_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  QRegion *pQVar8;
  long lVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  QRegion aQStack_58 [8];
  QPainter aQStack_50 [8];
  QTextStream *local_48;
  QTextStream *local_40;
  QArrayData *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar8 = *(QRegion **)(this + 0x128);
  if (*(long *)(this + 0x120) == 0) {
    if (pQVar8 == (QRegion *)0x0) {
      return;
    }
LAB_0029fa7c:
    QRegion::QRegion((QRegion *)&local_20);
    QBackingStore::beginPaint(pQVar8);
    QRegion::~QRegion((QRegion *)&local_20);
    uVar5 = QBackingStore::paintDevice();
    *(undefined8 *)(this + 0x120) = uVar5;
    QBackingStore::endPaint();
  }
  else if (pQVar8 != (QRegion *)0x0) goto LAB_0029fa7c;
  local_30 = 0x8000000000000000;
  uStack_28 = 0x8000000000000000;
  QSGAbstractRenderer::clearColor();
  QSGAbstractSoftwareRenderer::setBackgroundColor
            ((QSGAbstractSoftwareRenderer *)this,(QColor *)&local_20);
  iVar3 = (**(code **)(**(long **)(this + 0x120) + 0x20))(*(long **)(this + 0x120),1);
  dVar11 = (double)FUN_00297554(*(undefined8 *)(this + 0x120));
  iVar4 = (**(code **)(**(long **)(this + 0x120) + 0x20))(*(long **)(this + 0x120),2);
  dVar12 = (double)FUN_00297554(*(undefined8 *)(this + 0x120));
  local_20 = 0;
  local_18 = CONCAT44((int)((double)iVar4 / dVar12) + -1,(int)((double)iVar3 / dVar11) + -1);
  dVar11 = (double)FUN_00297554(*(undefined8 *)(this + 0x120));
  QSGAbstractSoftwareRenderer::setBackgroundRect((QRect *)this,dVar11);
  QElapsedTimer::start();
  QSGAbstractSoftwareRenderer::buildRenderList((QSGAbstractSoftwareRenderer *)this);
  uVar5 = QElapsedTimer::restart();
  QSGAbstractSoftwareRenderer::optimizeRenderList();
  uVar6 = QElapsedTimer::restart();
  if (*(QRegion **)(this + 0x128) != (QRegion *)0x0) {
    QBackingStore::beginPaint(*(QRegion **)(this + 0x128));
    uVar7 = QBackingStore::paintDevice();
    *(undefined8 *)(this + 0x120) = uVar7;
  }
  QPainter::QPainter(aQStack_50,*(QPaintDevice **)(this + 0x120));
  QPainter::setRenderHint(aQStack_50,1,1);
  lVar9 = *(long *)(this + 0xb0);
  uVar10 = *(undefined8 *)(lVar9 + 0x50);
  *(QPainter **)(lVar9 + 0x50) = aQStack_50;
  QSGAbstractSoftwareRenderer::renderNodes((QPainter *)this);
  uVar7 = *(undefined8 *)(this + 0x130);
  *(undefined8 *)(this + 0x130) = local_20;
  local_20 = uVar7;
  QRegion::~QRegion((QRegion *)&local_20);
  uVar7 = QElapsedTimer::elapsed();
  QPainter::end();
  if (*(long *)(this + 0x128) != 0) {
    QBackingStore::endPaint();
  }
  *(undefined8 *)(lVar9 + 0x50) = uVar10;
  lVar9 = FUN_0029f9a8();
  if (*(char *)(lVar9 + 0x10) == '\0') goto LAB_0029fd14;
  lVar9 = FUN_0029f9a8();
  uStack_8 = *(undefined8 *)(lVar9 + 8);
  local_20 = 2;
  local_18 = 0;
  local_10 = 0;
  QMessageLogger::debug();
  this_00 = local_48;
  QString::fromUtf8_helper("render",6);
  QTextStream::operator<<(this_00,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_0029fc94:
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
    if (iVar3 + -1 == 0) goto LAB_0029fc94;
  }
  if (local_48[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  local_40 = local_48;
  *(int *)(local_48 + 0x18) = *(int *)(local_48 + 0x18) + 1;
  ::operator<<((QString *)&local_38,(QDebug *)&local_40,this + 0x130);
  uVar5 = FUN_0029073c((QString *)&local_38,uVar5);
  uVar5 = FUN_0029073c(uVar5,uVar6);
  FUN_0029073c(uVar5,uVar7);
  QDebug::~QDebug((QDebug *)&local_38);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug((QDebug *)&local_48);
LAB_0029fd14:
  QPainter::~QPainter(aQStack_50);
  QRegion::~QRegion(aQStack_58);
  return;
}

