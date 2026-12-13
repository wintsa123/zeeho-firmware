// 功能：功能未能确认；函数体调用了 FUN_002740a0、FUN_0027d070。
// rea decompile_all
// name: FUN_00270058
// address: 0x270058
// body: available
// range: 0x270058-0x27024f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x270078 to 0x27d070 FUN_0027d070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x270090 to 0x27d3a8 FUN_0027d3a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2700a8 to 0x27d5fc FUN_0027d5fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2700c0 to 0x25b930 FUN_0025b930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2700d8 to 0x25bb1c FUN_0025bb1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2700f0 to 0x25bd08 FUN_0025bd08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x270108 to 0x210a48 FUN_00210a48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x270120 to 0x21085c FUN_0021085c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x270138 to 0x210c34 FUN_00210c34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x270150 to 0x21100c FUN_0021100c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x270174 to 0x27ddd8 FUN_0027ddd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27018c to 0x25bef4 FUN_0025bef4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00270058(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_002740a0();
  if (lVar1 != 0) {
    uVar2 = FUN_0027d070();
    return uVar2;
  }
  lVar1 = FUN_00274134(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_0027d3a8();
    return uVar2;
  }
  lVar1 = FUN_002741cc(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_0027d5fc();
    return uVar2;
  }
  lVar1 = FUN_00274264(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_0025b930();
    return uVar2;
  }
  lVar1 = FUN_002742fc(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_0025bb1c();
    return uVar2;
  }
  lVar1 = FUN_00274394(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_0025bd08();
    return uVar2;
  }
  lVar1 = FUN_0027442c(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_00210a48();
    return uVar2;
  }
  lVar1 = FUN_002744c4(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_0021085c();
    return uVar2;
  }
  lVar1 = FUN_0027455c(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_00210c34();
    return uVar2;
  }
  lVar1 = FUN_002745f4(param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_0021100c();
    return uVar2;
  }
  lVar1 = FUN_0027468c(param_1);
  if (lVar1 == 0) {
    lVar1 = FUN_00274724(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_0027ddd8();
      return uVar2;
    }
    lVar1 = FUN_002747bc(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_0025bef4();
      return uVar2;
    }
    lVar1 = FUN_00274854(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_00210e20();
      return uVar2;
    }
    lVar1 = FUN_002748ec(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_0027e13c();
      return uVar2;
    }
    lVar1 = FUN_00274984(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_0025c0e0();
      return uVar2;
    }
    lVar1 = FUN_00274a1c(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_0027ba70();
      return uVar2;
    }
    lVar1 = FUN_00274ab4(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_0027e418();
      return uVar2;
    }
    lVar1 = FUN_00274b4c(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_0025c2cc();
      return uVar2;
    }
    lVar1 = FUN_00274be4(param_1);
    if (lVar1 != 0) {
      uVar2 = FUN_00275650();
      return uVar2;
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}

