// 功能：QQuickDesignerSupportItems：创建 Primitive。
// rea decompile_all
// name: QQuickDesignerSupportItems::createPrimitive
// address: 0x3b4d98
// body: available
// range: 0x3b4d98-0x3b51c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupportItems::createPrimitive(QString const&, int, int, QQmlContext*) */

QObject * QQuickDesignerSupportItems::createPrimitive
                    (QString *param_1,int param_2,int param_3,QQmlContext *param_4)

{
  char cVar1;
  int iVar2;
  QObject *this;
  long lVar3;
  undefined8 *puVar4;
  QQmlEngine *pQVar5;
  ComponentCompleteDisabler aCStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  undefined8 local_40;
  undefined1 auStack_38 [8];
  undefined *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  ComponentCompleteDisabler::ComponentCompleteDisabler(aCStack_58);
  QQmlMetaType::qmlType(param_1,param_2,param_3);
  QQmlType::qmlTypeName();
  QQmlType::qmlTypeName();
  cVar1 = QString::operator==((QString *)&local_20,0x18,"QtMultimedia/MediaPlayer");
  FUN_0021a56c((QUrl *)&local_20);
  if (cVar1 == '\0') {
    QQmlType::qmlTypeName();
    cVar1 = QString::operator==((QString *)&local_20,0x12,"QtMultimedia/Audio");
    FUN_0021a56c((QUrl *)&local_20);
    if (cVar1 != '\0') goto LAB_003b4e2c;
    QQmlType::qmlTypeName();
    cVar1 = QString::operator==((QString *)&local_20,0x19,"QtQuick.Controls/MenuItem");
    FUN_0021a56c((QUrl *)&local_20);
    if (cVar1 != '\0') goto LAB_003b4e2c;
    QQmlType::qmlTypeName();
    cVar1 = QString::operator==((QString *)&local_20,0x15,"QtQuick.Controls/Menu");
    FUN_0021a56c((QUrl *)&local_20);
    if (cVar1 != '\0') goto LAB_003b4e2c;
    QQmlType::qmlTypeName();
    cVar1 = QString::operator==((QString *)&local_20,0xd,"QtQuick/Timer");
    FUN_0021a56c((QUrl *)&local_20);
  }
  else {
LAB_003b4e2c:
    cVar1 = '\x01';
  }
  FUN_0021a56c((QUrl *)&local_28);
  if (cVar1 != '\0') {
    this = operator_new(0x10);
    QObject::QObject(this,(QObject *)0x0);
    goto LAB_003b4e50;
  }
  if (local_50 != 0) {
    cVar1 = QQmlType::isComposite();
    if (cVar1 == '\0') {
      QQmlType::typeName();
      iVar2 = qstrcmp((QByteArray *)&local_20,"QQmlComponent");
      FUN_0021778c((QUrl *)&local_20);
      if (iVar2 != 0) {
        this = (QObject *)QQmlType::create();
        goto LAB_003b50c4;
      }
      pQVar5 = (QQmlEngine *)QQmlContext::engine();
      this = operator_new(0x10);
      QQmlComponent::QQmlComponent((QQmlComponent *)this,pQVar5,(QObject *)0x0);
    }
    else {
      QQmlType::sourceUrl();
      this = (QObject *)createComponent((QUrl *)&local_20,param_4);
      QUrl::~QUrl((QUrl *)&local_20);
LAB_003b50c4:
      if (this == (QObject *)0x0) goto LAB_003b4f78;
    }
    (*(code *)**(undefined8 **)this)(this);
    cVar1 = FUN_003b4364();
    if (cVar1 == '\0') goto LAB_003b4e50;
    (**(code **)(*(long *)this + 0x20))(this);
    pQVar5 = (QQmlEngine *)QQmlContext::engine();
    local_30 = &DAT_00404ef0;
    QUrl::QUrl((QUrl *)&local_28,&local_30,0);
    QQmlComponent::QQmlComponent((QQmlComponent *)&local_20,pQVar5,(QUrl *)&local_28,(QObject *)0x0)
    ;
    QUrl::~QUrl((QUrl *)&local_28);
    FUN_0021a56c(&local_30);
    this = (QObject *)QQmlComponent::create((QQmlContext *)&local_20);
    QQmlComponent::~QQmlComponent((QQmlComponent *)&local_20);
    if (this != (QObject *)0x0) goto LAB_003b4e50;
  }
LAB_003b4f78:
  local_20 = 2;
  uStack_18 = 0;
  local_8 = "default";
  local_10 = 0;
  QMessageLogger::warning();
  puVar4 = (undefined8 *)FUN_00229d88(aQStack_48,"QuickDesigner: Cannot create an object of type");
  local_40 = QString::fromLatin1_helper("%1 %2,%3",8);
  QString::arg(auStack_38,&local_40,param_1,0,0x20);
  QString::arg(&local_30,auStack_38,(long)param_2,0,10,0x20);
  QString::arg((QUrl *)&local_28,&local_30,(long)param_3,0,10,0x20);
  QDebug::putString((QChar *)puVar4,local_28 + *(long *)(local_28 + 0x10));
  if (((QTextStream *)*puVar4)[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*puVar4,' ');
  }
  FUN_00229d88(puVar4,"- type isn\'t known to declarative meta type system");
  FUN_0021a56c((QUrl *)&local_28);
  FUN_0021a56c(&local_30);
  FUN_0021a56c(auStack_38);
  FUN_0021a56c(&local_40);
  this = (QObject *)0x0;
  QDebug::~QDebug(aQStack_48);
LAB_003b4e50:
  tweakObjects(this);
  if ((this != (QObject *)0x0) && (lVar3 = QQmlEngine::contextForObject(this), lVar3 == 0)) {
    QQmlEngine::setContextForObject(this,param_4);
  }
  QQmlEngine::setObjectOwnership(this,0);
  QQmlType::~QQmlType((QQmlType *)&local_50);
  ComponentCompleteDisabler::~ComponentCompleteDisabler(aCStack_58);
  return this;
}

