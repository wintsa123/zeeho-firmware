// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0070a8a4
// address: 0x70a8a4
// body: available
// range: 0x70a8a4-0x70aa27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x70aa24 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070a8a4(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 1) {
    lVar4 = *(long *)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 0x10);
    while( true ) {
      lVar1 = lVar5 + 8;
      *(long *)(param_1 + 0x10) = lVar1;
      if (lVar1 == *(long *)(lVar4 + 0x18) + (ulong)*(uint *)(lVar4 + 0x20) * 8) break;
      if (*(long *)(*(long *)(lVar5 + 8) + 0x18) == lVar4) {
        if (*(long *)(param_1 + 0x30) == 0) goto LAB_0070aa24;
        cVar3 = (**(code **)(param_1 + 0x38))(param_1 + 0x20);
        if (cVar3 != '\0') {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x10);
        lVar4 = *(long *)(param_1 + 8);
      }
      else {
        lVar5 = lVar1;
      }
    }
  }
  else if (iVar2 == 2) {
    do {
      do {
        lVar4 = *(long *)(param_1 + 0x10);
        lVar5 = lVar4 + 8;
        *(long *)(param_1 + 0x10) = lVar5;
        if (lVar5 == *(long *)(*(long *)(param_1 + 8) + 0x18) +
                     (ulong)*(uint *)(*(long *)(param_1 + 8) + 0x20) * 8) {
          return;
        }
        if (*(long *)(param_1 + 0x30) == 0) goto LAB_0070aa24;
        cVar3 = (**(code **)(param_1 + 0x38))
                          (param_1 + 0x20,*(undefined8 *)(*(long *)(lVar4 + 8) + 0x10));
      } while (cVar3 == '\0');
      if (*(long *)(param_1 + 0x30) == 0) goto LAB_0070aa24;
      cVar3 = (**(code **)(param_1 + 0x38))
                        (param_1 + 0x20,*(undefined8 *)(**(long **)(param_1 + 0x10) + 0x18));
    } while (cVar3 == '\0');
  }
  else if (iVar2 == 0) {
    lVar4 = *(long *)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 0x10);
    while( true ) {
      lVar1 = lVar5 + 8;
      *(long *)(param_1 + 0x10) = lVar1;
      if (lVar1 == *(long *)(lVar4 + 0x18) + (ulong)*(uint *)(lVar4 + 0x20) * 8) break;
      if (*(long *)(*(long *)(lVar5 + 8) + 0x10) == lVar4) {
        if (*(long *)(param_1 + 0x30) == 0) {
LAB_0070aa24:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        cVar3 = (**(code **)(param_1 + 0x38))(param_1 + 0x20);
        if (cVar3 != '\0') {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x10);
        lVar4 = *(long *)(param_1 + 8);
      }
      else {
        lVar5 = lVar1;
      }
    }
  }
  return;
}

