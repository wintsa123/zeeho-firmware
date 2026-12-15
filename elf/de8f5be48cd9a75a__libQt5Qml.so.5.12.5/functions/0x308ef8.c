// 功能：功能未能确认；可见对 QString::endsWith、QQmlTypeLoader::engine 的调用。
// rea decompile_all
// name: FUN_00308ef8
// address: 0x308ef8
// body: available
// range: 0x308ef8-0x30945f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00308ef8(long param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,char param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QQmlEngine *this;
  long *plVar6;
  undefined8 uVar7;
  code *pcVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  undefined8 ****local_88;
  undefined8 ****local_80;
  undefined8 *local_78;
  QString aQStack_70 [8];
  QString aQStack_68 [8];
  QUrl aQStack_60 [8];
  QUrl aQStack_58 [8];
  undefined8 ****local_50;
  undefined *puStack_48;
  char local_8;
  
  lVar5 = FUN_0030194c(param_1,param_3);
  local_88 = (undefined8 ****)*param_2;
  FUN_001b9930();
  cVar3 = QString::endsWith(&local_88,0x2f,1);
  puStack_48 = &DAT_003e7df8;
  if (cVar3 == '\0') {
    puStack_48 = &DAT_003e7e08;
  }
  local_50 = &local_88;
  FUN_0020b594(aQStack_58,(QString *)&local_50);
  FUN_003012d8((QString *)&local_80,param_1 + 8,aQStack_58);
  FUN_001be5ec(aQStack_58);
  this = (QQmlEngine *)QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_1 + 0x50));
  plVar6 = (long *)QQmlEngine::urlInterceptor(this);
  if (plVar6 != (long *)0x0) {
    pcVar8 = *(code **)(*plVar6 + 0x10);
    QUrl::QUrl(aQStack_60,(QString *)&local_80,0);
    (*pcVar8)(aQStack_58,plVar6,aQStack_60,2);
    QUrl::toString((QString *)&local_50,aQStack_58,0);
    ppppuVar2 = local_80;
    local_80 = local_50;
    local_50 = ppppuVar2;
    FUN_001be5ec((QString *)&local_50);
    QUrl::~QUrl(aQStack_58);
    QUrl::~QUrl(aQStack_60);
  }
  local_78 = &QArrayData::shared_null;
  auVar10 = QQmlFile::isLocalFile((QString *)&local_80);
  if ((auVar10._0_8_ & 0xff) == 0) {
    if ((*(int *)(*(long *)(lVar5 + 8) + 4) == 0) && (param_7 == '\0')) {
      if (param_6 == '\0') {
        QQmlError::QQmlError((QQmlError *)aQStack_60);
        FUN_0030996c(aQStack_58,"import \"%1\" has no qmldir and no namespace",0,0xffffffff);
        QString::arg((QString *)&local_50,aQStack_58,&local_88,0,0x20);
        QQmlError::setDescription((QQmlError *)aQStack_60,(QString *)&local_50);
        FUN_001be5ec((QString *)&local_50);
        FUN_001be5ec(aQStack_58);
        QUrl::QUrl((QUrl *)&local_50,(QString *)&local_80,0);
        QQmlError::setUrl((QQmlError *)aQStack_60,(QUrl *)&local_50);
        QUrl::~QUrl((QUrl *)&local_50);
        FUN_002eec54(param_9,(QQmlError *)aQStack_60);
        QQmlError::~QQmlError((QQmlError *)aQStack_60);
      }
      goto LAB_00309148;
    }
  }
  else {
    QQmlFile::urlToLocalFileOrQrc((QQmlFile *)&local_80,auVar10._8_8_);
    QString::lastIndexOf(aQStack_70,0x2f,0xffffffff,1);
    QString::left((int)aQStack_70);
    cVar3 = QQmlTypeLoader::directoryExists(*(QQmlTypeLoader **)(param_1 + 0x50),aQStack_68);
    if (cVar3 == '\0') {
      if (param_6 == '\0') {
        QQmlError::QQmlError((QQmlError *)aQStack_60);
        FUN_0030996c(aQStack_58,"\"%1\": no such directory",0,0xffffffff);
        QString::arg((QString *)&local_50,aQStack_58,param_2,0,0x20);
        QQmlError::setDescription((QQmlError *)aQStack_60,(QString *)&local_50);
        FUN_001be5ec((QString *)&local_50);
        FUN_001be5ec(aQStack_58);
        QUrl::QUrl((QUrl *)&local_50,(QString *)&local_80,0);
        QQmlError::setUrl((QQmlError *)aQStack_60,(QUrl *)&local_50);
        QUrl::~QUrl((QUrl *)&local_50);
        FUN_002eec54(param_9,(QQmlError *)aQStack_60);
        QQmlError::~QQmlError((QQmlError *)aQStack_60);
      }
      param_7 = '\0';
      FUN_001be5ec(aQStack_68);
      FUN_001be5ec(aQStack_70);
      goto LAB_00309148;
    }
    FUN_00308c54((QString *)&local_50,param_1,aQStack_68,param_8);
    ppppuVar2 = local_88;
    local_88 = local_50;
    local_50 = ppppuVar2;
    FUN_001be5ec((QString *)&local_50);
    cVar3 = QString::endsWith(&local_88,0x2f,1);
    if (cVar3 != '\0') {
      QString::chop((int)&local_88);
    }
    QQmlTypeLoader::absoluteFilePath(*(QString **)(param_1 + 0x50));
    iVar1 = *(int *)((long)local_50 + 4);
    FUN_001be5ec((QString *)&local_50);
    if (iVar1 != 0) {
      QString::operator=((QString *)&local_78,aQStack_70);
    }
    FUN_001be5ec(aQStack_68);
    FUN_001be5ec(aQStack_70);
  }
  FUN_003012d8((QString *)aQStack_60,param_1 + 8,param_2);
  cVar3 = QString::endsWith((QString *)aQStack_60,0x2f,1);
  if ((cVar3 == '\0') && (cVar3 = QString::endsWith((QString *)aQStack_60,0x5c,1), cVar3 == '\0')) {
    FUN_001d14ec((QString *)aQStack_60,0x2f);
  }
  if (param_6 == '\0') {
LAB_00309374:
    uVar7 = FUN_0030319c(param_1,lVar5,&local_88,(QString *)aQStack_60,param_4,param_5,2,param_9,
                         param_6);
    if (param_7 == '\0') {
      if (*(int *)((long)local_78 + 4) == 0) {
        param_7 = '\x01';
      }
      else {
        FUN_002e443c((QString *)&local_50);
        cVar3 = FUN_0030302c(param_1,&local_78,&local_88,(QString *)&local_50,param_9);
        if (cVar3 == '\0') {
LAB_0030944c:
          FUN_00309a18((QString *)&local_50);
        }
        else {
          if (local_8 != '\0') {
            FUN_002e58b8(aQStack_58,(QString *)&local_50);
            cVar4 = FUN_00306b08(param_1,aQStack_58,&local_88,param_4,param_5,param_8,
                                 (QString *)&local_50,param_9);
            FUN_001be5ec(aQStack_58);
            if ((cVar4 == '\0') ||
               (cVar4 = FUN_00306404(uVar7,(QString *)aQStack_60,(QString *)&local_50,lVar5,param_9)
               , cVar4 == '\0')) goto LAB_0030944c;
          }
          FUN_00309a18((QString *)&local_50);
          param_7 = cVar3;
        }
      }
    }
  }
  else {
    plVar6 = (long *)FUN_001b99a4(lVar5);
    do {
      plVar9 = plVar6;
      plVar6 = (long *)FUN_001b9ac0(lVar5);
      if (plVar9 == plVar6) goto LAB_00309374;
      cVar3 = operator==((QString *)(*plVar9 + 8),(QString *)aQStack_60);
      plVar6 = plVar9 + 1;
    } while (cVar3 == '\0');
    *(undefined1 *)(*plVar9 + 0x21) = 1;
    param_7 = cVar3;
  }
  FUN_001be5ec((QString *)aQStack_60);
LAB_00309148:
  FUN_001be5ec(&local_78);
  FUN_001be5ec((QString *)&local_80);
  FUN_001be5ec(&local_88);
  return param_7;
}

