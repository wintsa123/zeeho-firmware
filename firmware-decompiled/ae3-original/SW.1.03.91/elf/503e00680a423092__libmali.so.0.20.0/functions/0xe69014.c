// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_00e69014
// address: 0xe69014
// body: available
// range: 0xe69014-0xe69137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe69134 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e69014(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  void *__src;
  size_t __n;
  ulong uVar4;
  
  if (param_2 == 0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)pvVar2 >> 3)) {
    memset(pvVar2,0,param_2 * 8);
    param_1[1] = param_1[1] + param_2 * 8;
    return;
  }
  __src = (void *)*param_1;
  __n = (long)pvVar2 - (long)__src;
  uVar3 = (long)__n >> 3;
  if (0x1fffffffffffffff - uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar1 = uVar3;
  if (uVar3 < param_2) {
    uVar1 = param_2;
  }
  uVar1 = uVar1 + uVar3;
  if ((uVar1 < uVar3) || (0x1fffffffffffffff < uVar1)) {
    uVar4 = 0xfffffffffffffff8;
  }
  else {
    uVar4 = uVar1 * 8;
    if (uVar1 == 0) {
      uVar4 = 0;
      pvVar2 = (void *)0x0;
      goto LAB_00e690b4;
    }
  }
  pvVar2 = operator_new(uVar4);
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar3 = (long)__n >> 3;
LAB_00e690b4:
  if (uVar3 != 0) {
    memmove(pvVar2,__src,__n);
  }
  memset((void *)((long)pvVar2 + __n),0,param_2 * 8);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar2;
  param_1[1] = (long)((long)((long)pvVar2 + __n) + param_2 * 8);
  param_1[2] = (long)pvVar2 + uVar4;
  return;
}

