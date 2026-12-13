// 功能：功能未能确认；可见对 rfc_handle_init_req、rfc_handle_register_req 的调用。
// rea decompile_all
// name: rfc_host_handler
// address: 0x4f3d94
// body: available
// range: 0x4f3d94-0x4f3e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f3dd0 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_host_handler(undefined8 *param_1,undefined2 *param_2)

{
  switch(*param_2) {
  case 0x600:
    rfc_handle_init_req(param_1,param_2);
    break;
  case 0x601:
    rfc_handle_register_req(param_1,param_2);
    break;
  case 0x602:
    rfc_handle_unregister_req(param_1,param_2);
    break;
  case 0x603:
    rfc_handle_fc_req(param_1,param_2);
    break;
  case 0x604:
    rfc_handle_client_connect_req(param_1,param_2);
    break;
  case 0x605:
    rfc_handle_server_connect_rsp(param_1,param_2);
    break;
  case 0x606:
    rfc_handle_disconnect_req(param_1,param_2);
    break;
  default:
    rfc_send_error_ind(*(undefined2 *)*param_1,*param_2,0x1009);
    break;
  case 0x608:
    rfc_handle_datawrite_req(param_1,param_2);
    break;
  case 0x609:
    rfc_handle_dataread_rsp(param_1,param_2[1]);
    break;
  case 0x60a:
    rfc_handle_portneg_req(param_1,param_2);
    break;
  case 0x60b:
    rfc_handle_portneg_rsp(param_1,param_2);
    break;
  case 0x60c:
    rfc_handle_modem_status_req(param_1,param_2);
    break;
  case 0x60d:
    rfc_handle_linestatus_req(param_1,param_2);
    break;
  case 0x60e:
    rfc_handle_test_req(param_1,param_2);
    break;
  case 0x611:
    rfc_handle_config_req(param_1,param_2);
  }
  CsrPmemFree(param_2);
  return;
}

