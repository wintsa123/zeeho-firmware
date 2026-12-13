// 功能：功能未能确认；可见对 QtQml::qmlEngine、QJSValue::isCallable 的调用。
// rea decompile_all
// name: FUN_001c657c
// address: 0x1c657c
// body: available
// range: 0x1c657c-0x1c66df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c657c(long param_1)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  ulonglong uVar4;
  ExecutionEngine *pEVar5;
  undefined8 *local_30;
  QJSValue aQStack_28 [8];
  undefined8 *local_20;
  QJSValue aQStack_18 [8];
  QJSValue aQStack_10 [8];
  undefined8 *local_8;
  
  local_30 = &QArrayData::shared_null;
  lVar3 = QtQml::qmlEngine(*(QObject **)(param_1 + 8));
  if (lVar3 != 0) {
    cVar2 = QJSValue::isCallable();
    if (cVar2 != '\0') {
      pEVar5 = *(ExecutionEngine **)(lVar3 + 0x10);
      uVar4 = QQmlLocale::wrap(pEVar5,(QLocale *)(param_1 + 0x198));
      QJSValue::QJSValue(aQStack_28,pEVar5,uVar4);
      local_20 = &QListData::shared_null;
      QJSValue::QJSValue(aQStack_18,*(int *)(param_1 + 0x1e4));
      FUN_001c7894(&local_20,aQStack_18);
      FUN_001c7894(&local_20,aQStack_28);
      QJSValue::call((QList *)(param_1 + 0x218));
      QJSValue::toString();
      puVar1 = local_30;
      local_30 = local_8;
      local_8 = puVar1;
      FUN_0018cba8(&local_8);
      QJSValue::~QJSValue(aQStack_10);
      QJSValue::~QJSValue(aQStack_18);
      FUN_001c778c(&local_20);
      QJSValue::~QJSValue(aQStack_28);
      goto LAB_001c6684;
    }
  }
  QLocale::toString((longlong)(param_1 + 0x198));
  puVar1 = local_30;
  local_30 = local_8;
  local_8 = puVar1;
  FUN_0018cba8(&local_8);
LAB_001c6684:
  FUN_001c55e8(param_1,&local_30);
  FUN_0018cba8(&local_30);
  return;
}

