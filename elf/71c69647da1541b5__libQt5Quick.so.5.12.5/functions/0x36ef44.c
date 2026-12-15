// 功能：QQuickPathView：设置 模型。
// rea decompile_all
// name: QQuickPathView::setModel
// address: 0x36ef44
// body: available
// range: 0x36ef44-0x36f48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::setModel(QVariant const&) */

void __thiscall QQuickPathView::setModel(QQuickPathView *this,QVariant *param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  QObject *pQVar10;
  long *plVar11;
  QQmlContext *pQVar12;
  QQmlDelegateModel *this_00;
  QVariant *pQVar13;
  long lVar14;
  QJSValue aQStack_38 [8];
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar14 = *(long *)(this + 8);
  QVariant::QVariant((QVariant *)&local_30,param_1);
  iVar6 = QVariant::userType();
  iVar7 = FUN_002beb0c();
  if (iVar6 == iVar7) {
    FUN_00357d04(aQStack_38,(QVariant *)&local_30);
    QJSValue::toVariant();
    uVar3 = local_28;
    local_10 = local_30;
    bVar4 = local_28._3_1_;
    bVar2 = local_28._3_1_ >> 6;
    local_30 = local_20;
    local_28 = local_18;
    local_20 = local_10;
    local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | (bVar2 & 1) << 6 | bVar4 & 0x80,
                       (int3)(uVar3 & 0x3fffffff));
    local_18 = local_8;
    QVariant::~QVariant((QVariant *)&local_20);
    QJSValue::~QJSValue(aQStack_38);
  }
  cVar5 = QVariant::cmp((QVariant *)(lVar14 + 0x308));
  if (cVar5 == '\0') {
    lVar1 = lVar14 + 0x2f8;
    lVar9 = FUN_002375c8(lVar1);
    if (lVar9 != 0) {
      pQVar10 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_00450294 < 0) {
        DAT_00450294 = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_00450298 < 0) {
        DAT_00450298 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::disconnect(pQVar10,DAT_00450294,(QObject *)this,DAT_00450298);
      pQVar10 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_0045029c < 0) {
        DAT_0045029c = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502a0 < 0) {
        DAT_004502a0 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::disconnect(pQVar10,DAT_0045029c,(QObject *)this,DAT_004502a0);
      pQVar10 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502a4 < 0) {
        DAT_004502a4 = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502a8 < 0) {
        DAT_004502a8 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::disconnect(pQVar10,DAT_004502a4,(QObject *)this,DAT_004502a8);
      FUN_0036c1c8(lVar14);
    }
    QVariant::operator=((QVariant *)(lVar14 + 0x308),(QVariant *)&local_30);
    lVar9 = FUN_00357c88((QVariant *)&local_30);
    if ((lVar9 == 0) ||
       (lVar9 = QMetaObject::cast((QObject *)&QQmlInstanceModel::staticMetaObject), lVar9 == 0)) {
      if ((*(byte *)(lVar14 + 0x1b8) >> 1 & 1) == 0) {
        pQVar12 = (QQmlContext *)QtQml::qmlContext((QObject *)this);
        this_00 = operator_new(0x20);
        QQmlDelegateModel::QQmlDelegateModel(this_00,pQVar12,(QObject *)0x0);
        FUN_002534e4(lVar1,this_00);
        *(byte *)(lVar14 + 0x1b8) = *(byte *)(lVar14 + 0x1b8) | 2;
        cVar5 = QQuickItem::isComponentComplete((QQuickItem *)this);
        if (cVar5 != '\0') {
          plVar11 = (long *)FUN_002375c8(lVar1);
          (**(code **)(*plVar11 + 0xb8))();
        }
      }
      FUN_002375c8(lVar1);
      pQVar13 = (QVariant *)QMetaObject::cast((QObject *)&QQmlDelegateModel::staticMetaObject);
      if (pQVar13 != (QVariant *)0x0) {
        QQmlDelegateModel::setModel(pQVar13);
      }
    }
    else {
      if ((*(byte *)(lVar14 + 0x1b8) >> 1 & 1) != 0) {
        plVar11 = (long *)FUN_002375c8(lVar1);
        if (plVar11 != (long *)0x0) {
          (**(code **)(*plVar11 + 0x20))();
        }
        *(byte *)(lVar14 + 0x1b8) = *(byte *)(lVar14 + 0x1b8) & 0xfd;
      }
      FUN_002534e4(lVar1,lVar9);
    }
    iVar6 = *(int *)(lVar14 + 0x3a0);
    *(undefined4 *)(lVar14 + 0x3a0) = 0;
    lVar9 = FUN_002375c8(lVar1);
    if (lVar9 != 0) {
      pQVar10 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502ac < 0) {
        DAT_004502ac = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502b0 < 0) {
        DAT_004502b0 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::connect(pQVar10,DAT_004502ac,(QObject *)this,DAT_004502b0,1,(int *)0x0);
      QMetaObject::Connection::~Connection(&local_10);
      pQVar10 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502b4 < 0) {
        DAT_004502b4 = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502b8 < 0) {
        DAT_004502b8 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::connect(pQVar10,DAT_004502b4,(QObject *)this,DAT_004502b8,1,(int *)0x0);
      QMetaObject::Connection::~Connection(&local_10);
      pQVar10 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502bc < 0) {
        DAT_004502bc = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502c0 < 0) {
        DAT_004502c0 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::connect(pQVar10,DAT_004502bc,(QObject *)this,DAT_004502c0,1,(int *)0x0);
      QMetaObject::Connection::~Connection(&local_10);
      plVar11 = (long *)FUN_002375c8(lVar1);
      uVar8 = (**(code **)(*plVar11 + 0x60))();
      *(undefined4 *)(lVar14 + 0x3a0) = uVar8;
    }
    cVar5 = QQuickItem::isComponentComplete((QQuickItem *)this);
    if (cVar5 != '\0') {
      if (*(int *)(lVar14 + 0x150) != 0) {
        *(undefined4 *)(lVar14 + 0x150) = 0;
        currentIndexChanged(this);
      }
      if (*(double *)(lVar14 + 0x198) != 0.0) {
        *(undefined8 *)(lVar14 + 0x198) = 0;
        offsetChanged(this);
      }
    }
    FUN_0036dcc8(lVar14);
    if (*(int *)(lVar14 + 0x3a0) != iVar6) {
      countChanged(this);
    }
    modelChanged(this);
  }
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}

