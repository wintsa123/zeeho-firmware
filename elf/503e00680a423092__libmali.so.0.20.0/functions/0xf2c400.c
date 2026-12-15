// 功能：功能未能确认；可见对 std::__throw_length_error、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f2c400
// address: 0xf2c400
// body: available
// range: 0xf2c400-0xf2c627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf2c624 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2c400(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  long *plVar9;
  long *plVar10;
  
  plVar10 = (long *)*param_1;
  plVar6 = (long *)param_1[1];
  lVar1 = (long)plVar6 - (long)plVar10 >> 3;
  uVar2 = lVar1 * -0x5555555555555555;
  if (lVar1 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar5 = uVar2;
  if (uVar2 < param_2) {
    uVar5 = param_2;
  }
  uVar5 = uVar5 + uVar2;
  if ((uVar5 < uVar2) || (0xaaaaaaaaaaaaaaa < uVar5)) {
    uVar2 = 0xfffffffffffffff0;
LAB_00f2c468:
    plVar3 = operator_new(uVar2);
    plVar10 = (long *)*param_1;
    plVar6 = (long *)param_1[1];
  }
  else {
    uVar2 = 0;
    plVar3 = (long *)0x0;
    if (uVar5 != 0) {
      uVar2 = uVar5 * 0x18;
      goto LAB_00f2c468;
    }
  }
  if (plVar10 == plVar6) {
    plVar6 = plVar3;
    plVar4 = plVar3;
    if (param_2 == 0) goto LAB_00f2c5bc;
LAB_00f2c518:
    plVar10 = plVar6;
    uVar5 = param_2;
    do {
      if (plVar10 != (long *)0x0) {
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
      }
      uVar5 = uVar5 - 1;
      plVar10 = plVar10 + 3;
    } while (uVar5 != 0);
  }
  else {
    plVar9 = plVar3;
    plVar4 = plVar10;
    do {
      if (plVar9 != (long *)0x0) {
        plVar9[1] = 0;
        plVar9[2] = 0;
        *plVar9 = 0;
        *plVar9 = *plVar4;
        *plVar4 = 0;
        lVar1 = plVar9[1];
        plVar9[1] = plVar4[1];
        plVar4[1] = lVar1;
        lVar1 = plVar9[2];
        plVar9[2] = plVar4[2];
        plVar4[2] = lVar1;
      }
      plVar4 = plVar4 + 3;
      plVar9 = plVar9 + 3;
    } while (plVar4 != plVar6);
    plVar6 = plVar3 + ((((ulong)((long)plVar4 - (long)(plVar10 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 3;
    if (param_2 != 0) goto LAB_00f2c518;
  }
  plVar9 = (long *)*param_1;
  plVar10 = (long *)param_1[1];
  plVar4 = plVar6 + param_2 * 3;
  if (plVar9 != plVar10) {
    do {
      pvVar7 = (void *)*plVar9;
      pvVar8 = (void *)plVar9[1];
      if (pvVar7 != pvVar8) {
        do {
          while ((*(uint *)((long)pvVar7 + 0x20) < 0x41 ||
                 (*(void **)((long)pvVar7 + 0x18) == (void *)0x0))) {
            pvVar7 = (void *)((long)pvVar7 + 0x28);
            if (pvVar8 == pvVar7) goto LAB_00f2c59c;
          }
          operator_delete__(*(void **)((long)pvVar7 + 0x18));
          pvVar7 = (void *)((long)pvVar7 + 0x28);
        } while (pvVar8 != pvVar7);
LAB_00f2c59c:
        pvVar8 = (void *)*plVar9;
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      plVar9 = plVar9 + 3;
    } while (plVar10 != plVar9);
    plVar10 = (long *)*param_1;
  }
LAB_00f2c5bc:
  if (plVar10 != (long *)0x0) {
    operator_delete(plVar10);
  }
  *param_1 = plVar3;
  param_1[1] = plVar4;
  param_1[2] = (long)plVar3 + uVar2;
  return;
}

