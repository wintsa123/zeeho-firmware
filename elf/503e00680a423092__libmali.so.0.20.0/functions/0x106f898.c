// 功能：wstring：插入元素。
// rea decompile_all
// name: std::wstring::insert
// address: 0x106f898
// body: available
// range: 0x106f898-0x106fa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x106f928 to 0x106f650 std::wstring::_M_replace_safe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x106fa40 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x106fa4c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::insert(unsigned long, wchar_t const*, unsigned long) */

wstring * __thiscall
std::wstring::insert(wstring *this,ulong param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t *__s2;
  wchar_t *__s1;
  wstring *pwVar1;
  long lVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  size_t __n;
  long lVar5;
  
  pwVar4 = *(wchar_t **)this;
  uVar3 = *(ulong *)(pwVar4 + -6);
  if (uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,uVar3);
  }
  if (0xffffffffffffffe - uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((param_2 < pwVar4) || (pwVar4 + uVar3 < param_2)) || (L'\0' < pwVar4[-2])) {
    pwVar1 = (wstring *)_M_replace_safe(this,param_1,0,param_2,param_3);
    return pwVar1;
  }
  _M_mutate(this,param_1,0,param_3);
  lVar2 = *(long *)this;
  __s2 = (wchar_t *)((long)param_2 + (lVar2 - (long)pwVar4));
  __s1 = (wchar_t *)(lVar2 + param_1 * 4);
  if (__s1 < __s2 + param_3) {
    if (__s2 < __s1) {
      lVar5 = (long)__s1 - (long)__s2;
      __n = lVar5 >> 2;
      if (__n == 1) {
        *(undefined4 *)(lVar2 + param_1 * 4) =
             *(undefined4 *)((long)param_2 + (lVar2 - (long)pwVar4));
      }
      else {
        wmemcpy(__s1,__s2,__n);
      }
      if (param_3 - __n == 1) {
        *(wchar_t *)((long)__s1 + lVar5) = __s1[param_3];
      }
      else {
        wmemcpy((wchar_t *)((long)__s1 + lVar5),__s1 + param_3,param_3 - __n);
      }
    }
    else if (param_3 == 1) {
      *(wchar_t *)(lVar2 + param_1 * 4) = __s2[1];
    }
    else {
      wmemcpy(__s1,__s2 + param_3,param_3);
    }
  }
  else {
    if (param_3 == 1) {
      *(undefined4 *)(lVar2 + param_1 * 4) = *(undefined4 *)((long)param_2 + (lVar2 - (long)pwVar4))
      ;
      return this;
    }
    wmemcpy(__s1,__s2,param_3);
  }
  return this;
}

