// 功能：功能未能确认；可见对 QQmlMetaType::isModule、QQmlError::QQmlError 的调用。
// rea decompile_all
// name: FUN_003074a4
// address: 0x3074a4
// body: available
// range: 0x3074a4-0x3077ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003074a4(undefined8 param_1,QString *param_2,undefined8 param_3,int param_4,int param_5,
                 long *param_6,undefined8 param_7,char param_8,undefined8 param_9,
                 undefined8 param_10)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  QQmlError aQStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  QString aQStack_58 [8];
  undefined1 auStack_50 [72];
  char local_8;
  
  uVar2 = FUN_0030194c(param_1,param_3);
  lVar3 = FUN_0030319c(param_1,uVar2,param_2,param_7,param_4,param_5,1,param_10,0);
  if (param_8 != '\0') {
    return param_8;
  }
  FUN_002e443c(auStack_50);
  if (*(int *)(*param_6 + 4) != 0) {
    cVar1 = FUN_0030302c(param_1,param_6,param_2,auStack_50,param_10);
    if (cVar1 == '\0') goto LAB_00307618;
    if (local_8 != '\0') {
      FUN_002e58b8(aQStack_58,auStack_50);
      cVar1 = FUN_00306b08(param_1,aQStack_58,param_2,param_4,param_5,param_9,auStack_50,param_10);
      FUN_001be5ec(aQStack_58);
      if ((cVar1 == '\0') ||
         (cVar1 = FUN_00306404(lVar3,param_7,auStack_50,uVar2,param_10), cVar1 == '\0'))
      goto LAB_00307618;
    }
  }
  if (((param_4 >= 0 && param_5 < 0) == param_4 < 0) &&
     (cVar1 = QQmlMetaType::isModule(param_2,param_4,param_5), cVar1 != '\0')) {
LAB_0030755c:
    FUN_00309a18(auStack_50);
    return '\x01';
  }
  if ((*(int *)(*(long *)(lVar3 + 0x28) + 0x14) == 0) &&
     (*(int *)(*(long *)(lVar3 + 0x30) + 0xc) == *(int *)(*(long *)(lVar3 + 0x30) + 8))) {
    QQmlError::QQmlError(aQStack_78);
    puVar4 = auStack_60;
    cVar1 = QQmlMetaType::isAnyModule(param_2);
    if (cVar1 == '\0') {
      FUN_0030996c(puVar4,"module \"%1\" is not installed",0,0xffffffff);
      QString::arg(aQStack_58,puVar4,param_2,0,0x20);
      QQmlError::setDescription(aQStack_78,aQStack_58);
      FUN_001be5ec(aQStack_58);
    }
    else {
      FUN_0030996c(auStack_70,"module \"%1\" version %2.%3 is not installed",0,0xffffffff);
      QString::arg(auStack_68,auStack_70,param_2,0,0x20);
      QString::arg(puVar4,auStack_68,(long)param_4,0,10,0x20);
      QString::arg(aQStack_58,puVar4,(long)param_5,0,10,0x20);
      QQmlError::setDescription(aQStack_78,aQStack_58);
      FUN_001be5ec(aQStack_58);
      FUN_001be5ec(puVar4);
      FUN_001be5ec(auStack_68);
      puVar4 = auStack_70;
    }
    FUN_001be5ec(puVar4);
    FUN_002eec54(param_10,aQStack_78);
    QQmlError::~QQmlError(aQStack_78);
  }
  else if (((param_4 >= 0 && param_5 < 0) != param_4 < 0) ||
          ((local_8 == '\0' ||
           (cVar1 = FUN_00302138(auStack_50,param_2,param_4,param_5,param_10), cVar1 != '\0'))))
  goto LAB_0030755c;
LAB_00307618:
  FUN_00309a18(auStack_50);
  return '\0';
}

