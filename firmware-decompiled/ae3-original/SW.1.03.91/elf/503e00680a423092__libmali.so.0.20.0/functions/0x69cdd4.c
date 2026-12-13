// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_next_bkt、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0069cdd4
// address: 0x69cdd4
// body: available
// range: 0x69cdd4-0x69cfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x69cfb4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0069cdd4(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  void *__s;
  
  puVar1 = operator_new(0x118);
  puVar1[2] = &DAT_013e0370;
  *(undefined4 *)(puVar1 + 3) = 3;
  puVar1[1] = 0;
  puVar1[4] = 0;
  *puVar1 = &DAT_013a6e40;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined4 *)(puVar1 + 7) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar1[5] = puVar2;
  puVar1[6] = 1;
  *puVar2 = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined4 *)(puVar1 + 10) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar1[8] = puVar2;
  puVar1[9] = 1;
  *puVar2 = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  *(undefined4 *)(puVar1 + 0xd) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar1[0xb] = puVar2;
  puVar1[0xc] = 1;
  *puVar2 = 0;
  *puVar1 = &PTR_FUN_013a0a60;
  puVar1[0x11] = puVar1 + 0xf;
  puVar1[0x12] = puVar1 + 0xf;
  *(undefined4 *)(puVar1 + 0xf) = 0;
  puVar1[0x10] = 0;
  puVar1[0x13] = 0;
  puVar1[0x19] = puVar1 + 0x17;
  puVar1[0x1a] = puVar1 + 0x17;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  *(undefined4 *)(puVar1 + 0x17) = 0;
  puVar1[0x18] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x21] = 0;
  *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
  uVar3 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                    ((_Prime_rehash_policy *)(puVar1 + 0x20),10);
  puVar1[0x1d] = uVar3;
  if (uVar3 == 1) {
    puVar1[0x22] = 0;
    puVar1[0x1c] = puVar1 + 0x22;
    return puVar1;
  }
  if (0x1fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  __s = operator_new(uVar3 << 3);
  memset(__s,0,uVar3 << 3);
  puVar1[0x1c] = __s;
  return puVar1;
}

