// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_100084cc
// address: 0x100084cc
// body: available
// range: 0x10005970-0x1000597d inclusive
// range: 0x100084cc-0x100084d9 inclusive
// range: 0x100084e4-0x100085b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10008506 to 0x1000595c FUN_1000595c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10008516 to 0x10005930 FUN_10005930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10008526 to 0x1000595c FUN_1000595c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10008530 to 0x1000595c FUN_1000595c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000853e to 0x1000591c FUN_1000591c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10008566 to 0x1000591c FUN_1000591c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10008574 to 0x10005930 FUN_10005930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10008580 to 0x10005930 FUN_10005930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000858a to 0x1000591c FUN_1000591c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10008594 to 0x1000591c FUN_1000591c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000859e to 0x10005930 FUN_10005930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100085b2 to 0x1000595c FUN_1000595c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow mod
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_100084cc(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x90);
  switch(param_2) {
  case 0:
    FUN_1000595c(4);
    return;
  case 1:
    if (*pcVar2 == '\0') {
      FUN_10005930(2);
      return;
    }
    FUN_10005930(4);
    return;
  case 2:
    if (*pcVar2 == '\x01') {
      FUN_1000595c(0);
      return;
    }
    FUN_1000595c(5);
    return;
  case 3:
    FUN_1000595c(1);
    return;
  case 4:
    if (*pcVar2 == '\0') {
      FUN_1000591c(2);
      return;
    }
    FUN_1000591c(4);
    return;
  case 5:
    if (*pcVar2 == '\x01') {
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
    break;
  case 6:
    iVar1 = 1;
    break;
  case 7:
    if (*pcVar2 == '\0') {
      FUN_1000591c(3);
      return;
    }
    FUN_1000591c(5);
    return;
  case 8:
    if (*pcVar2 == '\0') {
      FUN_10005930(3);
      return;
    }
    FUN_10005930(5);
    return;
  case 9:
    if (*(int *)(pcVar2 + 0x18) != 0) {
      FUN_10001790(DAT_100085bc,1,0x195,DAT_100085b8);
                    /* WARNING: Could not recover jumptable at 0x100084fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(pcVar2 + 0x18))();
      return;
    }
  default:
    return;
  }
  *(int *)(DAT_10005980 + iVar1 * 4) = *(int *)(DAT_10005980 + iVar1 * 4) + 1;
  return;
}

