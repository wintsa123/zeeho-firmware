// 功能：功能未能确认；可见对 type、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::resize
// address: 0x18dbb0
// body: available
// range: 0x18dbb0-0x18ddab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18dd60 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18dda8 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  undefined1 *local_178 [2];
  undefined1 auStack_168 [360];
  
  iVar1 = type(this);
  if ((iVar1 != 0) && (iVar1 = type(this), iVar1 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 0018dd1c to 0018dd2f has its CatchHandler @ 0018ddc0 */
    std::operator<<((ostream *)local_178,"in Json::Value::resize(): requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0018dd34 to 0018dd37 has its CatchHandler @ 0018dd38 */
    uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 0018dd34 with catch @ 0018dd38 */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  iVar1 = type(this);
  if (iVar1 == 0) {
    Value((Value *)local_178,6);
                    /* try { // try from 0018dc98 to 0018dc9b has its CatchHandler @ 0018ddc8 */
    operator=(this,(Value *)local_178);
    ~Value((Value *)local_178);
    uVar2 = size(this);
  }
  else {
    uVar2 = size(this);
  }
  if (param_1 == 0) {
    clear(this);
    return;
  }
  if (uVar2 < param_1) {
    operator[](this,param_1 - 1);
    return;
  }
  if (param_1 < uVar2) {
    uVar4 = param_1;
    do {
      this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  **)this;
      CZString::CZString((CZString *)local_178,uVar4);
                    /* try { // try from 0018dc38 to 0018dc3b has its CatchHandler @ 0018ddac */
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::erase(this_00,(CZString *)local_178);
      uVar4 = uVar4 + 1;
      CZString::~CZString((CZString *)local_178);
    } while (uVar2 != uVar4);
  }
  uVar2 = size(this);
  if (param_1 == uVar2) {
    return;
  }
  FUN_00187bd8((string *)local_178,"assert json failed");
                    /* try { // try from 0018dd84 to 0018dd87 has its CatchHandler @ 0018dd88 */
  uVar3 = throwLogicError((string *)local_178);
                    /* catch() { ... } // from try @ 0018dd84 with catch @ 0018dd88 */
  if (local_178[0] != auStack_168) {
    operator_delete(local_178[0]);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

