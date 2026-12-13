// 功能：功能未能确认；可见对 QQmlComponent::isReady、QQmlComponent::isLoading 的调用。
// rea decompile_all
// name: FUN_00319c74
// address: 0x319c74
// body: available
// range: 0x319c74-0x319ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QObject * FUN_00319c74(long *param_1,QObject *param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  QObject *this;
  QQmlError *this_00;
  code *pcVar5;
  undefined1 auStack_28 [8];
  Data *local_20;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar3 = QQmlComponent::isReady();
  if (cVar3 == '\0') {
    cVar3 = QQmlComponent::isLoading();
    if (cVar3 != '\0') {
      QObject::connect((QPointF *)&local_10,param_1,"2statusChanged(QQmlComponent::Status)",param_2,
                       "1createCursor()",0x80);
      QMetaObject::Connection::~Connection((QPointF *)&local_10);
      return (QObject *)0x0;
    }
  }
  else {
    lVar4 = QQmlComponent::creationContext();
    pcVar5 = *(code **)(*param_1 + 0x68);
    if (lVar4 == 0) {
      lVar4 = QtQml::qmlContext(param_2);
    }
    lVar4 = (*pcVar5)(param_1,lVar4);
    if (lVar4 != 0) {
      this = (QObject *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
      if (this == (QObject *)0x0) {
        QtQml::qmlWarning(param_2);
        QMetaObject::tr((char *)&PTR_staticMetaObject_00437398,
                        "%1 does not support loading non-visual cursor delegates.",0);
        FUN_00319fd8(&local_20,param_4,0xffffffff);
        QString::arg(auStack_18,auStack_28,&local_20,0,0x20);
        FUN_00229ea8((QPointF *)&local_10,auStack_18);
        FUN_0021a56c(auStack_18);
        FUN_0021a56c(&local_20);
        FUN_0021a56c(auStack_28);
        QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
      }
      else {
        lVar4 = *(long *)(this + 8);
        bVar2 = *(byte *)(lVar4 + 0x20);
        *(byte *)(lVar4 + 0x20) = bVar2 & 0xef;
        QObject::setParent(this);
        *(byte *)(lVar4 + 0x20) =
             *(byte *)(lVar4 + 0x20) & 0xe0 | *(byte *)(lVar4 + 0x20) & 0xf | (bVar2 >> 4 & 1) << 4;
        QQuickItem::setParentItem((QQuickItem *)this,(QQuickItem *)param_2);
        local_10 = *param_3;
        uStack_8 = param_3[1];
        QQuickItem::setPosition((QQuickItem *)this,(QPointF *)&local_10);
        QQuickItem::setHeight((QQuickItem *)this,(double)param_3[3]);
      }
      (**(code **)(*param_1 + 0x70))(param_1);
      return this;
    }
  }
  QQmlComponent::errors();
  QtQml::qmlWarning(param_2,(QList *)&local_20);
  QMetaObject::tr((char *)&PTR_staticMetaObject_00437398,"Could not load cursor delegate",0);
  FUN_00229ea8((QPointF *)&local_10,auStack_18);
  FUN_0021a56c(auStack_18);
  QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
  cVar3 = FUN_00217750(local_20);
  if (cVar3 == '\0') {
    iVar1 = *(int *)(local_20 + 8);
    this_00 = (QQmlError *)(local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10);
    while ((QQmlError *)(local_20 + (long)iVar1 * 8 + 0x10) != this_00) {
      this_00 = this_00 + -8;
      QQmlError::~QQmlError(this_00);
    }
    QListData::dispose(local_20);
  }
  return (QObject *)0x0;
}

