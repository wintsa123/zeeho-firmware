// 功能：功能未能确认；通过 *plVar3 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007ec740
// address: 0x7ec740
// body: available
// range: 0x7ec740-0x7ec823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7ec820 to 0x7c6e50 FUN_007c6e50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ec740(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  
  cVar1 = FUN_007c2790(param_2);
  if ((cVar1 == '\0') && (lVar2 = FUN_00fed1fc(param_1 + 0x138,param_2), param_2 != lVar2)) {
    FUN_007ec4c4(param_1,param_2,lVar2);
    for (plVar3 = *(long **)(param_1 + 0x280); plVar3 != (long *)0x0; plVar3 = (long *)plVar3[1]) {
      (**(code **)(*plVar3 + 0x10))(plVar3,param_2,lVar2);
    }
    FUN_007c86c4(param_2);
    FUN_007c6e50(param_1,param_2);
    return;
  }
  plVar3 = *(long **)(param_1 + 0x280);
  do {
    if (plVar3 == (long *)0x0) {
      return;
    }
    while (*(code **)(*plVar3 + 0x18) != (code *)&LAB_007c2788) {
      (**(code **)(*plVar3 + 0x18))(plVar3,param_2);
      plVar3 = (long *)plVar3[1];
      if (plVar3 == (long *)0x0) {
        return;
      }
    }
    plVar3 = (long *)plVar3[1];
  } while( true );
}

