// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00746690
// address: 0x746690
// body: available
// range: 0x746690-0x7468d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7468b8 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00746690(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  void *__dest;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  size_t __n;
  long lVar12;
  ulong uVar13;
  
  puVar11 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar8 - (long)puVar11;
  uVar1 = (lVar6 >> 3) * -0x5555555555555555;
  if (uVar1 == 0) {
    uVar13 = 1;
LAB_00746868:
    uVar2 = uVar13 * 0x18;
    uVar9 = uVar13;
  }
  else {
    uVar13 = (lVar6 >> 3) * 0x5555555555555556;
    uVar2 = 0xfffffffffffffff0;
    uVar9 = 0xaaaaaaaaaaaaaaa;
    if ((uVar1 <= uVar13) && (uVar13 < 0xaaaaaaaaaaaaaab)) {
      uVar9 = 0;
      puVar3 = (undefined8 *)0x0;
      if (uVar13 == 0) goto LAB_007466f4;
      goto LAB_00746868;
    }
  }
  puVar3 = operator_new(uVar2);
  puVar11 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar8 - (long)puVar11;
LAB_007466f4:
  puVar5 = (undefined8 *)((long)puVar3 + lVar6);
  if (puVar5 != (undefined8 *)0x0) {
    lVar4 = param_2[1];
    lVar12 = *param_2;
    *(undefined8 *)((long)puVar3 + lVar6) = 0;
    __dest = (void *)0x0;
    uVar13 = lVar4 - lVar12;
    puVar5[1] = 0;
    puVar5[2] = 0;
    uVar1 = ((long)uVar13 >> 3) * -0x5555555555555555;
    if (uVar1 != 0) {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(uVar13);
    }
    *puVar5 = __dest;
    puVar5[1] = __dest;
    puVar5[2] = (long)__dest + uVar13;
    __n = param_2[1] - *param_2;
    if (((long)__n >> 3) * -0x5555555555555555 != 0) {
      __dest = memmove(__dest,(void *)*param_2,__n);
    }
    puVar5[1] = (long)__dest + __n;
    puVar8 = (undefined8 *)param_1[1];
    puVar11 = (undefined8 *)*param_1;
  }
  if (puVar11 == puVar8) {
    puVar8 = puVar3 + 3;
  }
  else {
    puVar10 = puVar3;
    puVar5 = puVar11;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        *puVar10 = *puVar5;
        *puVar5 = 0;
        uVar7 = puVar10[1];
        puVar10[1] = puVar5[1];
        puVar5[1] = uVar7;
        uVar7 = puVar10[2];
        puVar10[2] = puVar5[2];
        puVar5[2] = uVar7;
      }
      puVar5 = puVar5 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar5 != puVar8);
    puVar8 = puVar11 + 3;
    puVar10 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    puVar8 = puVar3 + ((((ulong)((long)puVar5 - (long)puVar8) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 3 + 3;
    if (puVar10 != puVar11) {
      do {
        if ((void *)*puVar10 != (void *)0x0) {
          operator_delete((void *)*puVar10);
        }
        puVar10 = puVar10 + 3;
      } while (puVar11 != puVar10);
      puVar11 = (undefined8 *)*param_1;
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar3;
  param_1[1] = puVar8;
  param_1[2] = puVar3 + uVar9 * 3;
  return;
}

