// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QDrag::QDrag 的调用。
// rea decompile_all
// name: FUN_00339b14
// address: 0x339b14
// body: available
// range: 0x339b14-0x339d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00339b14(long param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  QObject *pQVar4;
  QDrag *this;
  QMimeData *this_00;
  long lVar5;
  long *plVar6;
  QObject *pQVar7;
  QString aQStack_40 [32];
  long local_20;
  QObject *pQStack_18;
  
  pQVar7 = *(QObject **)(param_1 + 8);
  lVar3 = FUN_002375c8(param_1 + 0x88);
  if (lVar3 == 0) {
    if (pQVar7 == (QObject *)0x0) {
      local_20 = 0;
    }
    else {
      local_20 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar7);
    }
    pQStack_18 = pQVar7;
  }
  else {
    local_20 = *(long *)(param_1 + 0x88);
    pQStack_18 = *(QObject **)(param_1 + 0x90);
    if (local_20 != 0) {
      FUN_0023700c();
    }
  }
  pQVar4 = (QObject *)FUN_002375c8((QPixmap *)&local_20);
  this = operator_new(0x10);
  QDrag::QDrag(this,pQVar4);
  FUN_0023708c((QPixmap *)&local_20);
  this_00 = operator_new(0x10);
  QMimeData::QMimeData(this_00);
  lVar3 = *(long *)(param_1 + 0x110);
  if (*(long *)(lVar3 + 0x10) == 0) {
    lVar5 = lVar3 + 8;
  }
  else {
    lVar5 = *(long *)(lVar3 + 0x20);
  }
  while (lVar5 != lVar3 + 8) {
    QVariant::toString();
    QString::toUtf8_helper(aQStack_40);
    QMimeData::setData((QString *)this_00,(QByteArray *)(lVar5 + 0x18));
    FUN_0021778c((QPixmap *)&local_20);
    FUN_0021a56c(aQStack_40);
    lVar5 = QMapNodeBase::nextNode();
  }
  QDrag::setMimeData((QMimeData *)this);
  cVar1 = QQuickPixmap::isReady((QQuickPixmap *)(param_1 + 0xf0));
  if (cVar1 != '\0') {
    QQuickPixmap::image();
    QPixmap::fromImageInPlace((QPixmap *)&local_20,(QImage *)aQStack_40,0);
    QDrag::setPixmap((QPixmap *)this);
    QPixmap::~QPixmap((QPixmap *)&local_20);
    QImage::~QImage((QImage *)aQStack_40);
  }
  local_20 = FUN_002be130(param_1 + 0xd8);
  QDrag::setHotSpot((QPoint *)this);
  FUN_00338420(pQVar7);
  uVar2 = QDrag::exec(this,param_2);
  plVar6 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x78))();
  cVar1 = (**(code **)(*plVar6 + 0x28))();
  if (cVar1 == '\0') {
    QObject::deleteLater();
  }
  FUN_0033971c(param_1);
  lVar3 = FUN_002375c8(param_1 + 0x98);
  if (lVar3 != 0) {
    FUN_002534e4(param_1 + 0x98,0);
    FUN_003384a0(pQVar7);
  }
  FUN_00338438(pQVar7,uVar2);
  *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) & 0xfe;
  FUN_00338470(pQVar7);
  return uVar2;
}

