// 功能：功能未能确认；可见对 newErrorObject、QV4::ExecutionEngine::throwError 的调用。
// rea decompile_all
// name: QJSEngine::throwError
// address: 0x212324
// body: available
// range: 0x212324-0x2123c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSEngine::throwError(QJSValue::ErrorType, QString const&) */

void QJSEngine::throwError(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  Value *pVVar5;
  undefined8 uVar6;
  undefined8 *local_10;
  Value *local_8;
  
  lVar4 = *(long *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(lVar4 + 8);
  newErrorObject((QJSValue *)&local_10);
  pVVar5 = *(Value **)(lVar4 + 8);
  *(Value **)(lVar4 + 8) = pVVar5 + 8;
  if (((ulong)local_10 & 3) != 0) {
    local_10 = (undefined8 *)0x0;
  }
  local_8 = pVVar5;
  if ((local_10 == (undefined8 *)0x0) || (cVar1 = FUN_00212538(local_10), cVar1 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = *local_10;
  }
  *(undefined8 *)pVVar5 = uVar2;
  lVar3 = FUN_002127a0(&local_8);
  if (lVar3 != 0) {
    QV4::ExecutionEngine::throwError(*(ExecutionEngine **)(param_1 + 0x10),pVVar5);
  }
  QJSValue::~QJSValue((QJSValue *)&local_10);
  *(undefined8 *)(lVar4 + 8) = uVar6;
  return;
}

