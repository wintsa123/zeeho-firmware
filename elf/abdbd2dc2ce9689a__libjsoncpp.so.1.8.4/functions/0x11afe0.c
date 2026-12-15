// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::getMemberNames[abi:cxx11]
// address: 0x11afe0
// body: available
// range: 0x11afe0-0x11b1e3 inclusive
// range: 0x11b1f8-0x11b203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b05c to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::getMemberNames[abi:cxx11]() const */

void Json::Value::getMemberNames_abi_cxx11_(void)

{
  char cVar1;
  string *psVar2;
  long *in_x0;
  undefined8 uVar3;
  string *psVar4;
  long lVar5;
  long *in_x8;
  ulong uVar6;
  long lVar7;
  string *psVar8;
  long local_1a0;
  string *local_198;
  string *local_190;
  string *local_188;
  undefined1 *local_178 [2];
  undefined1 auStack_168 [360];
  
  cVar1 = (char)in_x0[1];
  if (cVar1 != '\0' && cVar1 != '\a') {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 0011b028 to 0011b03b has its CatchHandler @ 0011b1e4 */
    std::operator<<((ostream *)local_178,
                    "in Json::Value::getMemberNames(), value must be objectValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0011b040 to 0011b043 has its CatchHandler @ 0011b044 */
    uVar3 = throwLogicError((string *)&local_198);
                    /* catch() { ... } // from try @ 0011b040 with catch @ 0011b044 */
    std::__cxx11::string::_M_dispose();
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
LAB_0011b058:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  if (cVar1 == '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    uVar6 = *(ulong *)(*in_x0 + 0x28);
    local_198 = (string *)0x0;
    local_190 = (string *)0x0;
    local_188 = (string *)0x0;
    if (0x7ffffffffffffff < uVar6) {
                    /* try { // try from 0011b0b0 to 0011b16b has its CatchHandler @ 0011b0b4 */
      uVar3 = std::__throw_length_error("vector::reserve");
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_198);
                    /* catch() { ... } // from try @ 0011b0b0 with catch @ 0011b0b4 */
      goto LAB_0011b058;
    }
    if (uVar6 != 0) {
      psVar4 = operator_new(uVar6 * 0x20);
      FUN_0011828c(0,0,psVar4);
      psVar2 = local_190;
      for (psVar8 = local_198; psVar2 != psVar8; psVar8 = psVar8 + 0x20) {
        std::__cxx11::string::_M_dispose();
      }
      if (local_198 != (string *)0x0) {
        operator_delete(local_198);
      }
      local_188 = psVar4 + uVar6 * 0x20;
      local_190 = psVar4;
    }
    lVar7 = *in_x0;
    local_1a0 = *(long *)(lVar7 + 0x18);
    local_198 = local_190;
    while (local_1a0 != lVar7 + 8) {
      lVar5 = CZString::data((CZString *)(local_1a0 + 0x20));
      uVar6 = CZString::length((CZString *)(local_1a0 + 0x20));
      local_178[0] = auStack_168;
      FUN_001181b8((string *)local_178,lVar5,lVar5 + (uVar6 & 0xffffffff));
      if (local_190 == local_188) {
                    /* try { // try from 0011b1b0 to 0011b1b3 has its CatchHandler @ 0011b1ec */
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_198,
                   local_190,(string *)local_178);
      }
      else {
        if (local_190 != (string *)0x0) {
          std::__cxx11::string::string(local_190,(string *)local_178);
        }
        local_190 = local_190 + 0x20;
      }
      std::__cxx11::string::_M_dispose();
      std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>>::operator++
                ((_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>> *)
                 &local_1a0);
    }
    *in_x8 = (long)local_198;
    in_x8[1] = (long)local_190;
    in_x8[2] = (long)local_188;
    local_198 = (string *)0x0;
    local_190 = (string *)0x0;
    local_188 = (string *)0x0;
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_198);
  }
  return;
}

