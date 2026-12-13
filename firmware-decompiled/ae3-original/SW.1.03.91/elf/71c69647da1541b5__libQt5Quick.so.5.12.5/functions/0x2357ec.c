// 功能：功能未能确认；可见对 QQmlPropertyPrivate::create、QQmlProperty::isValid 的调用。
// rea decompile_all
// name: FUN_002357ec
// address: 0x2357ec
// body: available
// range: 0x2357ec-0x235953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlProperty * FUN_002357ec(QQmlProperty *param_1,long param_2,QString *param_3)

{
  char cVar1;
  QObject *pQVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  QQmlContextData *pQVar6;
  QObject *pQVar7;
  QQmlProperty aQStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  pQVar7 = *(QObject **)(param_2 + 8);
  if (((*(byte *)(*(long *)(pQVar7 + 8) + 0x20) & 0xc) == 0) &&
     (lVar4 = *(long *)(*(long *)(pQVar7 + 8) + 0x60), lVar4 != 0)) {
    pQVar6 = *(QQmlContextData **)(lVar4 + 0x28);
  }
  else {
    pQVar6 = (QQmlContextData *)0x0;
  }
  pQVar2 = (QObject *)FUN_002375c8(param_2 + 0x78);
  QQmlPropertyPrivate::create(pQVar2,param_3,pQVar6);
  cVar1 = QQmlProperty::isValid();
  if (cVar1 == '\0') {
    QtQml::qmlWarning(pQVar7);
    pcVar5 = "Cannot assign to non-existent property \"%1\"";
  }
  else {
    uVar3 = QQmlProperty::type();
    if (((uVar3 & 2) != 0) || (cVar1 = QQmlProperty::isWritable(), cVar1 != '\0')) {
      QQmlProperty::QQmlProperty(param_1,aQStack_28);
      goto LAB_002358d0;
    }
    QtQml::qmlWarning(pQVar7);
    pcVar5 = "Cannot assign to read-only property \"%1\"";
  }
  QMetaObject::tr((char *)&QQuickPropertyChanges::staticMetaObject,pcVar5,0);
  QString::arg(auStack_18,auStack_20,param_3,0,0x20);
  FUN_00229ea8(aQStack_10,auStack_18);
  FUN_0021a56c(auStack_18);
  FUN_0021a56c(auStack_20);
  QQmlInfo::~QQmlInfo(aQStack_10);
  QQmlProperty::QQmlProperty(param_1);
LAB_002358d0:
  QQmlProperty::~QQmlProperty(aQStack_28);
  return param_1;
}

