// 功能：功能未能确认；可见对 att_find_info_cfm、att_find_by_type_value_cfm 的调用。
// rea decompile_all
// name: att_error_cfm
// address: 0x4f0b88
// body: available
// range: 0x4f0b88-0x4f0cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f0be0 to 0x23f9f0 att_exchange_mtu_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0bfc to 0x246130 att_find_info_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c0c to 0x236520 att_find_by_type_value_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c20 to 0x23f080 att_read_by_type_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c34 to 0x23f2c0 att_read_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c48 to 0x23d100 att_read_blob_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c5c to 0x243b40 att_read_multi_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c78 to 0x246860 att_read_by_group_type_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c84 to 0x239c90 att_write_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0c9c to 0x23d9d0 att_prepare_write_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0ca8 to 0x2436d0 att_execute_write_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f0cb4 to 0x2373e0 att_handle_value_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not e
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void att_error_cfm(undefined2 param_1,long param_2,undefined1 param_3,undefined2 param_4,
                  undefined2 param_5)

{
  ushort uVar1;
  
  switch(param_3) {
  case 2:
    uVar1 = *(ushort *)(param_2 + 0xc);
    if (0x17 < uVar1) {
      uVar1 = 0x17;
    }
    *(ushort *)(param_2 + 0xc) = uVar1;
    break;
  case 3:
    uVar1 = *(ushort *)(param_2 + 0xc);
    break;
  case 4:
  case 5:
    att_find_info_cfm(param_1,*(undefined2 *)(param_2 + 8),param_4,0,0,param_5);
    return;
  case 6:
  case 7:
    att_find_by_type_value_cfm(param_1,*(undefined2 *)(param_2 + 8),param_4,0,param_5);
    return;
  case 8:
  case 9:
    att_read_by_type_cfm(param_1,*(undefined2 *)(param_2 + 8),param_4,param_5,0,0);
    return;
  case 10:
  case 0xb:
    att_read_cfm(param_1,*(undefined2 *)(param_2 + 8),param_5,0,0);
    return;
  case 0xc:
  case 0xd:
    att_read_blob_cfm(param_1,*(undefined2 *)(param_2 + 8),param_5,0,0);
    return;
  case 0xe:
  case 0xf:
    att_read_multi_cfm(param_1,*(undefined2 *)(param_2 + 8),param_5,0,0);
    return;
  case 0x10:
  case 0x11:
    att_read_by_group_type_cfm(param_1,*(undefined2 *)(param_2 + 8),param_5,param_4,0,0,0);
    return;
  case 0x12:
  case 0x13:
    att_write_cfm(param_1,*(undefined2 *)(param_2 + 8),param_5);
    return;
  default:
    return;
  case 0x16:
  case 0x17:
    att_prepare_write_cfm(param_1,*(undefined2 *)(param_2 + 8),param_4,0,param_5,0,0);
    return;
  case 0x18:
  case 0x19:
    att_execute_write_cfm(param_1,*(undefined2 *)(param_2 + 8),param_4,param_5);
    return;
  case 0x1d:
    att_handle_value_cfm(param_1,*(undefined2 *)(param_2 + 8),param_5);
    return;
  }
  att_exchange_mtu_cfm(param_1,*(undefined2 *)(param_2 + 8),uVar1,param_5);
  return;
}

