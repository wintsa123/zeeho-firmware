// 功能：功能未能确认；通过 *plVar3 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0082dff8
// address: 0x82dff8
// body: available
// range: 0x82dff8-0x82e12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x82e048 to 0x7b0514 FUN_007b0514 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x82e0c4 to 0x7b0e38 FUN_007b0e38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x82e0d4 to 0x91c398 FUN_0091c398 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x82e114 to 0x7b02f4 FUN_007b02f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x82e128 to 0x7b09f4 FUN_007b09f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082dff8(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 200);
  plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x10);
  if ((*(code **)(*plVar3 + 0x60) != (code *)&LAB_005c4128) &&
     (UNRECOVERED_JUMPTABLE = (code *)(**(code **)(*plVar3 + 0x60))(plVar3),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0082e070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  if ((param_2 == 0) ||
     (((cVar2 = (**(code **)(*plVar3 + 0xa8))(plVar3), cVar2 != '\0' &&
       ((*(code **)(*plVar3 + 0xc0) == (code *)&LAB_005c4168 ||
        (cVar2 = (**(code **)(*plVar3 + 0xc0))(plVar3), cVar2 != '\0')))) ||
      (iVar1 = *(int *)(lVar4 + 0x40), iVar1 == 1)))) {
    FUN_007b0514(param_1,param_2);
    return;
  }
  if (iVar1 == 2) {
    FUN_007b02f4(param_1,param_2);
    return;
  }
  if (iVar1 == 3) {
    FUN_007b09f4(param_1);
    return;
  }
  if (iVar1 == 5) {
    FUN_0091c398(param_1);
    return;
  }
  FUN_007b0e38();
  return;
}

