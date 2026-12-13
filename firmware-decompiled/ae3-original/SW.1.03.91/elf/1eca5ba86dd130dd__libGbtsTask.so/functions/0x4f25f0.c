// 功能：功能未能确认；可见对 rfc_find_chan_by_id、rfc_send_msc_cfm 的调用。
// rea decompile_all
// name: rfc_handle_modem_status_req
// address: 0x4f25f0
// body: available
// range: 0x4f25f0-0x4f26d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_handle_modem_status_req(undefined8 *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  undefined1 local_1;
  
  local_1 = *(undefined1 *)(param_2 + 5);
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
  lVar2 = param_1[2];
  if ((lVar2 == 0) || (*(char *)(lVar2 + 10) != '\a')) {
    rfc_send_msc_cfm(*(undefined2 *)*param_1,*(undefined2 *)(param_2 + 2),0x1008);
  }
  else {
    cVar1 = rfc_is_timer_running(*(undefined8 *)(lVar2 + 0x38));
    if (cVar1 == '\0') {
      cVar1 = rfc_validate_msc_params
                        (*(undefined2 *)(param_1[1] + 0x60),*(undefined1 *)(param_2 + 4),&local_1);
      if (cVar1 == '\0') {
        rfc_send_msc_cfm(*(undefined2 *)(param_1[2] + 8),*(undefined2 *)(param_2 + 2),0x100b);
      }
      else {
        rfc_send_modem_status_req
                  (param_1,*(undefined1 *)(param_1[2] + 0xb),*(undefined1 *)(param_2 + 4),local_1);
        rfc_update_msc_fc_status
                  (param_1[2] + 0x60,*(undefined2 *)(param_1[1] + 0x60),0x1000,
                   *(undefined1 *)(param_2 + 4));
      }
    }
    else {
      rfc_queue_prim(*param_1,param_2,6);
    }
  }
  return;
}

