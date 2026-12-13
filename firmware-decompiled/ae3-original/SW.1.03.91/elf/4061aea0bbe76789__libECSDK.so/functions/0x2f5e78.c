// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::clear
// address: 0x2f5e78
// body: available
// range: 0x2f5e78-0x2f5f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f5f3c to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::clear() */

void __thiscall Json::Value::clear(Value *this)

{
  uint uVar1;
  undefined8 uVar2;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  ostream aoStack_178 [376];
  
  uVar1 = (byte)this[8] - 6;
  if ((byte)this[8] != 0 && 1 < (uVar1 & 0xff)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f5ef8 to 002f5f0b has its CatchHandler @ 002f5f40 */
    std::operator<<(aoStack_178,"in Json::Value::clear(): requires complex value");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 002f5f10 to 002f5f13 has its CatchHandler @ 002f5f14 */
    uVar2 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f5f10 with catch @ 002f5f14 */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar2);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if (uVar1 < 2) {
    this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                **)this;
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 0x10));
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)(this_00 + 0x28) = 0;
    *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      **)(this_00 + 0x18) = this_00 + 8;
    *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      **)(this_00 + 0x20) = this_00 + 8;
  }
  return;
}

