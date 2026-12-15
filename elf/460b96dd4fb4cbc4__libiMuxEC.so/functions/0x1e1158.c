// 功能：Value：按下标访问元素。
// rea decompile_all
// name: Json::Value::operator[]
// address: 0x1e1158
// body: available
// range: 0x1e1158-0x1e125f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e125c to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::operator[](unsigned int) const */

long __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  Value VVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  CZString aCStack_178 [376];
  
  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x6) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
                    /* try { // try from 001e1218 to 001e122b has its CatchHandler @ 001e1260 */
    std::operator<<((ostream *)aCStack_178,
                    "in Json::Value::operator[](ArrayIndex)const: requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 001e1230 to 001e1233 has its CatchHandler @ 001e1234 */
    uVar4 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 001e1230 with catch @ 001e1234 */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  if (VVar1 == (Value)0x0) {
    lVar3 = nullSingleton();
    return lVar3;
  }
  CZString::CZString(aCStack_178,param_1);
                    /* try { // try from 001e1198 to 001e119b has its CatchHandler @ 001e1268 */
  lVar2 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   **)this,aCStack_178);
  lVar3 = lVar2 + 0x30;
  if (lVar2 == *(long *)this + 8) {
                    /* try { // try from 001e11ec to 001e11ef has its CatchHandler @ 001e1268 */
    lVar3 = nullSingleton();
  }
  CZString::~CZString(aCStack_178);
  return lVar3;
}

