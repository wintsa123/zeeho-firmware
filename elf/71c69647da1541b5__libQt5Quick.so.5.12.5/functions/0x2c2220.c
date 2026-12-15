// 功能：QQuickRectangle：设置 Gradient。
// rea decompile_all
// name: QQuickRectangle::setGradient
// address: 0x2c2220
// body: available
// range: 0x2c2220-0x2c256b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickRectangle::setGradient(QJSValue const&) */

void __thiscall QQuickRectangle::setGradient(QQuickRectangle *this,QJSValue *param_1)

{
  QJSValue *this_00;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QObject *pQVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_68 [8];
  undefined8 local_60 [2];
  code *local_50;
  undefined8 uStack_48;
  undefined1 local_40 [5] [12];
  
  lVar6 = *(long *)(this + 8);
  this_00 = (QJSValue *)(lVar6 + 0x150);
  cVar1 = QJSValue::equals(this_00);
  if (cVar1 != '\0') {
    return;
  }
  if ((DAT_00450c88 & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&DAT_00450c88);
    if (iVar2 != 0) {
      local_50 = QQuickGradient::updated;
      uStack_48 = 0;
      local_40[0] = QMetaMethod::fromSignalImpl
                              ((QMetaObject *)&QQuickGradient::staticMetaObject,&local_50);
      DAT_00450c90 = QMetaMethod::methodIndex();
      __cxa_guard_release(&DAT_00450c88);
    }
  }
  if (DAT_00450110 < 0) {
    DAT_00450110 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
  }
  QJSValue::toQObject();
  pQVar4 = (QObject *)QMetaObject::cast((QObject *)&QQuickGradient::staticMetaObject);
  if (pQVar4 != (QObject *)0x0) {
    QMetaObject::disconnect(pQVar4,DAT_00450c90,(QObject *)this,DAT_00450110);
  }
  cVar1 = QJSValue::isQObject();
  if (cVar1 == '\0') {
    cVar1 = QJSValue::isNumber();
    if (cVar1 == '\0') {
      cVar1 = QJSValue::isString();
      if (cVar1 == '\0') {
        cVar1 = QJSValue::isNull();
        if (cVar1 == '\0') {
          cVar1 = QJSValue::isUndefined();
          if (cVar1 == '\0') {
            QtQml::qmlWarning((QObject *)this);
            FUN_00229d88((QQmlInfo *)local_40,
                         "Unknown gradient type. Expected int, string, or Gradient");
            QQmlInfo::~QQmlInfo((QQmlInfo *)local_40);
            QJSValue::QJSValue((QJSValue *)local_40,1);
            uVar5 = *(undefined8 *)(lVar6 + 0x150);
            *(undefined8 *)(lVar6 + 0x150) = local_40[0]._0_8_;
            local_40[0]._0_8_ = uVar5;
            goto LAB_002c23fc;
          }
        }
        QJSValue::operator=(this_00,param_1);
        goto LAB_002c2364;
      }
    }
    QJSValue::toVariant();
    uVar3 = FUN_002c3658((QVariant *)local_60);
    QGradient::QGradient((QGradient *)local_40,uVar3);
    QVariant::~QVariant((QVariant *)local_60);
    if (local_40[0]._0_4_ == 3) {
      QtQml::qmlWarning((QObject *)this);
      FUN_00229d88((QVariant *)local_60,"No such gradient preset \'");
      QJSValue::toString();
      uVar5 = FUN_00229ea8((QVariant *)local_60,auStack_68);
      FUN_00229d88(uVar5,"\'");
      FUN_0021a56c(auStack_68);
      QQmlInfo::~QQmlInfo((QQmlInfo *)local_60);
      QJSValue::QJSValue((QJSValue *)local_60,1);
      uVar5 = *(undefined8 *)(lVar6 + 0x150);
      *(undefined8 *)(lVar6 + 0x150) = local_60[0];
      local_60[0] = uVar5;
      QJSValue::~QJSValue((QJSValue *)local_60);
    }
    else {
      QJSValue::operator=(this_00,param_1);
    }
    FUN_0029b79c(local_40[0] + 8);
  }
  else {
    QJSValue::toQObject();
    pQVar4 = (QObject *)QMetaObject::cast((QObject *)&QQuickGradient::staticMetaObject);
    if (pQVar4 != (QObject *)0x0) {
      QJSValue::operator=(this_00,param_1);
      QMetaObject::connect(pQVar4,DAT_00450c90,(QObject *)this,DAT_00450110,0,(int *)0x0);
      QMetaObject::Connection::~Connection((QQmlInfo *)local_40);
      goto LAB_002c2364;
    }
    QtQml::qmlWarning((QObject *)this);
    FUN_00229d88((QQmlInfo *)local_40,"Can\'t assign ");
    pQVar4 = (QObject *)QJSValue::toQObject();
    QQmlMetaType::prettyTypeName(pQVar4);
    uVar5 = FUN_00229ea8((QQmlInfo *)local_40,local_60);
    FUN_00229d88(uVar5," to gradient property");
    FUN_0021a56c(local_60);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_40);
    QJSValue::QJSValue((QJSValue *)local_40,1);
    uVar5 = *(undefined8 *)(lVar6 + 0x150);
    *(undefined8 *)(lVar6 + 0x150) = local_40[0]._0_8_;
    local_40[0]._0_8_ = uVar5;
LAB_002c23fc:
    QJSValue::~QJSValue((QJSValue *)local_40);
  }
LAB_002c2364:
  QQuickItem::update((QQuickItem *)this);
  return;
}

