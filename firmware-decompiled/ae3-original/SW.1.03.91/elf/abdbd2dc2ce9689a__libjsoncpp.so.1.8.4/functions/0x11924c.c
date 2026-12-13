// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::asBool
// address: 0x11924c
// body: available
// range: 0x11924c-0x119303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1192f8 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asBool() const */

Value __thiscall Json::Value::asBool(Value *this)

{
  undefined8 uVar1;
  string asStack_198 [32];
  ostream aoStack_178 [376];
  
  switch(this[8]) {
  case (Value)0x0:
    return (Value)0x0;
  case (Value)0x1:
  case (Value)0x2:
    return (Value)(*(long *)this != 0);
  case (Value)0x3:
    return (Value)(*(double *)this != 0.0);
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 001192c4 to 001192d7 has its CatchHandler @ 00119304 */
    std::operator<<(aoStack_178,"Value is not convertible to bool.");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 001192dc to 001192df has its CatchHandler @ 001192e0 */
    uVar1 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 001192dc with catch @ 001192e0 */
    std::__cxx11::string::_M_dispose();
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar1);
  case (Value)0x5:
    return *this;
  }
}

