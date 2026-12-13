// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00306b08
// address: 0x306b08
// body: available
// range: 0x306b08-0x3074a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00306b08(long param_1,QString *param_2,long *param_3,undefined4 param_4,undefined4 param_5,
            long param_6,QQmlDirParser *param_7,long param_8)

{
  undefined8 *puVar1;
  QString *pQVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  QQmlError *pQVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 auStack_90 [8];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined1 auStack_78 [8];
  QString *local_70;
  QString *local_68;
  QQmlError aQStack_60 [8];
  QQmlError aQStack_58 [8];
  long local_50;
  QQmlError aQStack_48 [8];
  QQmlError aQStack_40 [8];
  QQmlError aQStack_38 [8];
  long local_30;
  long local_28;
  long *local_20;
  QQmlError *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar3 = FUN_003011a8();
  if (cVar3 != '\0') {
    local_20 = (long *)0x2;
    pQStack_18 = (QQmlError *)0x0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::debug();
    *(undefined1 *)(local_30 + 0x20) = 0;
    uVar8 = FUN_001b8980((QDebug *)&local_30,"QQmlImports(");
    FUN_001f5964(&local_28,param_1 + 8);
    uVar8 = FUN_001b8980(uVar8,local_28 + *(long *)(local_28 + 0x10));
    uVar8 = FUN_001b8980(uVar8,")::importExtension: ");
    uVar8 = FUN_001b8980(uVar8,"loaded ");
    FUN_001d5f84(uVar8,param_2);
    FUN_001b9960(&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  if ((DAT_00405dd8 != '\0') && (cVar3 = QQmlDirParser::designerSupported(param_7), cVar3 == '\0'))
  {
    if (param_8 == 0) {
      return 0;
    }
    QQmlError::QQmlError(aQStack_38);
    FUN_0030996c(&local_30,"module does not support the designer \"%1\"",0,0xffffffff);
    FUN_002e4494(&local_28,param_7);
    QString::arg((QString *)&local_20,&local_30,&local_28,0,0x20);
    QQmlError::setDescription(aQStack_38,(QString *)&local_20);
    FUN_001be5ec((QString *)&local_20);
    FUN_001be5ec(&local_28);
    FUN_001be5ec(&local_30);
    QUrl::fromLocalFile(param_2);
    QQmlError::setUrl(aQStack_38,(QUrl *)&local_20);
    QUrl::~QUrl((QUrl *)&local_20);
    FUN_002eec54(param_8,aQStack_38);
    QQmlError::~QQmlError(aQStack_38);
    return 0;
  }
  FUN_002e453c((QUrl *)&local_20,param_7);
  iVar4 = FUN_001c02bc((QUrl *)&local_20);
  FUN_00309be8((QUrl *)&local_20);
  if (iVar4 != 0) {
    cVar3 = FUN_001f6458(param_6 + 0x40,param_2);
    if (cVar3 != '\0') {
      return 1;
    }
    FUN_002e4494(auStack_a0,param_7);
    local_98 = *(undefined8 *)param_2;
    FUN_001b9930();
    iVar5 = QString::lastIndexOf((QString *)&local_98,0x2f,0xffffffff,1);
    if (0 < iVar5) {
      QString::truncate((int)(QString *)&local_98);
    }
    FUN_002e453c(auStack_90,param_7);
    plVar9 = (long *)FUN_001b99a4(auStack_90);
    plVar10 = (long *)FUN_001b9ac0(auStack_90);
    iVar5 = 0;
    for (; plVar9 != plVar10; plVar9 = plVar9 + 1) {
      FUN_00303fd8(&local_50,param_6,*(undefined8 *)(param_1 + 0x50),(QString *)&local_98,
                   *plVar9 + 8);
      if (*(int *)(local_50 + 4) != 0) {
        iVar5 = iVar5 + 1;
        cVar3 = FUN_003067b8(param_6,&local_50,param_3,auStack_a0,param_4,param_8);
        if (cVar3 == '\0') {
          if (param_8 != 0) {
            FUN_002f0210(aQStack_48,param_8);
            QQmlError::QQmlError(aQStack_40);
            QQmlError::description();
            FUN_0030996c(&local_28,"plugin cannot be loaded for module \"%1\": %2",0,0xffffffff);
            local_20 = param_3;
            pQStack_18 = aQStack_38;
            QString::multiArg((int)&local_28,(QString **)0x2);
            FUN_001be5ec(&local_28);
            QQmlError::setDescription(aQStack_40,(QString *)&local_30);
            FUN_001be5ec((QString *)&local_30);
            FUN_001be5ec(aQStack_38);
            QUrl::fromLocalFile(param_2);
            QQmlError::setUrl(aQStack_40,(QUrl *)&local_20);
            QUrl::~QUrl((QUrl *)&local_20);
            FUN_002eec54(param_8,aQStack_40);
            QQmlError::~QQmlError(aQStack_40);
            QQmlError::~QQmlError(aQStack_48);
          }
          FUN_001be5ec(&local_50);
          goto LAB_00306ee4;
        }
      }
      FUN_001be5ec(&local_50);
    }
    if (iVar5 < iVar4) {
      iVar15 = 0;
      local_88 = &QListData::shared_null;
      do {
        uVar6 = *(uint *)(*param_3 + 4);
        do {
          local_28 = *param_3;
          FUN_001b9930();
          QQmlImports::versionString((QQmlImports *)&local_20,param_4,param_5,iVar15);
          QString::insert((int)(QString *)&local_28,(QChar *)(ulong)uVar6,
                          (int)local_20 + (int)local_20[2]);
          FUN_001be5ec((QUrl *)&local_20);
          FUN_001cc110(&local_88,(QString *)&local_28);
          uVar6 = QString::lastIndexOf(param_3,0x2e,uVar6 - 1,1);
          FUN_001be5ec((QString *)&local_28);
        } while (0 < (int)uVar6 && iVar15 != 2);
        iVar15 = iVar15 + 1;
      } while (iVar15 != 3);
      local_80 = &QArrayData::shared_null;
      cVar3 = FUN_00302b74(param_1,&local_80,param_3,&local_88,param_2,param_8);
      if (cVar3 == '\0') {
LAB_003072b8:
        FUN_00309c24(&local_80);
        FUN_001b9f7c(&local_88);
        goto LAB_00306ee4;
      }
      QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_98);
      QFileInfo::absoluteFilePath();
      QFileInfo::~QFileInfo((QFileInfo *)&local_20);
      FUN_00309aa4(&local_70,&local_88);
      FUN_00309acc(&local_68,&local_88);
      for (; pQVar2 = local_70, local_70 != local_68; local_70 = local_70 + 8) {
        iVar15 = 0;
        puVar1 = (undefined8 *)
                 ((long)local_80 + local_80[2] + (long)*(int *)((long)local_80 + 4) * 0x20);
        for (puVar14 = (undefined8 *)((long)local_80 + local_80[2]); puVar1 != puVar14;
            puVar14 = puVar14 + 4) {
          iVar7 = QJsonArray::size();
          iVar13 = 0;
          while (iVar7 != iVar13) {
            QJsonArray::at((int)puVar14 + 0x10);
            QJsonValue::toString();
            cVar3 = operator==(pQVar2,(QString *)&local_28);
            FUN_001be5ec((QString *)&local_28);
            iVar13 = iVar13 + 1;
            if (cVar3 != '\0') {
              iVar15 = iVar15 + 1;
              puVar11 = (undefined8 *)(*(code *)*puVar14)();
              cVar3 = FUN_0030662c(param_6,puVar11,auStack_78,param_3,auStack_a0,param_4,param_8);
              if (cVar3 == '\0') {
                if (param_8 != 0) {
                  FUN_002f0210(aQStack_60,param_8);
                  QQmlError::QQmlError(aQStack_58);
                  FUN_0030996c(&local_50,
                               "static plugin for module \"%1\" with name \"%2\" cannot be loaded: %3"
                               ,0,0xffffffff);
                  QString::arg(aQStack_48,&local_50,param_3,0,0x20);
                  (**(code **)*puVar11)(puVar11);
                  uVar8 = QMetaObject::className();
                  FUN_001be5a8(aQStack_40,uVar8,0xffffffff);
                  QString::arg(aQStack_38,aQStack_48,aQStack_40,0,0x20);
                  QQmlError::description();
                  QString::arg((QString *)&local_28,aQStack_38,&local_30,0,0x20);
                  QQmlError::setDescription(aQStack_58,(QString *)&local_28);
                  FUN_001be5ec((QString *)&local_28);
                  FUN_001be5ec(&local_30);
                  FUN_001be5ec(aQStack_38);
                  FUN_001be5ec(aQStack_40);
                  FUN_001be5ec(aQStack_48);
                  FUN_001be5ec(&local_50);
                  QUrl::fromLocalFile(param_2);
                  QQmlError::setUrl(aQStack_58,(QUrl *)&local_28);
                  QUrl::~QUrl((QUrl *)&local_28);
                  FUN_002eec54(param_8,aQStack_58);
                  QQmlError::~QQmlError(aQStack_58);
                  QQmlError::~QQmlError(aQStack_60);
                }
                QJsonValue::~QJsonValue((QJsonValue *)&local_20);
                FUN_001be5ec(auStack_78);
                goto LAB_003072b8;
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_20);
              break;
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_20);
          }
        }
        if (iVar15 != 0) goto LAB_00307308;
      }
      iVar15 = 0;
LAB_00307308:
      FUN_001be5ec(auStack_78);
      FUN_00309c24(&local_80);
      FUN_001b9f7c(&local_88);
    }
    else {
      iVar15 = 0;
    }
    if (iVar5 + iVar15 < iVar4) {
      if (param_8 != 0) {
        QQmlError::QQmlError(aQStack_48);
        if (iVar15 < 1 || iVar4 < 2) {
          pQVar12 = aQStack_40;
          FUN_0030996c(pQVar12,"module \"%1\" plugin \"%2\" not found",0,0xffffffff);
          QString::arg(aQStack_38,pQVar12,param_3,0,0x20);
          FUN_002e453c((QQmlError *)&local_30,param_7);
          uVar8 = FUN_00309c60((QQmlError *)&local_30,iVar5);
          QString::arg((QString *)&local_28,aQStack_38,uVar8,0,0x20);
          QQmlError::setDescription(aQStack_48,(QString *)&local_28);
          FUN_001be5ec((QString *)&local_28);
          FUN_00309be8((QQmlError *)&local_30);
          FUN_001be5ec(aQStack_38);
        }
        else {
          FUN_0030996c((QQmlError *)&local_30,"could not resolve all plugins for module \"%1\"",0,
                       0xffffffff);
          QString::arg((QString *)&local_28,(QQmlError *)&local_30,param_3,0,0x20);
          QQmlError::setDescription(aQStack_48,(QString *)&local_28);
          FUN_001be5ec((QString *)&local_28);
          pQVar12 = (QQmlError *)&local_30;
        }
        FUN_001be5ec(pQVar12);
        QUrl::fromLocalFile(param_2);
        QQmlError::setUrl(aQStack_48,(QUrl *)&local_28);
        QUrl::~QUrl((QUrl *)&local_28);
        FUN_002eec54(param_8,aQStack_48);
        QQmlError::~QQmlError(aQStack_48);
      }
LAB_00306ee4:
      FUN_00309be8(auStack_90);
      FUN_001be5ec((QString *)&local_98);
      FUN_001be5ec(auStack_a0);
      return 0;
    }
    FUN_003043fc(param_6 + 0x40,param_2);
    FUN_00309be8(auStack_90);
    FUN_001be5ec((QString *)&local_98);
    FUN_001be5ec(auStack_a0);
  }
  return 1;
}

