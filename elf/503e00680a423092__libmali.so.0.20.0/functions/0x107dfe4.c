// 功能：功能未能确认；可见对 fwrite、abort 的调用。
// rea decompile_all
// name: __gnu_cxx::__verbose_terminate_handler
// address: 0x107dfe4
// body: available
// range: 0x107dfe4-0x107e0d7 inclusive
// range: 0x107e13c-0x107e15f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x107e098 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107e0c8 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107e0d4 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107e15c to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0107e09c) */
/* WARNING: Removing unreachable block (ram,0x0107e0cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* __gnu_cxx::__verbose_terminate_handler() */

void __gnu_cxx::__verbose_terminate_handler(void)

{
  long lVar1;
  char *__s;
  
  if (DAT_0140e838 != '\0') {
    fwrite("terminate called recursively\n",1,0x1d,_stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_0140e838 = 1;
  lVar1 = __cxa_current_exception_type();
  if (lVar1 == 0) {
    fwrite("terminate called without an active exception\n",1,0x2d,_stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = *(char **)(lVar1 + 8);
  if (*__s == '*') {
    __s = __s + 1;
  }
  __cxa_demangle(__s,0,0);
  fwrite("terminate called after throwing an instance of \'",1,0x30,_stderr);
  fputs(__s,_stderr);
  fwrite("\'\n",1,2,_stderr);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0107e098 to 0107e09b has its CatchHandler @ 0107e0d8 */
  __cxa_rethrow();
}

