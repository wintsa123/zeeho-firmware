// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00b7daf8
// address: 0xb7daf8
// body: available
// range: 0xb7daf8-0xb7ddcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7ddcc to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7daf8(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    return;
  }
  puVar3 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar3 >> 4) * -0x5555555555555555)) {
    uVar6 = param_2;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        *puVar3 = &DAT_0140e830;
        puVar3[3] = &DAT_0140e830;
      }
      uVar6 = uVar6 - 1;
      puVar3 = puVar3 + 6;
    } while (uVar6 != 0);
    param_1[1] = param_1[1] + param_2 * 0x30;
    return;
  }
  puVar8 = (undefined8 *)*param_1;
  lVar2 = (long)puVar3 - (long)puVar8 >> 4;
  uVar6 = lVar2 * -0x5555555555555555;
  if (lVar2 * 0x5555555555555555 + 0x555555555555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = uVar6;
  if (uVar6 < param_2) {
    uVar4 = param_2;
  }
  uVar4 = uVar4 + uVar6;
  if ((uVar4 < uVar6) || (0x555555555555555 < uVar4)) {
    uVar6 = 0xfffffffffffffff0;
  }
  else {
    uVar6 = 0;
    puVar9 = (undefined8 *)0x0;
    if (uVar4 == 0) goto LAB_00b7dbec;
    uVar6 = uVar4 * 0x30;
  }
  puVar9 = operator_new(uVar6);
  puVar8 = (undefined8 *)*param_1;
  puVar3 = (undefined8 *)param_1[1];
LAB_00b7dbec:
  if (puVar3 == puVar8) {
    puVar3 = puVar9;
  }
  else {
    puVar5 = puVar8 + 4;
    puVar7 = puVar9 + 4;
    uVar4 = ((ulong)((long)puVar3 - (long)(puVar8 + 6)) >> 4) * 0xaaaaaaaaaaaaaab &
            0xfffffffffffffff;
    do {
      if (puVar7 != (undefined8 *)&DAT_00000020) {
        puVar7[-4] = puVar5[-4];
        puVar5[-4] = &DAT_0140e830;
        uVar1 = puVar5[-2];
        puVar7[-3] = puVar5[-3];
        puVar7[-2] = uVar1;
        puVar7[-1] = puVar5[-1];
        puVar5[-1] = &DAT_0140e830;
        uVar1 = puVar5[1];
        *puVar7 = *puVar5;
        puVar7[1] = uVar1;
      }
      puVar5 = puVar5 + 6;
      puVar7 = puVar7 + 6;
    } while (puVar5 != puVar8 + uVar4 * 6 + 10);
    puVar3 = puVar9 + (uVar4 + 1) * 6;
  }
  puVar8 = puVar3;
  uVar4 = param_2;
  do {
    if (puVar8 != (undefined8 *)0x0) {
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      *puVar8 = &DAT_0140e830;
      puVar8[3] = &DAT_0140e830;
    }
    uVar4 = uVar4 - 1;
    puVar8 = puVar8 + 6;
  } while (uVar4 != 0);
  plVar10 = (long *)*param_1;
  plVar11 = (long *)param_1[1];
  if (plVar10 != plVar11) {
    do {
      while ((undefined8 *)(plVar10[3] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        puVar8 = (undefined8 *)(*plVar10 + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7dd48;
LAB_00b7dd0c:
        plVar10 = plVar10 + 6;
        if (plVar11 == plVar10) goto LAB_00b7dd5c;
      }
      FUN_00b72028((undefined8 *)(plVar10[3] + -0x18),auStack_8);
      puVar8 = (undefined8 *)(*plVar10 + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7dd0c;
LAB_00b7dd48:
      plVar10 = plVar10 + 6;
      FUN_00b72028(puVar8,auStack_8);
    } while (plVar11 != plVar10);
LAB_00b7dd5c:
    plVar11 = (long *)*param_1;
  }
  if (plVar11 != (long *)0x0) {
    operator_delete(plVar11);
  }
  *param_1 = puVar9;
  param_1[1] = puVar3 + param_2 * 6;
  param_1[2] = (long)puVar9 + uVar6;
  return;
}

