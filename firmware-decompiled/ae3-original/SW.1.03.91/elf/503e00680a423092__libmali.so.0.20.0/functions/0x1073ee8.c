// 功能：功能未能确认；可见对 __throw_logic_error、_Rep::_S_create 的调用。
// rea decompile_all
// name: std::string::_S_construct<char_const*>
// address: 0x1073ee8
// body: available
// range: 0x1073ee8-0x1073faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1073f14 to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* char* std::string::_S_construct<char const*>(char const*, char const*, std::allocator<char>
   const&, std::forward_iterator_tag) */

char * std::string::_S_construct<char_const*>
                 (undefined1 *param_1,undefined1 *param_2,allocator *param_3)

{
  ulong *puVar1;
  ulong *__dest;
  ulong __n;
  
  if (param_1 == param_2) {
    return &DAT_0140e830;
  }
  if ((param_1 == (undefined1 *)0x0) && (param_2 != (undefined1 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_S_construct null not valid");
  }
  __n = (long)param_2 - (long)param_1;
  puVar1 = (ulong *)_Rep::_S_create(__n,0,param_3);
  __dest = puVar1 + 3;
  if (__n == 1) {
    *(undefined1 *)(puVar1 + 3) = *param_1;
  }
  else {
    __dest = memcpy(__dest,param_1,__n);
  }
  if (puVar1 != &_Rep::_S_empty_rep_storage) {
    *(undefined4 *)(puVar1 + 2) = 0;
    *puVar1 = __n;
    *(undefined1 *)((long)puVar1 + __n + 0x18) = 0;
  }
  return (char *)__dest;
}

