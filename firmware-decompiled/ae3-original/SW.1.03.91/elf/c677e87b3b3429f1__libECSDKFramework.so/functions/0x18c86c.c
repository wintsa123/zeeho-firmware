// 功能：功能未能确认；可见对 Json::Value::type、strlen 的调用。
// rea decompile_all
// name: FUN_0018c86c
// address: 0x18c86c
// body: available
// range: 0x18c86c-0x18c86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018c86c(Value *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined1 *apuStack_198 [2];
  undefined1 auStack_188 [16];
  CZString aCStack_178 [376];
  
  iVar1 = Json::Value::type(param_1);
  if ((iVar1 == 0) || (iVar1 = Json::Value::type(param_1), iVar1 == 7)) {
    iVar1 = Json::Value::type(param_1);
    if (iVar1 == 0) {
      return;
    }
    sVar2 = strlen(param_2);
    Json::Value::CZString::CZString(aCStack_178,param_2,sVar2 & 0xffffffff,0);
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::erase(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
              **)param_1,aCStack_178);
    Json::Value::CZString::~CZString(aCStack_178);
    return;
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
  std::operator<<((ostream *)aCStack_178,"in Json::Value::removeMember(): requires objectValue");
  std::__cxx11::stringbuf::str();
  uVar3 = Json::throwLogicError((string *)apuStack_198);
  if (apuStack_198[0] != auStack_188) {
    operator_delete(apuStack_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

