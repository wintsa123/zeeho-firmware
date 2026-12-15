// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0082ed64
// address: 0x82ed64
// body: available
// range: 0x82ed64-0x82ef83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x82ee50 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082ed64(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [12];
  
  param_1 = (undefined8 *)*param_1;
  if (*(char *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10) != '\x01') {
    return;
  }
  if (*(short *)(param_2 + 0x18) == 1) {
    return;
  }
  plVar9 = (long *)*param_1;
  plVar4 = (long *)*plVar9;
  if (plVar4 == (long *)plVar9[1]) {
    uVar5 = *(uint *)((long)plVar9 + 0x14);
    plVar6 = plVar4 + uVar5;
    if (plVar4 != plVar6) {
      plVar8 = (long *)0x0;
      lVar7 = *plVar4;
      while (param_2 != lVar7) {
        if (lVar7 == -2) {
          plVar8 = plVar4;
        }
        plVar4 = plVar4 + 1;
        if (plVar6 == plVar4) {
          if (plVar8 == (long *)0x0) goto LAB_0082ef28;
          *plVar8 = param_2;
          uVar5 = 1;
          lVar7 = *plVar9;
          *(int *)(plVar9 + 3) = (int)plVar9[3] + -1;
          goto LAB_0082edcc;
        }
        lVar7 = *plVar4;
      }
      uVar5 = 0;
      goto LAB_0082ede0;
    }
LAB_0082ef28:
    if (*(uint *)(plVar9 + 2) <= uVar5) goto LAB_0082edbc;
    *(uint *)((long)plVar9 + 0x14) = uVar5 + 1;
    *plVar6 = param_2;
    uVar5 = 1;
    lVar7 = *plVar9;
    plVar8 = (long *)(lVar7 + (ulong)(*(int *)((long)plVar9 + 0x14) - 1) * 8);
  }
  else {
LAB_0082edbc:
    auVar11 = FUN_00ffdf30(plVar9);
    plVar8 = auVar11._0_8_;
    uVar5 = auVar11._8_4_ & 0xff;
    lVar7 = *plVar9;
  }
LAB_0082edcc:
  plVar4 = plVar8;
  if (plVar9[1] == lVar7) {
    plVar6 = (long *)(lVar7 + (ulong)*(uint *)((long)plVar9 + 0x14) * 8);
  }
  else {
    plVar6 = (long *)(plVar9[1] + (ulong)*(uint *)(plVar9 + 2) * 8);
  }
LAB_0082ede0:
  if (plVar6 != plVar4) {
    lVar7 = *plVar4;
    while ((lVar7 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar6))) {
      lVar7 = *plVar4;
    }
  }
  if (uVar5 != 0) {
    if (*(short *)(param_2 + 0x18) != 2) {
      plVar4 = (long *)param_1[2];
      uVar5 = *(uint *)(plVar4 + 1);
      if (*(uint *)((long)plVar4 + 0xc) <= uVar5) {
        FUN_00ffe354(plVar4,plVar4 + 2,0);
        uVar5 = *(uint *)(plVar4 + 1);
      }
      plVar9 = (long *)(*plVar4 + (ulong)uVar5 * 0x10);
      *plVar9 = param_2;
      plVar9[1] = param_3;
      *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
      return;
    }
    puVar10 = *(undefined8 **)(param_2 + 0x20);
    puVar1 = puVar10 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
    while (puVar10 != puVar1) {
      lVar7 = param_1[1];
      uVar2 = *puVar10;
      puVar3 = puVar10 + 1;
      puVar10 = puVar10 + 5;
      if (*(long *)(lVar7 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(lVar7 + 0x18))(lVar7,uVar2,*puVar3);
    }
  }
  return;
}

