// 功能：功能未能确认；可见对 type、valueToString_abi_cxx11_ 的调用。
// rea decompile_all
// name: Json::Value::asString[abi:cxx11]
// address: 0x189008
// body: available
// range: 0x189008-0x189267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1891a8 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189264 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asString[abi:cxx11]() const */

void Json::Value::asString_abi_cxx11_(void)

{
  char *__s;
  Value VVar1;
  uint uVar2;
  Value *in_x0;
  size_t sVar3;
  undefined8 uVar4;
  ulong extraout_x1;
  ulong *in_x8;
  ulong __n;
  uint *__s_00;
  uint *__src;
  ulong *__dest;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  size_t local_178 [47];
  
  uVar2 = type(in_x0);
  if (uVar2 == 2) {
    valueToString_abi_cxx11_(*(Json **)in_x0,extraout_x1);
    return;
  }
  if (uVar2 < 3) {
    if (uVar2 == 0) {
      *(undefined1 *)(in_x8 + 2) = 0;
      *in_x8 = (ulong)(in_x8 + 2);
      in_x8[1] = 0;
      return;
    }
    if (uVar2 == 1) {
      valueToString_abi_cxx11_(*(Json **)in_x0,extraout_x1);
      return;
    }
LAB_00189200:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 00189220 to 00189233 has its CatchHandler @ 00189268 */
    std::operator<<((ostream *)local_178,"Type is not convertible to string");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 00189238 to 0018923b has its CatchHandler @ 0018923c */
    uVar4 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 00189238 with catch @ 0018923c */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  if (uVar2 != 4) {
    if (uVar2 < 4) {
      valueToString_abi_cxx11_(*(Json **)in_x0,0x11,0);
      return;
    }
    if (uVar2 == 5) {
      VVar1 = *in_x0;
      *in_x8 = (ulong)(in_x8 + 2);
      __s = "true";
      if (VVar1 == (Value)0x0) {
        __s = "false";
      }
      local_178[0] = strlen(__s);
      memcpy(in_x8 + 2,__s,local_178[0]);
      in_x8[1] = local_178[0];
      *(undefined1 *)(*in_x8 + local_178[0]) = 0;
      return;
    }
    goto LAB_00189200;
  }
  __dest = in_x8 + 2;
  __s_00 = *(uint **)in_x0;
  if (__s_00 == (uint *)0x0) {
    *(undefined1 *)(in_x8 + 2) = 0;
    *in_x8 = (ulong)__dest;
    in_x8[1] = 0;
    return;
  }
  if (((byte)in_x0[9] & 1) == 0) {
    sVar3 = strlen((char *)__s_00);
    __n = sVar3 & 0xffffffff;
    *in_x8 = (ulong)__dest;
    __src = __s_00;
  }
  else {
    __src = __s_00 + 1;
    __n = (ulong)*__s_00;
    *in_x8 = (ulong)__dest;
    if ((long)__src + __n != 0 && __src == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
  }
  local_178[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(in_x8 + 2) = (char)*__src;
      goto LAB_00189130;
    }
    if (__n == 0) goto LAB_00189130;
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create(in_x8,(ulong)local_178);
    *in_x8 = (ulong)__dest;
    in_x8[2] = local_178[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (ulong *)*in_x8;
LAB_00189130:
  in_x8[1] = local_178[0];
  *(undefined1 *)((long)__dest + local_178[0]) = 0;
  return;
}

