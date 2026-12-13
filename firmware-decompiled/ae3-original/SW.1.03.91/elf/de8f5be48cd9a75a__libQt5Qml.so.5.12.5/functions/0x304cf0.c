// 功能：功能未能确认；可见对 QQmlError::QQmlError、QQmlError::setDescription 的调用。
// rea decompile_all
// name: FUN_00304cf0
// address: 0x304cf0
// body: available
// range: 0x304cf0-0x305253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00304cf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long *param_7,long param_8,undefined4 param_9
                 ,undefined4 param_10)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  char local_59;
  undefined8 local_58;
  undefined8 local_50;
  QQmlError aQStack_48 [8];
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 local_28;
  long *local_20;
  undefined4 local_18;
  int local_14;
  long *local_10;
  undefined4 local_8;
  int local_4;
  
  local_59 = '\0';
  iVar5 = 0;
  while( true ) {
    iVar4 = FUN_001c02bc(param_1);
    if (iVar4 <= iVar5) {
      if (param_8 != 0) {
        QQmlError::QQmlError((QQmlError *)&local_20);
        if (local_59 == '\0') {
          pcVar8 = "is not a type";
        }
        else {
          pcVar8 = "is instantiated recursively";
        }
        FUN_0030996c((QString *)&local_10,pcVar8,0,0xffffffff);
        QQmlError::setDescription((QQmlError *)&local_20,(QString *)&local_10);
        FUN_001be5ec((QString *)&local_10);
        FUN_002eec54(param_8,(QQmlError *)&local_20);
        QQmlError::~QQmlError((QQmlError *)&local_20);
      }
      return '\0';
    }
    plVar6 = (long *)FUN_001c02cc(param_1,iVar5);
    lVar9 = *plVar6;
    cVar2 = FUN_003046ec(lVar9,param_2,param_3,param_4,param_5,param_6,param_7,&local_59,param_9,
                         param_10,param_8);
    if (cVar2 != '\0') break;
    iVar5 = iVar5 + 1;
  }
  if (DAT_004036a0 == 2) {
    DAT_004036a0 = 1;
    cVar3 = qEnvironmentVariableIsEmpty("QML_CHECK_TYPES");
    if (cVar3 == '\0') {
      qgetenv("QML_CHECK_TYPES");
      iVar4 = qstrcmp((QByteArray *)&local_10,"0");
      if ((iVar4 != 0) && (iVar4 = qstrcmp((QByteArray *)&local_10,"false"), iVar4 != 0)) {
        DAT_004036a0 = 0;
      }
      FUN_001b9960((QByteArray *)&local_10);
    }
  }
  if (DAT_004036a0 != 0) {
    return cVar2;
  }
  do {
    iVar5 = iVar5 + 1;
    iVar4 = FUN_001c02bc(param_1);
    if (iVar4 <= iVar5) {
      return cVar2;
    }
    plVar6 = (long *)FUN_001c02cc(param_1,iVar5);
    lVar10 = *plVar6;
    cVar3 = FUN_003046ec(lVar10,param_2,param_3,param_4,param_5,0,param_7,0,param_9,0,0);
  } while (cVar3 == '\0');
  if (param_8 == 0) {
    return '\0';
  }
  local_58 = *(undefined8 *)(lVar9 + 8);
  FUN_001b9930();
  local_50 = *(undefined8 *)(lVar10 + 8);
  FUN_001b9930();
  if (param_7 == (long *)0x0) goto LAB_00304fcc;
  local_14 = *(int *)(*param_7 + 4);
  local_18 = 0;
  local_20 = param_7;
  iVar5 = QStringRef::lastIndexOf(&local_20,0x2e,0xffffffff,1);
  if (iVar5 < 0) goto LAB_00304fcc;
  iVar5 = (int)&local_20;
  QStringRef::left(iVar5);
  local_20 = local_10;
  local_18 = local_8;
  local_14 = local_4;
  QStringRef::left(iVar5);
  cVar2 = QString::startsWith((QString *)&local_58,&local_20,1);
  if (cVar2 == '\0') {
    cVar2 = operator==((QString *)&local_58,(QString *)&local_10);
    if (cVar2 != '\0') {
      FUN_0030996c(&local_28,"local directory",0,0xffffffff);
      goto LAB_00304f70;
    }
  }
  else {
    QString::mid((int)(QString *)&local_58,local_14);
LAB_00304f70:
    uVar1 = local_58;
    local_58 = local_28;
    local_28 = uVar1;
    FUN_001be5ec(&local_28);
  }
  cVar2 = QString::startsWith((QString *)&local_50,&local_20,1);
  if (cVar2 == '\0') {
    cVar2 = operator==((QString *)&local_50,(QString *)&local_10);
    if (cVar2 == '\0') goto LAB_00304fcc;
    FUN_0030996c(&local_28,"local directory",0,0xffffffff);
  }
  else {
    QString::mid((int)(QString *)&local_50,local_14);
  }
  uVar1 = local_50;
  local_50 = local_28;
  local_28 = uVar1;
  FUN_001be5ec(&local_28);
LAB_00304fcc:
  QQmlError::QQmlError(aQStack_48);
  cVar2 = operator==((QString *)&local_58,(QString *)&local_50);
  if (cVar2 == '\0') {
    FUN_0030996c(&local_28,"is ambiguous. Found in %1 and in %2",0,0xffffffff);
    QString::arg(&local_20,&local_28,(QString *)&local_58,0,0x20);
    QString::arg((QString *)&local_10,&local_20,(QString *)&local_50,0,0x20);
    QQmlError::setDescription(aQStack_48,(QString *)&local_10);
    FUN_001be5ec((QString *)&local_10);
    FUN_001be5ec(&local_20);
    puVar7 = &local_28;
  }
  else {
    puVar7 = &uStack_40;
    FUN_0030996c(puVar7,"is ambiguous. Found in %1 in version %2.%3 and %4.%5",0,0xffffffff);
    QString::arg(auStack_38,puVar7,(QString *)&local_58,0,0x20);
    QString::arg(auStack_30,auStack_38,(long)*(int *)(lVar9 + 0x18),0,10,0x20);
    QString::arg(&local_28,auStack_30,(long)*(int *)(lVar9 + 0x1c),0,10,0x20);
    QString::arg(&local_20,&local_28,(long)*(int *)(lVar10 + 0x18),0,10,0x20);
    QString::arg((QString *)&local_10,&local_20,(long)*(int *)(lVar10 + 0x1c),0,10,0x20);
    QQmlError::setDescription(aQStack_48,(QString *)&local_10);
    FUN_001be5ec((QString *)&local_10);
    FUN_001be5ec(&local_20);
    FUN_001be5ec(&local_28);
    FUN_001be5ec(auStack_30);
    FUN_001be5ec(auStack_38);
  }
  FUN_001be5ec(puVar7);
  FUN_002eec54(param_8,aQStack_48);
  QQmlError::~QQmlError(aQStack_48);
  FUN_001be5ec((QString *)&local_50);
  FUN_001be5ec((QString *)&local_58);
  return '\0';
}

