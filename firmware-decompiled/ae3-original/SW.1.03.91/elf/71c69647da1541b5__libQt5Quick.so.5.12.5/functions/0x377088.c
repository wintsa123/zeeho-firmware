// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant::userType 的调用。
// rea decompile_all
// name: FUN_00377088
// address: 0x377088
// body: available
// range: 0x377088-0x377583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00377088(QObject *param_1,QVariant *param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  QObject *pQVar9;
  long *plVar10;
  QQmlContext *pQVar11;
  QQmlDelegateModel *this;
  QVariant *pQVar12;
  long lVar13;
  QJSValue aQStack_38 [8];
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar13 = *(long *)(param_1 + 8);
  QVariant::QVariant((QVariant *)&local_30,param_2);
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
  cVar5 = QVariant::cmp((QVariant *)(lVar13 + 0x150));
  if (cVar5 == '\0') {
    lVar1 = lVar13 + 0x140;
    FUN_0037666c(param_1);
    lVar8 = FUN_002375c8(lVar1);
    if (lVar8 != 0) {
      pQVar9 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502c4 < 0) {
        DAT_004502c4 = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502c8 < 0) {
        DAT_004502c8 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_0043eb28);
      }
      QMetaObject::disconnect(pQVar9,DAT_004502c4,param_1,DAT_004502c8);
      pQVar9 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502cc < 0) {
        DAT_004502cc = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502d0 < 0) {
        DAT_004502d0 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_0043eb28);
      }
      QMetaObject::disconnect(pQVar9,DAT_004502cc,param_1,DAT_004502d0);
      pQVar9 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502d4 < 0) {
        DAT_004502d4 = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502d8 < 0) {
        DAT_004502d8 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_0043eb28);
      }
      QMetaObject::disconnect(pQVar9,DAT_004502d4,param_1,DAT_004502d8);
    }
    QVariant::operator=((QVariant *)(lVar13 + 0x150),(QVariant *)&local_30);
    lVar8 = FUN_00357c88((QVariant *)&local_30);
    FUN_002534e4(lVar13 + 0x160,lVar8);
    *(byte *)(lVar13 + 0x170) =
         *(byte *)(lVar13 + 0x170) & 0xfc | *(byte *)(lVar13 + 0x170) & 1 | (lVar8 != 0) << 1;
    if ((lVar8 == 0) ||
       (lVar8 = QMetaObject::cast((QObject *)&QQmlInstanceModel::staticMetaObject), lVar8 == 0)) {
      if ((*(byte *)(lVar13 + 0x170) & 1) == 0) {
        pQVar11 = (QQmlContext *)QtQml::qmlContext(param_1);
        this = operator_new(0x20);
        QQmlDelegateModel::QQmlDelegateModel(this,pQVar11,(QObject *)0x0);
        FUN_002534e4(lVar1,this);
        *(byte *)(lVar13 + 0x170) = *(byte *)(lVar13 + 0x170) | 1;
        cVar5 = QQuickItem::isComponentComplete((QQuickItem *)param_1);
        if (cVar5 != '\0') {
          plVar10 = (long *)FUN_002375c8(lVar1);
          (**(code **)(*plVar10 + 0xb8))();
        }
      }
      FUN_002375c8(lVar1);
      pQVar12 = (QVariant *)QMetaObject::cast((QObject *)&QQmlDelegateModel::staticMetaObject);
      if (pQVar12 != (QVariant *)0x0) {
        QQmlDelegateModel::setModel(pQVar12);
      }
    }
    else {
      if ((*(byte *)(lVar13 + 0x170) & 1) != 0) {
        plVar10 = (long *)FUN_002375c8(lVar1);
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 0x20))();
        }
        *(byte *)(lVar13 + 0x170) = *(byte *)(lVar13 + 0x170) & 0xfe;
      }
      FUN_002534e4(lVar1,lVar8);
    }
    lVar13 = FUN_002375c8(lVar1);
    if (lVar13 != 0) {
      pQVar9 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502dc < 0) {
        DAT_004502dc = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502e0 < 0) {
        DAT_004502e0 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_0043eb28);
      }
      QMetaObject::connect(pQVar9,DAT_004502dc,param_1,DAT_004502e0,1,(int *)0x0);
      QMetaObject::Connection::~Connection(&local_10);
      pQVar9 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502e4 < 0) {
        DAT_004502e4 = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502e8 < 0) {
        DAT_004502e8 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_0043eb28);
      }
      QMetaObject::connect(pQVar9,DAT_004502e4,param_1,DAT_004502e8,1,(int *)0x0);
      QMetaObject::Connection::~Connection(&local_10);
      pQVar9 = (QObject *)FUN_002375c8(lVar1);
      if (DAT_004502ec < 0) {
        DAT_004502ec = QMetaObject::indexOfSignal((char *)&QQmlInstanceModel::staticMetaObject);
      }
      if (DAT_004502f0 < 0) {
        DAT_004502f0 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_0043eb28);
      }
      QMetaObject::connect(pQVar9,DAT_004502ec,param_1,DAT_004502f0,1,(int *)0x0);
      QMetaObject::Connection::~Connection(&local_10);
      FUN_00376760(param_1);
    }
    FUN_003761f0(param_1);
    FUN_00376218(param_1);
  }
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}

