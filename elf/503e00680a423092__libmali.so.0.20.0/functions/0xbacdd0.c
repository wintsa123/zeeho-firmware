// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00bacdd0
// address: 0xbacdd0
// body: available
// range: 0xbacdd0-0xbacea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbacea0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bacdd0(long *param_1,long *param_2)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  
  lVar3 = param_2[1];
  lVar7 = *param_2;
  *param_1 = 0;
  uVar8 = lVar3 - lVar7;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = (undefined8 *)0x0;
  if ((long)uVar8 >> 5 != 0) {
    if (0x7ffffffffffffff < (ulong)((long)uVar8 >> 5)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar4 = operator_new(uVar8);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar4;
  param_1[2] = (long)puVar4 + uVar8;
  lVar3 = *param_2;
  if (lVar3 != param_2[1]) {
    puVar6 = (undefined8 *)(lVar3 + 8);
    uVar8 = (ulong)(param_2[1] - (lVar3 + 0x20)) >> 5;
    puVar5 = puVar4;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = puVar6[-1];
        cVar2 = *(char *)(puVar6 + 2);
        *(char *)(puVar5 + 3) = cVar2;
        if (cVar2 != '\0') {
          uVar1 = puVar6[1];
          puVar5[1] = *puVar6;
          puVar5[2] = uVar1;
        }
      }
      puVar6 = puVar6 + 4;
      puVar5 = puVar5 + 4;
    } while (puVar6 != (undefined8 *)(lVar3 + uVar8 * 0x20 + 0x28));
    puVar4 = puVar4 + (uVar8 + 1) * 4;
  }
  param_1[1] = (long)puVar4;
  return;
}

