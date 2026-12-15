// 功能：功能未能确认；可见对 QJSValue::QJSValue、QV4::ExecutionEngine::newErrorObject 的调用。
// rea decompile_all
// name: QJSEngine::newErrorObject
// address: 0x211b20
// body: available
// range: 0x211b20-0x211bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSEngine::newErrorObject(QJSValue::ErrorType, QString const&) */

QJSValue *
QJSEngine::newErrorObject(QJSValue *param_1,long param_2,undefined4 param_3,QString *param_4)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_2 + 0x10);
  puVar2 = *(ulonglong **)(lVar3 + 8);
  *(ulonglong **)(lVar3 + 8) = puVar2 + 1;
  *puVar2 = 0;
  switch(param_3) {
  case 0:
    QJSValue::QJSValue(param_1,1);
    goto LAB_00211be8;
  case 1:
    uVar1 = QV4::ExecutionEngine::newErrorObject(*(ExecutionEngine **)(param_2 + 0x10),param_4);
    break;
  case 2:
    uVar1 = QV4::ExecutionEngine::newEvalErrorObject(*(ExecutionEngine **)(param_2 + 0x10),param_4);
    break;
  case 3:
    uVar1 = QV4::ExecutionEngine::newRangeErrorObject(*(ExecutionEngine **)(param_2 + 0x10),param_4)
    ;
    break;
  case 4:
    uVar1 = QV4::ExecutionEngine::newReferenceErrorObject
                      (*(ExecutionEngine **)(param_2 + 0x10),param_4);
    break;
  case 5:
    uVar1 = QV4::ExecutionEngine::newSyntaxErrorObject
                      (*(ExecutionEngine **)(param_2 + 0x10),param_4);
    break;
  case 6:
    uVar1 = QV4::ExecutionEngine::newTypeErrorObject(*(ExecutionEngine **)(param_2 + 0x10),param_4);
    break;
  case 7:
    uVar1 = QV4::ExecutionEngine::newURIErrorObject(*(ExecutionEngine **)(param_2 + 0x10),param_4);
    break;
  default:
    goto switchD_00211b70_default;
  }
  *puVar2 = uVar1;
switchD_00211b70_default:
  QJSValue::QJSValue(param_1,*(ExecutionEngine **)(param_2 + 0x10),*puVar2);
LAB_00211be8:
  *(ulonglong **)(lVar3 + 8) = puVar2;
  return param_1;
}

