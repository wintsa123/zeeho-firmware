// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_003033b4
// address: 0x3033b4
// body: available
// range: 0x3033b4-0x3038b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003033b4(undefined8 param_1,long *param_2,QQmlImports *param_3,QString *param_4,QString *param_5
            ,int param_6,long param_7)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  QQmlError *this;
  undefined8 *puVar7;
  QString *pQVar8;
  QString *pQVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  long local_40;
  QQmlError aQStack_38 [8];
  QQmlError aQStack_30 [8];
  long local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar3 = FUN_003011a8();
  if (cVar3 != '\0') {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::debug();
    *(undefined1 *)(local_28 + 0x20) = 0;
    uVar4 = FUN_001b8980((QDebug *)&local_28,"QQmlImportDatabase::registerPluginTypes: ");
    uVar4 = FUN_001d5f84(uVar4,param_4);
    uVar4 = FUN_001b8980(uVar4," from ");
    FUN_001d5f84(uVar4,param_3);
    QDebug::~QDebug((QDebug *)&local_28);
  }
  if ((param_2 == (long *)0x0) ||
     (plVar5 = (long *)(**(code **)(*param_2 + 8))
                                 (param_2,"org.qt-project.Qt.QQmlTypesExtensionInterface/1.0"),
     plVar5 == (long *)0x0)) {
    if (param_7 == 0) {
      return 0;
    }
    QQmlError::QQmlError(aQStack_30);
    FUN_0030996c(&local_28,
                 "Module loaded for URI \'%1\' does not implement QQmlTypesExtensionInterface",0,
                 0xffffffff);
    QString::arg((QString *)&local_20,&local_28,param_5,0,0x20);
    QQmlError::setDescription(aQStack_30,(QString *)&local_20);
    FUN_001be5ec((QString *)&local_20);
    FUN_001be5ec(&local_28);
    FUN_002eec54(param_7,aQStack_30);
    QQmlError::~QQmlError(aQStack_30);
    return 0;
  }
  QString::toUtf8_helper(param_4);
  lVar6 = *(long *)(local_58 + 0x10);
  FUN_002d74f0(auStack_50);
  uVar4 = QQmlMetaType::typeRegistrationLock();
  FUN_002a403c(auStack_48,uVar4);
  if (*(int *)(*(long *)param_5 + 4) == 0) {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    *(undefined1 *)(local_40 + 0x20) = 0;
    FUN_0030996c(aQStack_38,
                 "Module \'%1\' does not contain a module identifier directive - it cannot be protected from external registrations."
                 ,0,0xffffffff);
    QString::arg(aQStack_30,aQStack_38,param_4,0,0x20);
    FUN_00259b28(&local_28,aQStack_30);
    FUN_001b8980((QDebug *)&local_40,local_28 + *(long *)(local_28 + 0x10));
    FUN_001b9960(&local_28);
    FUN_001be5ec(aQStack_30);
    FUN_001be5ec(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
LAB_003036c0:
    QQmlMetaType::setTypeRegistrationNamespace(param_5);
    auVar11 = QMetaObject::cast((QObject *)&QQmlExtensionPlugin::staticMetaObject);
    if (auVar11._0_8_ != 0) {
      lVar10 = *(long *)(auVar11._0_8_ + 8);
      QQmlImports::urlFromLocalFileOrQrcOrUrl(param_3,auVar11._8_8_);
      puVar7 = *(undefined8 **)(lVar10 + 0x70);
      *(undefined8 **)(lVar10 + 0x70) = local_20;
      local_20 = puVar7;
      QUrl::~QUrl((QUrl *)&local_20);
    }
    (**(code **)(*plVar5 + 0x10))(plVar5,local_58 + lVar6);
    local_20 = &QArrayData::shared_null;
    QQmlMetaType::setTypeRegistrationNamespace((QString *)&local_20);
    FUN_001be5ec((QUrl *)&local_20);
    FUN_002a4078(auStack_48);
    FUN_001ba004((QUrl *)&local_20,auStack_50);
    iVar1 = *(int *)(local_20 + 1);
    iVar2 = *(int *)((long)local_20 + 0xc);
    FUN_001b9f7c((QUrl *)&local_20);
    if (iVar2 == iVar1) {
      uVar4 = 1;
      goto LAB_003038a0;
    }
    if (param_7 != 0) {
      FUN_001ba004(&local_28,auStack_50);
      FUN_001d7070(&local_28);
      pQVar8 = (QString *)FUN_001b99a4(&local_28);
      FUN_001d7070(&local_28);
      pQVar9 = (QString *)FUN_001b9ac0(&local_28);
      for (; pQVar8 != pQVar9; pQVar8 = pQVar8 + 8) {
        QQmlError::QQmlError((QQmlError *)&local_20);
        QQmlError::setDescription((QQmlError *)&local_20,pQVar8);
        FUN_002eec54(param_7,(QUrl *)&local_20);
        QQmlError::~QQmlError((QQmlError *)&local_20);
      }
      FUN_001b9f7c(&local_28);
    }
  }
  else {
    cVar3 = operator==(param_5,param_4);
    if (cVar3 == '\0') {
      if (param_7 != 0) {
        this = aQStack_38;
        QQmlError::QQmlError(this);
        FUN_0030996c(aQStack_30,"Module namespace \'%1\' does not match import URI \'%2\'",0,
                     0xffffffff);
        QString::arg(&local_28,aQStack_30,param_5,0,0x20);
        QString::arg((QString *)&local_20,&local_28,param_4,0,0x20);
        QQmlError::setDescription(this,(QString *)&local_20);
        FUN_001be5ec((QString *)&local_20);
        FUN_001be5ec(&local_28);
        FUN_001be5ec(aQStack_30);
        FUN_002eec54(param_7,this);
LAB_0030359c:
        QQmlError::~QQmlError(this);
      }
    }
    else {
      cVar3 = QQmlMetaType::namespaceContainsRegistrations(param_5,param_6);
      if (cVar3 == '\0') {
        QQmlMetaType::protectNamespace(param_5);
        goto LAB_003036c0;
      }
      if (param_7 != 0) {
        this = aQStack_30;
        QQmlError::QQmlError(this);
        FUN_0030996c(&local_28,"Namespace \'%1\' has already been used for type registration",0,
                     0xffffffff);
        QString::arg((QString *)&local_20,&local_28,param_5,0,0x20);
        QQmlError::setDescription(this,(QString *)&local_20);
        FUN_001be5ec((QString *)&local_20);
        FUN_001be5ec(&local_28);
        FUN_002eec54(param_7,this);
        goto LAB_0030359c;
      }
    }
    FUN_002a4078(auStack_48);
  }
  uVar4 = 0;
LAB_003038a0:
  FUN_002d7610(auStack_50);
  FUN_001b9960(&local_58);
  return uVar4;
}

