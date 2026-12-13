// 功能：功能未能确认；可见对 __throw_length_error、_M_replace_safe 的调用。
// rea decompile_all
// name: std::string::assign
// address: 0x1072aa0
// body: available
// range: 0x1072aa0-0x1072b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1072b00 to 0x1072a28 std::string::_M_replace_safe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1072b98 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::assign(char const*, unsigned long) */

string * __thiscall std::string::assign(string *this,char *param_1,ulong param_2)

{
  char *__dest;
  string *psVar1;
  char *pcVar2;
  
  __dest = *(char **)this;
  pcVar2 = __dest + -0x18;
  if (0x3ffffffffffffff9 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::assign");
  }
  if (((param_1 < __dest) || (__dest + *(ulong *)(__dest + -0x18) < param_1)) ||
     (0 < *(int *)(__dest + -8))) {
    psVar1 = (string *)_M_replace_safe(this,0,*(ulong *)(__dest + -0x18),param_1,param_2);
    return psVar1;
  }
  if ((ulong)((long)param_1 - (long)__dest) < param_2) {
    if (param_1 == __dest) goto LAB_01072b30;
    if (param_2 != 1) {
      memmove(__dest,param_1,param_2);
      __dest = *(char **)this;
      pcVar2 = __dest + -0x18;
      goto LAB_01072b30;
    }
  }
  else if (param_2 != 1) {
    memcpy(__dest,param_1,param_2);
    __dest = *(char **)this;
    pcVar2 = __dest + -0x18;
    goto LAB_01072b30;
  }
  *__dest = *param_1;
  __dest = *(char **)this;
  pcVar2 = __dest + -0x18;
LAB_01072b30:
  if (pcVar2 != (char *)&_Rep::_S_empty_rep_storage) {
    __dest[-8] = '\0';
    __dest[-7] = '\0';
    __dest[-6] = '\0';
    __dest[-5] = '\0';
    *(ulong *)(__dest + -0x18) = param_2;
    __dest[param_2] = '\0';
  }
  return this;
}

