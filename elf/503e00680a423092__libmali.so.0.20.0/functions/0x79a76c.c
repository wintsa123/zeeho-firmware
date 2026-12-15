// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0079a76c
// address: 0x79a76c
// body: available
// range: 0x79a76c-0x79a873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x79a870 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0079a76c(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int local_24;
  void *local_20 [2];
  code *local_10;
  code *local_8;
  
  local_10 = (code *)0x0;
  local_20[0] = operator_new(0x10);
  *(undefined8 *)((long)local_20[0] + 8) = param_4;
  lVar5 = *(long *)(param_1 + 0x20);
  local_8 = FUN_00793b38;
  local_10 = FUN_00793418;
  if (lVar5 != param_1 + 0x18) {
    lVar1 = param_2 + param_3 * 4;
    do {
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x79a870);
        (*pcVar2)();
      }
      local_24 = *(int *)(lVar5 + -0x14);
      if ((local_24 != 0) && (lVar3 = FUN_0079a494(param_2,lVar1,&local_24,0), lVar1 != lVar3)) {
        for (lVar3 = *(long *)(lVar5 + -0x30); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
          uVar4 = FUN_00f0b6b8(lVar3);
          if (local_10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*local_8)(local_20,uVar4);
        }
      }
      lVar5 = *(long *)(lVar5 + 8);
    } while (param_1 + 0x18 != lVar5);
    if (local_10 == (code *)0x0) {
      return;
    }
  }
  (*local_10)(local_20,local_20,3);
  return;
}

