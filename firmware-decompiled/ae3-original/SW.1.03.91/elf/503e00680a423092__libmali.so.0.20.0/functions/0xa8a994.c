// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00a8a994
// address: 0xa8a994
// body: available
// range: 0xa8a994-0xa8ab0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa8ab08 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8a994(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  if (param_2 == 0) {
    return;
  }
  puVar3 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar3 >> 3)) {
    uVar1 = param_2;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        *(undefined4 *)puVar3 = 0;
        *(undefined4 *)((long)puVar3 + 4) = 0xffffffff;
      }
      uVar1 = uVar1 - 1;
      puVar3 = puVar3 + 1;
    } while (uVar1 != 0);
    param_1[1] = param_1[1] + param_2 * 8;
    return;
  }
  puVar4 = (undefined8 *)*param_1;
  uVar1 = (long)puVar3 - (long)puVar4 >> 3;
  if (0x1fffffffffffffff - uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar2 = uVar1;
  if (uVar1 < param_2) {
    uVar2 = param_2;
  }
  uVar2 = uVar2 + uVar1;
  if ((uVar2 < uVar1) || (0x1fffffffffffffff < uVar2)) {
    uVar1 = 0xfffffffffffffff8;
  }
  else {
    uVar1 = uVar2 * 8;
    if (uVar2 == 0) {
      uVar1 = 0;
      puVar7 = (undefined8 *)0x0;
      goto LAB_00a8aa64;
    }
  }
  puVar7 = operator_new(uVar1);
  puVar3 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_00a8aa64:
  if (puVar3 == puVar4) {
    puVar3 = puVar7;
  }
  else {
    puVar5 = puVar7;
    puVar6 = puVar4;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *puVar6;
      }
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar3 != puVar6);
    puVar3 = (undefined8 *)
             ((long)puVar7 + ((long)puVar3 - (long)(puVar4 + 1) & 0xfffffffffffffff8U) + 8);
  }
  uVar2 = param_2;
  puVar4 = puVar3;
  do {
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((long)puVar4 + 4) = 0xffffffff;
    }
    uVar2 = uVar2 - 1;
    puVar4 = puVar4 + 1;
  } while (uVar2 != 0);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar7;
  param_1[1] = puVar3 + param_2;
  param_1[2] = (long)puVar7 + uVar1;
  return;
}

