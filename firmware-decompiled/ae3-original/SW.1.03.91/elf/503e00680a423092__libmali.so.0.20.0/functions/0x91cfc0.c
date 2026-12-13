// 功能：功能未能确认；可见对 std::__throw_logic_error、std::string::_Rep::_S_create 的调用。
// rea decompile_all
// name: FUN_0091cfc0
// address: 0x91cfc0
// body: available
// range: 0x91cfc0-0x91d0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x91d0e8 to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0091cfc0(undefined8 *param_1,ulong param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 *__dest;
  ulong uVar2;
  char *__src;
  char *__n;
  allocator aaStack_20 [27];
  char local_5 [5];
  
  if (param_2 == 0) {
    local_5[1] = 0x30;
    __src = local_5 + 1;
    if (param_3 == '\0') goto LAB_0091d008;
LAB_0091cfec:
    __src = __src + -1;
    *__src = '-';
    if (__src == local_5 + 2) {
LAB_0091d0b0:
      *param_1 = &DAT_0140e830;
      return param_1;
    }
  }
  else {
    __src = local_5 + 2;
    do {
      uVar2 = param_2 / 10;
      __src = __src + -1;
      *__src = (char)param_2 + (char)uVar2 * -10 + '0';
      param_2 = uVar2;
    } while (uVar2 != 0);
    if (param_3 != '\0') goto LAB_0091cfec;
    if (__src == local_5 + 2) goto LAB_0091d0b0;
  }
  if (__src == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_S_construct null not valid");
  }
LAB_0091d008:
  __n = local_5 + (2 - (long)__src);
  puVar1 = (undefined8 *)std::string::_Rep::_S_create((ulong)__n,0,aaStack_20);
  __dest = puVar1 + 3;
  if (__n == (char *)0x1) {
    *(char *)(puVar1 + 3) = *__src;
  }
  else {
    __dest = memcpy(__dest,__src,(size_t)__n);
  }
  if (puVar1 != &std::string::_Rep::_S_empty_rep_storage) {
    *(undefined4 *)(puVar1 + 2) = 0;
    *puVar1 = __n;
    *(char *)((long)puVar1 + (long)(__n + 0x18)) = '\0';
  }
  *param_1 = __dest;
  return param_1;
}

