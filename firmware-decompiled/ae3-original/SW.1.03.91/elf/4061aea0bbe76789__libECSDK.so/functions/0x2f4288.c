// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::asBool
// address: 0x2f4288
// body: available
// range: 0x2f4288-0x2f4357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f4354 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asBool() const */

Value __thiscall Json::Value::asBool(Value *this)

{
  Value VVar1;
  undefined8 uVar2;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  ostream aoStack_178 [376];
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x2) {
LAB_002f42bc:
    return (Value)(*(long *)this != 0);
  }
  if ((byte)VVar1 < 3) {
    if (VVar1 == (Value)0x0) {
      return (Value)0x0;
    }
    if (VVar1 == (Value)0x1) goto LAB_002f42bc;
  }
  else {
    if (VVar1 == (Value)0x3) {
      return (Value)(*(double *)this != 0.0);
    }
    if (VVar1 == (Value)0x5) {
      return *this;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f4310 to 002f4323 has its CatchHandler @ 002f4358 */
  std::operator<<(aoStack_178,"Value is not convertible to bool.");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 002f4328 to 002f432b has its CatchHandler @ 002f432c */
  uVar2 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f4328 with catch @ 002f432c */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}

