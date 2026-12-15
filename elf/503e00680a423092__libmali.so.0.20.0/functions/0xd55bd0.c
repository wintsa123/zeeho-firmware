// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00d55bd0
// address: 0xd55bd0
// body: available
// range: 0xd55bd0-0xd55d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd55d40 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d55bd0(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  long lVar10;
  void *pvVar11;
  
  if (0x2e8ba2e8ba2e8ba < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar4 = (undefined4 *)*param_1;
  if (param_2 <= (ulong)((param_1[2] - (long)puVar4 >> 3) * 0x2e8ba2e8ba2e8ba3)) {
    return;
  }
  puVar7 = (undefined4 *)param_1[1];
  lVar10 = (long)puVar7 - (long)puVar4;
  if (param_2 == 0) {
    param_2 = 0;
    puVar2 = (undefined4 *)0x0;
    puVar9 = puVar2;
  }
  else {
    param_2 = param_2 * 0x58;
    puVar2 = operator_new(param_2);
    puVar9 = puVar2;
  }
  for (; puVar4 != puVar7; puVar4 = puVar4 + 0x16) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      FUN_00d559f8(puVar2 + 2,puVar4 + 2);
    }
    puVar2 = puVar2 + 0x16;
  }
  pvVar8 = (void *)*param_1;
  pvVar11 = (void *)param_1[1];
  if (pvVar8 != pvVar11) {
    do {
      pvVar3 = *(void **)((long)pvVar8 + 8);
      if (pvVar3 != (void *)0x0) {
        puVar1 = (undefined8 *)(*(long *)((long)pvVar8 + 0x50) + 8);
        puVar5 = *(undefined8 **)((long)pvVar8 + 0x30);
        if (*(undefined8 **)((long)pvVar8 + 0x30) < puVar1) {
          do {
            puVar6 = puVar5 + 1;
            operator_delete((void *)*puVar5);
            puVar5 = puVar6;
          } while (puVar6 < puVar1);
          pvVar3 = *(void **)((long)pvVar8 + 8);
        }
        operator_delete(pvVar3);
      }
      pvVar8 = (void *)((long)pvVar8 + 0x58);
    } while (pvVar11 != pvVar8);
    pvVar11 = (void *)*param_1;
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (long)puVar9;
  param_1[1] = (long)puVar9 + lVar10;
  param_1[2] = (long)puVar9 + param_2;
  return;
}

