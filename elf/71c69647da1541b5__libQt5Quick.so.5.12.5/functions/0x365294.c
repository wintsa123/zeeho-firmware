// 功能：功能未能确认；可见对 QJSValue::isUndefined、QJSValue::isCallable 的调用。
// rea decompile_all
// name: FUN_00365294
// address: 0x365294
// body: available
// range: 0x365294-0x365463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00365294(long param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  QJSValue aQStack_10 [16];
  
  cVar1 = QJSValue::isUndefined();
  if (cVar1 == '\0') {
    cVar1 = QJSValue::isCallable();
    if (cVar1 != '\0') {
      local_18 = &QListData::shared_null;
      QJSValue::QJSValue(aQStack_10,param_2);
      FUN_00369474(&local_18,aQStack_10);
      FUN_00369068(auStack_20,&local_18);
      QJSValue::~QJSValue(aQStack_10);
      FUN_00368f1c(&local_18);
      QJSValue::call((QList *)(param_1 + 0x678));
      dVar3 = (double)QJSValue::toNumber();
      QJSValue::~QJSValue(aQStack_10);
      cVar1 = qIsNaN(dVar3);
      if ((cVar1 != '\0') || (dVar3 <= 0.0)) {
        if (*(char *)(param_1 + 0x666) == '\0') {
          *(undefined1 *)(param_1 + 0x666) = 1;
          QtQml::qmlWarning(*(QObject **)(param_1 + 8));
          FUN_00229d88(aQStack_10,"columnWidthProvider did not return a valid width for column: ");
          FUN_00252eb0(aQStack_10,param_2);
          QQmlInfo::~QQmlInfo((QQmlInfo *)aQStack_10);
        }
        dVar3 = 50.0;
      }
      FUN_00368f1c(auStack_20);
      goto LAB_003653b0;
    }
    if (*(char *)(param_1 + 0x666) == '\0') {
      *(undefined1 *)(param_1 + 0x666) = 1;
      QtQml::qmlWarning(*(QObject **)(param_1 + 8));
      pcVar2 = "columnWidthProvider doesn\'t contain a function";
LAB_00365400:
      FUN_00229d88((QQmlInfo *)aQStack_10,pcVar2);
      QQmlInfo::~QQmlInfo((QQmlInfo *)aQStack_10);
    }
  }
  else {
    dVar3 = (double)FUN_00365050(param_1,param_2);
    cVar1 = qIsNaN(dVar3);
    if ((cVar1 == '\0') && (0.0 < dVar3)) goto LAB_003653b0;
    if (*(char *)(param_1 + 0x666) == '\0') {
      *(undefined1 *)(param_1 + 0x666) = 1;
      QtQml::qmlWarning(*(QObject **)(param_1 + 8));
      pcVar2 = "the delegate\'s implicitWidth needs to be greater than zero";
      goto LAB_00365400;
    }
  }
  dVar3 = 50.0;
LAB_003653b0:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar3;
  return auVar4;
}

