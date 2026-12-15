// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_next_bkt、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0099b184
// address: 0x99b184
// body: available
// range: 0x99b184-0x99b377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x99b374 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099b184(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  param_1[1] = param_2;
  *param_1 = &DAT_013a5870;
  param_1[2] = *(undefined8 *)(param_2 + 0x98);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0x3f800000;
  uVar1 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                    ((_Prime_rehash_policy *)(param_1 + 0xd),10);
  param_1[10] = uVar1;
  if (uVar1 == 1) {
    param_1[0xf] = 0;
    puVar2 = param_1 + 0xf;
  }
  else {
    if (0x1fffffffffffffff < uVar1) goto LAB_0099b374;
    puVar2 = operator_new(uVar1 << 3);
    memset(puVar2,0,uVar1 << 3);
  }
  param_1[9] = puVar2;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  uVar1 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                    ((_Prime_rehash_policy *)(param_1 + 0x14),10);
  param_1[0x11] = uVar1;
  if (uVar1 == 1) {
    param_1[0x16] = 0;
    puVar2 = param_1 + 0x16;
  }
  else {
    if (0x1fffffffffffffff < uVar1) goto LAB_0099b374;
    puVar2 = operator_new(uVar1 << 3);
    memset(puVar2,0,uVar1 << 3);
  }
  param_1[0x10] = puVar2;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  uVar1 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                    ((_Prime_rehash_policy *)(param_1 + 0x1b),10);
  param_1[0x18] = uVar1;
  if (uVar1 == 1) {
    param_1[0x1d] = 0;
    puVar2 = param_1 + 0x1d;
  }
  else {
    if (0x1fffffffffffffff < uVar1) {
LAB_0099b374:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar1 << 3);
    memset(puVar2,0,uVar1 << 3);
  }
  param_1[0x17] = puVar2;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  param_1[0x25] = 0;
  param_1[0x1e] = param_1 + 0x20;
  *(undefined4 *)((long)param_1 + 0xfc) = 4;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)((long)param_1 + 0x164) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)((long)param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0;
  return;
}

