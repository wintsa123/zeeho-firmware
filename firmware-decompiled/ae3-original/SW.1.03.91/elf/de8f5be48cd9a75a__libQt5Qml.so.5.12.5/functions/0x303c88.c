// 功能：功能未能确认；可见对 QDir::isRelativePath、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00303c88
// address: 0x303c88
// body: available
// range: 0x303c88-0x303fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00303c88(undefined8 *param_1,long param_2,QString *param_3,QString *param_4,QString *param_5,
            QString *param_6,undefined8 param_7,QString *param_8)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  QString *pQVar4;
  undefined1 auStack_68 [8];
  QString *local_60;
  QString *pQStack_58;
  QString *local_50;
  QString *local_48;
  QString *pQStack_40;
  QString *local_38;
  QString *local_30;
  undefined *puStack_28;
  QString *local_20;
  QString *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001ba004(auStack_68,param_2 + 0x30);
  cVar1 = QDir::isRelativePath(param_5);
  if (cVar1 == '\0') {
    FUN_00309fa4(auStack_68,param_5);
  }
  FUN_00309aa4(&local_60,auStack_68);
  FUN_00309acc(&pQStack_58,auStack_68);
  do {
    pQVar4 = local_60;
    if (pQStack_58 == local_60) {
      cVar1 = FUN_003011a8();
      if (cVar1 != '\0') {
        local_20 = (QString *)0x2;
        pQStack_18 = (QString *)0x0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::debug();
        uVar3 = FUN_001b8980((QDebug *)&local_30,
                             "QQmlImportDatabase::resolvePlugin: Could not resolve plugin");
        uVar3 = FUN_001d5f84(uVar3,param_6);
        uVar3 = FUN_001b8980(uVar3,"in");
        FUN_001d5f84(uVar3,param_4);
        QDebug::~QDebug((QDebug *)&local_30);
      }
      *param_1 = &QArrayData::shared_null;
LAB_00303ed0:
      FUN_001b9f7c(auStack_68);
      return param_1;
    }
    local_50 = (QString *)&QArrayData::shared_null;
    FUN_001d5efc(&local_20,".");
    cVar2 = QString::operator==(pQVar4,local_20,pQStack_18);
    if (cVar2 == '\0') {
      cVar2 = QDir::isRelativePath(pQVar4);
      if (cVar2 == '\0') goto LAB_00303efc;
      pQStack_18 = pQVar4;
LAB_00303dac:
      local_20 = (QString *)&local_30;
      puStack_28 = &DAT_00398cf0;
      local_30 = param_4;
      FUN_002ef8a4((QString *)&pQStack_40,&local_20);
      QDir::cleanPath((QString *)&pQStack_40);
      pQVar4 = local_50;
      local_50 = local_38;
      local_38 = pQVar4;
      FUN_001be5ec(&local_38);
      FUN_001be5ec((QString *)&pQStack_40);
    }
    else {
      if ((cVar1 != '\0') && (*(int *)(*(long *)param_5 + 4) != 0)) {
        FUN_001d5efc(&local_20,".");
        cVar2 = QString::operator==(param_5,local_20,pQStack_18);
        if (cVar2 == '\0') {
          pQStack_18 = param_5;
          goto LAB_00303dac;
        }
      }
      pQVar4 = param_4;
LAB_00303efc:
      QString::operator=((QString *)&local_50,pQVar4);
    }
    cVar2 = QString::startsWith((QString *)&local_50,0x3a,1);
    if (cVar2 != '\0') {
      QCoreApplication::applicationDirPath();
      pQVar4 = local_50;
      local_50 = local_20;
      local_20 = pQVar4;
      FUN_001be5ec(&local_20);
    }
    cVar2 = QString::endsWith((QString *)&local_50,0x2f,1);
    if (cVar2 == '\0') {
      FUN_001d14ec((QString *)&local_50,0x2f);
    }
    local_20 = param_8;
    pQStack_18 = param_6;
    FUN_00309dc8((QString *)&local_50,&local_20);
    FUN_00309aa4(&local_48,param_7);
    FUN_00309acc((QString *)&pQStack_40,param_7);
    for (; local_48 != pQStack_40; local_48 = local_48 + 8) {
      pQStack_18 = local_48;
      local_20 = (QString *)&local_50;
      FUN_00239bd0(&local_30,&local_20);
      QQmlTypeLoader::absoluteFilePath(param_3);
      FUN_001be5ec(&local_30);
      if (*(int *)(local_38 + 4) != 0) {
        *param_1 = local_38;
        FUN_001b9930();
        FUN_001be5ec(&local_38);
        FUN_001be5ec((QString *)&local_50);
        goto LAB_00303ed0;
      }
      FUN_001be5ec(&local_38);
    }
    FUN_001be5ec((QString *)&local_50);
    local_60 = local_60 + 8;
  } while( true );
}

