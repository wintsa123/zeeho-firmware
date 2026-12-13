// 功能：功能未能确认；可见对 Json::Value::type、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: FUN_0018dbac
// address: 0x18dbac
// body: available
// range: 0x18dbac-0x18dbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018dbac(Value *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this;
  undefined1 *apuStack_198 [2];
  undefined1 auStack_188 [16];
  undefined1 *apuStack_178 [2];
  undefined1 auStack_168 [360];
  
  iVar1 = Json::Value::type(param_1);
  if ((iVar1 != 0) && (iVar1 = Json::Value::type(param_1), iVar1 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)apuStack_178,0x10);
    std::operator<<((ostream *)apuStack_178,"in Json::Value::resize(): requires arrayValue");
    std::__cxx11::stringbuf::str();
    uVar3 = Json::throwLogicError((string *)apuStack_198);
    if (apuStack_198[0] != auStack_188) {
      operator_delete(apuStack_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)apuStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  iVar1 = Json::Value::type(param_1);
  if (iVar1 == 0) {
    Json::Value::Value((Value *)apuStack_178,6);
    Json::Value::operator=(param_1,(Value *)apuStack_178);
    Json::Value::~Value((Value *)apuStack_178);
    uVar2 = Json::Value::size(param_1);
  }
  else {
    uVar2 = Json::Value::size(param_1);
  }
  if (param_2 == 0) {
    Json::Value::clear(param_1);
    return;
  }
  if (uVar2 < param_2) {
    Json::Value::operator[](param_1,param_2 - 1);
    return;
  }
  if (param_2 < uVar2) {
    uVar4 = param_2;
    do {
      this = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
               **)param_1;
      Json::Value::CZString::CZString((CZString *)apuStack_178,uVar4);
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::erase(this,(CZString *)apuStack_178);
      uVar4 = uVar4 + 1;
      Json::Value::CZString::~CZString((CZString *)apuStack_178);
    } while (uVar2 != uVar4);
  }
  uVar2 = Json::Value::size(param_1);
  if (param_2 == uVar2) {
    return;
  }
  FUN_00187bd8((string *)apuStack_178,"assert json failed");
  uVar3 = Json::throwLogicError((string *)apuStack_178);
  if (apuStack_178[0] != auStack_168) {
    operator_delete(apuStack_178[0]);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

