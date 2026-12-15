// 功能：string：插入元素。
// rea decompile_all
// name: std::string::insert
// address: 0x1072c78
// body: available
// range: 0x1072c78-0x1072e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1072d04 to 0x1072a28 std::string::_M_replace_safe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1072e10 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1072e1c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::insert(unsigned long, char const*, unsigned long) */

string * __thiscall std::string::insert(string *this,ulong param_1,char *param_2,ulong param_3)

{
  char *__src;
  string *psVar1;
  long lVar2;
  char *__dest;
  ulong uVar3;
  char *pcVar4;
  size_t __n;
  
  pcVar4 = *(char **)this;
  uVar3 = *(ulong *)(pcVar4 + -0x18);
  if (uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,uVar3);
  }
  if (0x3ffffffffffffff9 - uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((param_2 < pcVar4) || (pcVar4 + uVar3 < param_2)) || (0 < *(int *)(pcVar4 + -8))) {
    psVar1 = (string *)_M_replace_safe(this,param_1,0,param_2,param_3);
    return psVar1;
  }
  _M_mutate(this,param_1,0,param_3);
  lVar2 = *(long *)this;
  __src = param_2 + (lVar2 - (long)pcVar4);
  __dest = (char *)(lVar2 + param_1);
  if (__dest < __src + param_3) {
    if (__src < __dest) {
      __n = (long)__dest - (long)__src;
      if (__n == 1) {
        *(char *)(lVar2 + param_1) = param_2[lVar2 - (long)pcVar4];
      }
      else {
        __dest = memcpy(__dest,__src,__n);
      }
      if (param_3 - __n == 1) {
        __dest[__n] = __dest[param_3];
      }
      else {
        memcpy(__dest + __n,__dest + param_3,param_3 - __n);
      }
    }
    else if (param_3 == 1) {
      *(char *)(lVar2 + param_1) = __src[1];
    }
    else {
      memcpy(__dest,__src + param_3,param_3);
    }
  }
  else {
    if (param_3 == 1) {
      *(char *)(lVar2 + param_1) = param_2[lVar2 - (long)pcVar4];
      return this;
    }
    memcpy(__dest,__src,param_3);
  }
  return this;
}

