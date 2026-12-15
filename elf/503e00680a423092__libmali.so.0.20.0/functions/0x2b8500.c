// 功能：功能未能确认；检查条件 param_2 == 0x82e3。
// rea decompile_all
// name: FUN_002b8500
// address: 0x2b8500
// body: available
// range: 0x2b8500-0x2b868b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8558 to 0x28f6c0 FUN_0028f6c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8594 to 0x2e5ca0 FUN_002e5ca0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b85c0 to 0x2e38e0 FUN_002e38e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b85ec to 0x2a0340 FUN_002a0340 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8600 to 0x25d280 FUN_0025d280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8614 to 0x29e180 FUN_0029e180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8624 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8638 to 0x2cfd60 FUN_002cfd60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b864c to 0x29b480 FUN_0029b480 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8660 to 0x28f5c0 FUN_0028f5c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8674 to 0x2803e0 FUN_002803e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8688 to 0x290f00 FUN_00290f00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002b8500(undefined8 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  if (param_2 == 0x82e3) {
    FUN_0029b480(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
    return;
  }
  if (param_2 < 0x82e4) {
    if (param_2 == 0x82e0) {
      FUN_0025d280(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
      return;
    }
    if (param_2 < 0x82e1) {
      if (param_2 == 0x1702) {
        FUN_002cfd60(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
      if (param_2 == 0x8074) {
        FUN_002e38e0(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
    }
    else {
      if (param_2 == 0x82e1) {
        FUN_0028f5c0(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
      if (param_2 == 0x82e2) {
        FUN_0028f6c0(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
    }
  }
  else {
    if (param_2 == 0x8d40) {
      FUN_002803e0(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
      return;
    }
    if (param_2 < 0x8d41) {
      if (param_2 == 0x82e4) {
        FUN_00290f00(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
      if (param_2 == 0x82e6) {
        FUN_002a0340(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
    }
    else {
      if (param_2 == 0x8d41) {
        FUN_0029e180(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
      if (param_2 == 0x8e22) {
        FUN_002e5ca0(param_1,param_3,param_4,param_5,param_6,FUN_002b6200);
        return;
      }
    }
  }
  FUN_002b8d80(param_1,1,0xf6);
  return;
}

