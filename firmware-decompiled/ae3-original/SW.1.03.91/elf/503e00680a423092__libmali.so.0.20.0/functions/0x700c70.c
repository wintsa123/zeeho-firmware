// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00700c70
// address: 0x700c70
// body: available
// range: 0x700c70-0x700e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x700e18 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00700c70(long *param_1,ulong param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  if (0x249249249249249 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  lVar3 = *param_1;
  if (param_2 <= (ulong)((param_1[2] - lVar3 >> 4) * 0x6db6db6db6db6db7)) {
    return;
  }
  lVar7 = param_1[1];
  lVar6 = lVar7 - lVar3;
  if (param_2 == 0) {
    param_2 = 0;
    plVar1 = (long *)0x0;
    plVar5 = plVar1;
  }
  else {
    param_2 = param_2 * 0x70;
    plVar1 = operator_new(param_2);
    plVar5 = plVar1;
  }
  for (; lVar3 != lVar7; lVar3 = lVar3 + 0x70) {
    if (plVar1 != (long *)0x0) {
      *(undefined4 *)(plVar1 + 1) = 0;
      *plVar1 = (long)(plVar1 + 2);
      *(undefined4 *)((long)plVar1 + 0xc) = 8;
      if (*(int *)(lVar3 + 8) != 0) {
        FUN_00700b9c(plVar1,lVar3);
      }
      *(undefined4 *)(plVar1 + 0xb) = 0;
      plVar1[10] = (long)(plVar1 + 0xc);
      *(undefined4 *)((long)plVar1 + 0x5c) = 2;
      if (*(int *)(lVar3 + 0x58) != 0) {
        FUN_0050d3e0(plVar1 + 10,lVar3 + 0x50);
      }
      *(undefined1 *)(plVar1 + 0xd) = *(undefined1 *)(lVar3 + 0x68);
    }
    plVar1 = plVar1 + 0xe;
  }
  puVar2 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
  if (puVar2 != puVar4) {
    do {
      if ((undefined8 *)puVar2[10] != puVar2 + 0xc) {
        free((undefined8 *)puVar2[10]);
      }
      if ((undefined8 *)*puVar2 != puVar2 + 2) {
        free((undefined8 *)*puVar2);
      }
      puVar2 = puVar2 + 0xe;
    } while (puVar4 != puVar2);
    puVar4 = (undefined8 *)*param_1;
  }
  if (puVar4 != (undefined8 *)0x0) {
    operator_delete(puVar4);
  }
  *param_1 = (long)plVar5;
  param_1[2] = (long)plVar5 + param_2;
  param_1[1] = (long)plVar5 + lVar6;
  return;
}

