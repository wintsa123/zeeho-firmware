// 功能：功能未能确认；可见对 std::__throw_length_error、memcpy 的调用。
// rea decompile_all
// name: FUN_00d5ade8
// address: 0xd5ade8
// body: available
// range: 0xd5ade8-0xd5b003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd5aff0 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5ade8(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *__dest;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  
  if (param_2 == 0) {
    return;
  }
  puVar5 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar5 >> 3) * -0x5555555555555555)) {
    uVar3 = param_2;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar5 + 2) = 0;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)((long)puVar5 + 0xc) = 0;
      }
      uVar3 = uVar3 - 1;
      puVar5 = puVar5 + 3;
    } while (uVar3 != 0);
    param_1[1] = param_1[1] + param_2 * 0x18;
    return;
  }
  puVar7 = (undefined8 *)*param_1;
  lVar2 = (long)puVar5 - (long)puVar7 >> 3;
  uVar3 = lVar2 * -0x5555555555555555;
  if (lVar2 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = uVar3;
  if (uVar3 < param_2) {
    uVar8 = param_2;
  }
  uVar8 = uVar8 + uVar3;
  if ((uVar8 < uVar3) || (0xaaaaaaaaaaaaaaa < uVar8)) {
    uVar8 = 0xfffffffffffffff0;
  }
  else {
    if (uVar8 == 0) {
      uVar8 = 0;
      puVar4 = (undefined8 *)0x0;
      puVar9 = puVar4;
      goto joined_r0x00d5ae88;
    }
    uVar8 = uVar8 * 0x18;
  }
  puVar4 = operator_new(uVar8);
  puVar5 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
  puVar9 = puVar4;
joined_r0x00d5ae88:
  for (; puVar7 != puVar5; puVar7 = puVar7 + 3) {
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined4 *)((long)puVar4 + 0xc) = 0;
      operator_delete((void *)0x0);
      uVar1 = *(uint *)(puVar7 + 2);
      *(uint *)(puVar4 + 2) = uVar1;
      if (uVar1 == 0) {
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)((long)puVar4 + 0xc) = 0;
      }
      else {
        __dest = operator_new((ulong)uVar1 << 4);
        *puVar4 = __dest;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar7 + 1);
        *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)((long)puVar7 + 0xc);
        memcpy(__dest,(void *)*puVar7,(ulong)*(uint *)(puVar4 + 2) << 4);
      }
    }
    puVar4 = puVar4 + 3;
  }
  puVar5 = puVar4;
  uVar3 = param_2;
  do {
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 2) = 0;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      *(undefined4 *)((long)puVar5 + 0xc) = 0;
    }
    uVar3 = uVar3 - 1;
    puVar5 = puVar5 + 3;
  } while (uVar3 != 0);
  puVar7 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if ((undefined8 *)*param_1 != puVar7) {
    do {
      puVar6 = puVar5 + 3;
      operator_delete((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar7 != puVar6);
    puVar7 = (undefined8 *)*param_1;
  }
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  *param_1 = puVar9;
  param_1[1] = puVar4 + param_2 * 3;
  param_1[2] = (long)puVar9 + uVar8;
  return;
}

