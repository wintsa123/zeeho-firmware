// 功能：功能未能确认；可见对 QV4::QmlContext::create、QQmlJavaScriptExpression::setupFunction 的调用。
// rea decompile_all
// name: FUN_002c91e0
// address: 0x2c91e0
// body: available
// range: 0x2c91e0-0x2c92a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c91e0(long param_1,QQmlContextData *param_2,Function *param_3,QObject *param_4)

{
  ulong uVar1;
  ExecutionContext *pEVar2;
  long lVar3;
  undefined8 uVar4;
  
  *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) | 1;
  lVar3 = *(long *)(*(long *)(param_2 + 8) + 0x10);
  uVar4 = *(undefined8 *)(lVar3 + 8);
  uVar1 = QV4::QmlContext::create(*(ExecutionContext **)(lVar3 + 0x408),param_2,param_4);
  pEVar2 = *(ExecutionContext **)(lVar3 + 8);
  *(ExecutionContext **)(lVar3 + 8) = pEVar2 + 8;
  *(ulong *)pEVar2 = uVar1;
  if (uVar1 == 0) {
    pEVar2 = (ExecutionContext *)0x0;
  }
  else if (uVar1 >> 0x31 != 0) {
    pEVar2 = (ExecutionContext *)0x0;
  }
  QQmlJavaScriptExpression::setupFunction
            ((QQmlJavaScriptExpression *)(param_1 + 0x70),pEVar2,param_3);
  QQmlJavaScriptExpression::setContext((QQmlJavaScriptExpression *)(param_1 + 0x70),param_2);
  uVar1 = *(ulong *)(param_1 + 0x78);
  if (((uint)uVar1 >> 1 & 1) == 0) {
    *(ulong *)(param_1 + 0x78) = (ulong)param_4 | uVar1 & 1;
  }
  else {
    *(QObject **)(uVar1 & 0xfffffffffffffffc) = param_4;
  }
  *(undefined8 *)(lVar3 + 8) = uVar4;
  return;
}

