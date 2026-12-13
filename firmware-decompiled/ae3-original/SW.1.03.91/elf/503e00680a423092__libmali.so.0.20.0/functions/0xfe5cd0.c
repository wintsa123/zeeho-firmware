// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00fe5cd0
// address: 0xfe5cd0
// body: available
// range: 0xfe5cd0-0xfe5dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfe5d40 to 0x209c50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe5df8 to 0x209c50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe5dfc to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fe5d10) */
/* WARNING: Removing unreachable block (ram,0x00fe5d20) */
/* WARNING: Removing unreachable block (ram,0x00fe5d30) */
/* WARNING: Removing unreachable block (ram,0x00fe5d54) */
/* WARNING: Removing unreachable block (ram,0x00fe5d64) */
/* WARNING: Removing unreachable block (ram,0x00fe5d88) */
/* WARNING: Removing unreachable block (ram,0x00fe5d94) */
/* WARNING: Removing unreachable block (ram,0x00fe5db4) */
/* WARNING: Removing unreachable block (ram,0x00fe5dfc) */
/* WARNING: Removing unreachable block (ram,0x00fe5dc0) */
/* WARNING: Removing unreachable block (ram,0x00fe5dd8) */
/* WARNING: Removing unreachable block (ram,0x00fe5de8) */
/* WARNING: Removing unreachable block (ram,0x00fe5df4) */

void FUN_00fe5cd0(long param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00fe5b3c(param_1 + 0xa8,param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return;
  }
  return;
}

