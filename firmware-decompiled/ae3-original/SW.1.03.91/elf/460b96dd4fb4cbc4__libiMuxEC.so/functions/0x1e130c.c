// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: FUN_001e130c
// address: 0x1e130c
// body: available
// range: 0x1e130c-0x1e130f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001e130c(long *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 *apuStack_198 [2];
  undefined1 auStack_188 [16];
  CZString aCStack_178 [376];
  
  cVar2 = (char)param_1[1];
  if (cVar2 != '\0' && cVar2 != '\a') {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
    std::operator<<((ostream *)aCStack_178,
                    "in Json::Value::find(key, end, found): requires objectValue or nullValue");
    std::__cxx11::stringbuf::str();
    uVar4 = Json::throwLogicError((string *)apuStack_198);
    if (apuStack_198[0] != auStack_188) {
      operator_delete(apuStack_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  if (cVar2 == '\0') {
    return 0;
  }
  Json::Value::CZString::CZString(aCStack_178,param_2,param_3 - (int)param_2,0);
  lVar3 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::find((_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  *)*param_1,aCStack_178);
  lVar1 = lVar3 + 0x30;
  if (*param_1 + 8 == lVar3) {
    lVar1 = 0;
  }
  Json::Value::CZString::~CZString(aCStack_178);
  return lVar1;
}

