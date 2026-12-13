// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::String::createPropertyKeyImpl 的调用。
// rea decompile_all
// name: FUN_00225254
// address: 0x225254
// body: available
// range: 0x225254-0x225327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2252b0 to 0x1aee10 QV4::ExecutionEngine::throwTypeError (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x225300 to 0x1ae810 QV4::RuntimeHelpers::ordinaryToPrimitive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00225254(undefined8 *param_1,Object *param_2,String *param_3,int param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  ExecutionEngine *this;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar1 = FUN_00212538(param_2);
  if (((cVar1 == '\0') || (param_4 == 0)) || (cVar1 = FUN_00214ad8(param_3), cVar1 == '\0')) {
LAB_002252a0:
    QV4::ExecutionEngine::throwTypeError(this);
    return;
  }
  if (*(long *)(*(long *)param_3 + 0x10) == 0) {
    QV4::String::createPropertyKeyImpl(param_3);
  }
  lVar3 = *(long *)(*(long *)param_3 + 0x10);
  lVar2 = *(long *)(this + 0x420);
  if (lVar3 == *(long *)(*(long *)(lVar2 + 0x40) + 0x10)) {
    param_3 = (String *)(lVar2 + 0x38);
  }
  else if ((*(long *)(*(long *)(lVar2 + 0x38) + 0x10) != lVar3) &&
          (lVar3 != *(long *)(*(long *)(lVar2 + 0x30) + 0x10))) goto LAB_002252a0;
  QV4::RuntimeHelpers::ordinaryToPrimitive(this,param_2,param_3);
  return;
}

