// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::resize
// address: 0x11bc6c
// body: available
// range: 0x11bc6c-0x11bdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11bce4 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  Value VVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  string asStack_198 [32];
  ostream aoStack_178 [376];
  
  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x6) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 0011bcb0 to 0011bcc3 has its CatchHandler @ 0011bdd4 */
    std::operator<<(aoStack_178,"in Json::Value::resize(): requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0011bcc8 to 0011bccb has its CatchHandler @ 0011bccc */
    uVar3 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 0011bcc8 with catch @ 0011bccc */
    std::__cxx11::string::_M_dispose();
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
LAB_0011bce4:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  if (VVar1 == (Value)0x0) {
    Value((Value *)aoStack_178,6);
                    /* try { // try from 0011bd08 to 0011bd0b has its CatchHandler @ 0011bddc */
    operator=(this,(Value *)aoStack_178);
    ~Value((Value *)aoStack_178);
  }
  uVar2 = size(this);
  if (param_1 == 0) {
    clear(this);
  }
  else if (uVar2 < param_1) {
    operator[](this,param_1 - 1);
  }
  else {
    for (uVar4 = param_1; uVar4 != uVar2; uVar4 = uVar4 + 1) {
      this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  **)this;
      CZString::CZString((CZString *)aoStack_178,uVar4);
                    /* try { // try from 0011bd80 to 0011bd83 has its CatchHandler @ 0011bdec */
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::erase(this_00,(CZString *)aoStack_178);
      CZString::~CZString((CZString *)aoStack_178);
    }
    uVar2 = size(this);
    if (param_1 != uVar2) {
      FUN_00118244((string *)aoStack_178,"assert json failed");
                    /* try { // try from 0011bdbc to 0011bdbf has its CatchHandler @ 0011bdc0 */
      uVar3 = throwLogicError((string *)aoStack_178);
                    /* catch() { ... } // from try @ 0011bdbc with catch @ 0011bdc0 */
      std::__cxx11::string::_M_dispose();
      goto LAB_0011bce4;
    }
  }
  return;
}

