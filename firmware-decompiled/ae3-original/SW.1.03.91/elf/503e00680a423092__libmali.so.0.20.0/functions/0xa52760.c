// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00a52760
// address: 0xa52760
// body: available
// range: 0xa52760-0xa5289b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa52898 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a52760(long param_1,long *param_2)

{
  ulong __n;
  void *__src;
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  void *local_18;
  void *local_10;
  long local_8;
  
  local_18 = (void *)0x0;
  __src = (void *)*param_2;
  local_10 = (void *)0x0;
  uVar3 = param_2[1] - (long)__src;
  local_8 = 0;
  if ((long)uVar3 >> 3 == 0) {
    local_10 = (void *)0x0;
    lVar2 = 0;
    __n = uVar3;
  }
  else {
    if (0x1fffffffffffffff < (ulong)((long)uVar3 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_10 = operator_new(uVar3);
    __src = (void *)*param_2;
    __n = param_2[1] - (long)__src;
    lVar2 = (long)__n >> 3;
  }
  local_8 = (long)local_10 + uVar3;
  local_18 = local_10;
  if (lVar2 != 0) {
    local_10 = memmove(local_10,__src,__n);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  local_10 = (void *)((long)local_10 + __n);
  if (puVar1 == *(undefined8 **)(param_1 + 0x18)) {
    FUN_00a5258c(param_1 + 8,&local_18);
  }
  else {
    lVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = local_18;
      puVar1[2] = 0;
      puVar1[1] = local_10;
      local_18 = (void *)0x0;
      puVar1[2] = local_8;
      local_10 = (void *)0x0;
      lVar2 = *(long *)(param_1 + 0x10);
      local_8 = 0;
    }
    *(long *)(param_1 + 0x10) = lVar2 + 0x18;
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return (int)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * -0x55555555 + -1;
}

