// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00aea37c
// address: 0xaea37c
// body: available
// range: 0xaea37c-0xaea57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaea57c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aea37c(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  
  if (param_2 == 0) {
    return;
  }
  plVar2 = (long *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)plVar2 >> 4) * -0x5555555555555555)) {
    uVar3 = param_2;
    do {
      if (plVar2 != (long *)0x0) {
        *(undefined4 *)(plVar2 + 1) = 0;
        *plVar2 = (long)(plVar2 + 2);
        *(undefined4 *)((long)plVar2 + 0xc) = 4;
      }
      uVar3 = uVar3 - 1;
      plVar2 = plVar2 + 6;
    } while (uVar3 != 0);
    param_1[1] = param_1[1] + param_2 * 0x30;
    return;
  }
  plVar5 = (long *)*param_1;
  lVar1 = (long)plVar2 - (long)plVar5 >> 4;
  uVar3 = lVar1 * -0x5555555555555555;
  if (lVar1 * 0x5555555555555555 + 0x555555555555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar7 = uVar3;
  if (uVar3 < param_2) {
    uVar7 = param_2;
  }
  uVar7 = uVar7 + uVar3;
  if ((uVar7 < uVar3) || (0x555555555555555 < uVar7)) {
    uVar7 = 0xfffffffffffffff0;
  }
  else {
    if (uVar7 == 0) {
      uVar7 = 0;
      plVar8 = (long *)0x0;
      plVar9 = plVar8;
      goto joined_r0x00aea488;
    }
    uVar7 = uVar7 * 0x30;
  }
  plVar8 = operator_new(uVar7);
  plVar2 = (long *)param_1[1];
  plVar5 = (long *)*param_1;
  plVar9 = plVar8;
joined_r0x00aea488:
  for (; plVar5 != plVar2; plVar5 = plVar5 + 6) {
    if (plVar8 != (long *)0x0) {
      *(undefined4 *)(plVar8 + 1) = 0;
      *plVar8 = (long)(plVar8 + 2);
      *(undefined4 *)((long)plVar8 + 0xc) = 4;
      if ((int)plVar5[1] != 0) {
        FUN_00aea290(plVar8,plVar5);
      }
    }
    plVar8 = plVar8 + 6;
  }
  uVar3 = param_2;
  plVar2 = plVar8;
  do {
    if (plVar2 != (long *)0x0) {
      *(undefined4 *)(plVar2 + 1) = 0;
      *plVar2 = (long)(plVar2 + 2);
      *(undefined4 *)((long)plVar2 + 0xc) = 4;
    }
    uVar3 = uVar3 - 1;
    plVar2 = plVar2 + 6;
  } while (uVar3 != 0);
  puVar4 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)param_1[1];
  if (puVar4 != puVar6) {
    do {
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        free((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 6;
    } while (puVar6 != puVar4);
    puVar6 = (undefined8 *)*param_1;
  }
  if (puVar6 != (undefined8 *)0x0) {
    operator_delete(puVar6);
  }
  *param_1 = plVar9;
  param_1[1] = plVar8 + param_2 * 6;
  param_1[2] = (long)plVar9 + uVar7;
  return;
}

