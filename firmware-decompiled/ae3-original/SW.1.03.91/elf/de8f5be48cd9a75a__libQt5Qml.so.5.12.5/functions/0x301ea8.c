// 功能：功能未能确认；可见对 QUrl::QUrl、QQmlMetaType::qmlType 的调用。
// rea decompile_all
// name: FUN_00301ea8
// address: 0x301ea8
// body: available
// range: 0x301ea8-0x302137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlType *
FUN_00301ea8(QQmlType *param_1,undefined8 param_2,QQmlType *param_3,char param_4,long param_5,
            uint param_6,uint param_7)

{
  int iVar1;
  bool bVar2;
  QString *this;
  QStringList *pQVar3;
  undefined2 local_68 [4];
  QQmlMetaType aQStack_60 [8];
  long local_58;
  undefined1 auStack_50 [8];
  undefined2 local_48 [4];
  QString aQStack_40 [8];
  long local_38;
  long local_30;
  int local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined *local_18;
  undefined8 local_10;
  RegisterCompositeSingletonType *local_8;
  
  bVar2 = false;
  pQVar3 = (QStringList *)(ulong)param_6;
  this = (QString *)(ulong)param_7;
  QUrl::QUrl((QUrl *)aQStack_60,param_2);
  QQmlMetaType::qmlType(aQStack_60,(QUrl *)0x0,bVar2);
  if (*(long *)param_1 == 0) {
    local_20 = CONCAT62(local_20._2_6_,0x2e);
    iVar1 = QHashedStringRef::indexOf((QHashedStringRef *)param_3,(QChar *)&local_20,0);
    if (-1 < iVar1) goto LAB_00302050;
    local_30 = *(long *)param_3;
    local_28 = *(int *)(param_3 + 8);
    local_24 = *(undefined4 *)(param_3 + 0xc);
    while( true ) {
      QHashedStringRef::toString();
      QString::toUtf8_helper((QString *)&local_20);
      param_3 = (QQmlType *)&local_38;
      FUN_001be5ec((QChar *)&local_20);
      FUN_002d74f0(auStack_50);
      local_20 = 0;
      local_10 = 0;
      local_8 = (RegisterCompositeSingletonType *)0x0;
      local_18 = &DAT_0038f243;
      if (param_4 == '\0') {
        QUrl::QUrl((QUrl *)&local_20,(QUrl *)aQStack_60);
        local_10 = CONCAT44((int)this,(int)pQVar3);
        local_8 = (RegisterCompositeSingletonType *)
                  (*(RegisterCompositeType **)(local_58 + 0x10) + local_58);
        QQmlMetaType::registerCompositeType
                  ((QQmlMetaType *)&local_20,*(RegisterCompositeType **)(local_58 + 0x10));
      }
      else {
        QUrl::QUrl((QUrl *)&local_20,(QUrl *)aQStack_60);
        local_10 = CONCAT44((int)this,(int)pQVar3);
        local_8 = *(RegisterCompositeSingletonType **)(local_58 + 0x10) + local_58;
        QQmlMetaType::registerCompositeSingletonType
                  ((QQmlMetaType *)&local_20,*(RegisterCompositeSingletonType **)(local_58 + 0x10));
      }
      QQmlType::operator=(param_1,param_3);
      QQmlType::~QQmlType(param_3);
      QUrl::~QUrl((QUrl *)&local_20);
      if (*(long *)param_1 != 0) goto LAB_00302100;
      pQVar3 = (QStringList *)local_48;
      this = aQStack_40;
      if (param_5 != 0) break;
      local_20 = 2;
      local_18 = (undefined *)0x0;
      local_10 = 0;
      local_8 = (RegisterCompositeSingletonType *)0x381bd9;
      FUN_001ba004(pQVar3,auStack_50);
      local_68[0] = 10;
      QtPrivate::QStringList_join(pQVar3,(QChar *)local_68,1);
      QString::toLatin1_helper_inplace(this);
      iVar1 = QMessageLogger::fatal((char *)&local_20,"%s",local_38 + *(long *)(local_38 + 0x10));
LAB_00302050:
      local_30 = *(long *)param_3 + ((long)iVar1 + 1) * 2;
      local_28 = (*(int *)(param_3 + 8) - iVar1) + -1;
      local_24 = 0;
    }
    QQmlError::QQmlError((QQmlError *)this);
    FUN_001ba004(param_3,auStack_50);
    local_48[0] = 10;
    QtPrivate::QStringList_join((QStringList *)param_3,(QChar *)pQVar3,1);
    QQmlError::setDescription((QQmlError *)this,(QString *)&local_20);
    FUN_001be5ec((QChar *)&local_20);
    FUN_001b9f7c(param_3);
    FUN_002eec54(param_5,this);
    QQmlError::~QQmlError((QQmlError *)this);
LAB_00302100:
    FUN_002d7610(auStack_50);
    FUN_001b9960(&local_58);
  }
  QUrl::~QUrl((QUrl *)aQStack_60);
  return param_1;
}

