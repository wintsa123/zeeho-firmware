// 功能：功能未能确认；可见对 QRegion::isEmpty、QSGSoftwareRenderableNode::addDirtyRegion 的调用。
// rea decompile_all
// name: QSGAbstractSoftwareRenderer::optimizeRenderList
// address: 0x296788
// body: available
// range: 0x296788-0x296b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAbstractSoftwareRenderer::optimizeRenderList() */

void QSGAbstractSoftwareRenderer::optimizeRenderList(void)

{
  long *plVar1;
  QRegion *this;
  QRegion *this_00;
  char cVar2;
  long in_x0;
  QRegion *this_01;
  undefined8 uVar3;
  QRegion *in_x8;
  QSGSoftwareRenderableNode *pQVar4;
  long *plVar5;
  long lVar6;
  undefined8 in_d1;
  undefined1 auVar7 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  
  plVar1 = (long *)(in_x0 + 0xe8);
  FUN_00296e6c(plVar1);
  this = (QRegion *)(in_x0 + 0xf8);
  this_00 = (QRegion *)(in_x0 + 0x100);
  for (lVar6 = *(long *)(in_x0 + 0xe8); FUN_00296e6c(plVar1), lVar6 != *(long *)*plVar1;
      lVar6 = *(long *)(lVar6 + 8)) {
    pQVar4 = *(QSGSoftwareRenderableNode **)(*(long *)(lVar6 + 8) + 0x10);
    cVar2 = QRegion::isEmpty();
    if (cVar2 == '\0') {
      QSGSoftwareRenderableNode::addDirtyRegion(pQVar4,this,true);
    }
    cVar2 = QRegion::isEmpty();
    if (cVar2 == '\0') {
      QSGSoftwareRenderableNode::subtractDirtyRegion(pQVar4,this_00);
    }
    if (pQVar4[0x10] != (QSGSoftwareRenderableNode)0x0) {
      local_20 = *(undefined8 *)(pQVar4 + 0x90);
      local_18 = *(undefined8 *)(pQVar4 + 0x98);
      QRegion::operator+=(this_00,(QRect *)&local_20);
    }
    if (pQVar4[0x11] != (QSGSoftwareRenderableNode)0x0) {
      local_20 = QSGSimpleRectNode::rect(*(QSGSimpleRectNode **)(in_x0 + 0xf0));
      local_18 = in_d1;
      auVar7 = FUN_00296c98((QRect *)&local_20);
      local_30._0_8_ = *(undefined8 *)(pQVar4 + 0xa0);
      local_30._8_8_ = *(undefined8 *)(pQVar4 + 0xa8);
      local_40 = auVar7;
      cVar2 = QRect::contains((QRect *)local_40,SUB81((QRegion *)local_30,0));
      if (cVar2 == '\0') {
        local_20 = QSGSimpleRectNode::rect(*(QSGSimpleRectNode **)(in_x0 + 0xf0));
        local_18 = in_d1;
        local_30 = FUN_00296c98((QRect *)&local_20);
        QRegion::QRegion((QRegion *)local_40,(QRegion *)local_30,0);
        QSGSoftwareRenderableNode::dirtyRegion();
        QRegion::subtracted((QRegion *)&local_20);
        QRegion::~QRegion((QRegion *)&local_20);
        cVar2 = QRegion::isEmpty();
        if (cVar2 == '\0') {
          QSGSoftwareRenderableNode::subtractDirtyRegion(pQVar4,(QRegion *)local_30);
        }
        QRegion::~QRegion((QRegion *)local_30);
        QRegion::~QRegion((QRegion *)local_40);
      }
      if (pQVar4[0x10] == (QSGSoftwareRenderableNode)0x0) {
        QSGSoftwareRenderableNode::dirtyRegion();
        QRegion::operator+=(this,(QRegion *)&local_20);
        this_01 = (QRegion *)&local_20;
      }
      else {
        local_20 = *(undefined8 *)(pQVar4 + 0x90);
        local_18 = *(undefined8 *)(pQVar4 + 0x98);
        QRegion::QRegion((QRegion *)local_30,(QRect *)&local_20,0);
        QRegion::operator-=(this,(QRegion *)local_30);
        this_01 = (QRegion *)local_30;
      }
      QRegion::~QRegion(this_01);
      QSGSoftwareRenderableNode::previousDirtyRegion(SUB81(pQVar4,0));
      cVar2 = QRegion::isNull();
      if (cVar2 == '\0') {
        QRegion::operator+=(this,(QRegion *)&local_20);
      }
      QRegion::~QRegion((QRegion *)&local_20);
    }
  }
  local_20 = QSGSimpleRectNode::rect(*(QSGSimpleRectNode **)(in_x0 + 0xf0));
  auVar7 = QRectF::toAlignedRect();
  local_30 = auVar7;
  cVar2 = QRegion::contains((QRect *)this_00);
  *(bool *)(in_x0 + 0x110) = cVar2 != '\0';
  QRegion::QRegion((QRegion *)&local_20);
  uVar3 = *(undefined8 *)(in_x0 + 0xf8);
  *(undefined8 *)(in_x0 + 0xf8) = local_20;
  local_20 = uVar3;
  QRegion::~QRegion((QRegion *)&local_20);
  QRegion::QRegion((QRegion *)&local_20);
  uVar3 = *(undefined8 *)(in_x0 + 0x100);
  *(undefined8 *)(in_x0 + 0x100) = local_20;
  local_20 = uVar3;
  QRegion::~QRegion((QRegion *)&local_20);
  FUN_00296e6c(plVar1);
  for (plVar5 = (long *)**(long **)(in_x0 + 0xe8); FUN_00296e6c(plVar1), (long *)*plVar1 != plVar5;
      plVar5 = (long *)*plVar5) {
    pQVar4 = (QSGSoftwareRenderableNode *)plVar5[2];
    if ((pQVar4[0x10] == (QSGSoftwareRenderableNode)0x0) &&
       (cVar2 = QRegion::isEmpty(), cVar2 == '\0')) {
      QSGSoftwareRenderableNode::addDirtyRegion(pQVar4,this,true);
    }
    QSGSoftwareRenderableNode::dirtyRegion();
    QRegion::operator+=(this,(QRegion *)&local_20);
    QRegion::~QRegion((QRegion *)&local_20);
  }
  QRegion::QRegion(in_x8,this);
  QRegion::QRegion((QRegion *)&local_20);
  uVar3 = *(undefined8 *)(in_x0 + 0xf8);
  *(undefined8 *)(in_x0 + 0xf8) = local_20;
  local_20 = uVar3;
  QRegion::~QRegion((QRegion *)&local_20);
  QRegion::QRegion((QRegion *)&local_20);
  uVar3 = *(undefined8 *)(in_x0 + 0x100);
  *(undefined8 *)(in_x0 + 0x100) = local_20;
  local_20 = uVar3;
  QRegion::~QRegion((QRegion *)&local_20);
  return;
}

