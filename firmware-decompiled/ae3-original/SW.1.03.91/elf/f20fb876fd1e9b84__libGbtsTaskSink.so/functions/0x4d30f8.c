// 功能：功能未能确认；可见对 dm_acl_is_ble、dm_acl_client_deinit_sm 的调用。
// rea decompile_all
// name: dm_acl_deinit
// address: 0x4d30f8
// body: available
// range: 0x4d30f8-0x4d319b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d3198 to 0x2372a0 reset_conn_param_cache (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_acl_deinit(void)

{
  long *plVar1;
  undefined4 uVar2;
  
  while (plVar1 = p_acl_list, p_acl_list != (long *)0x0) {
    uVar2 = dm_acl_is_ble(p_acl_list);
    dm_acl_client_deinit_sm(plVar1 + 0xb,uVar2);
    dm_acl_client_deinit_l2cap(p_acl_list + 0xe);
    dm_acl_client_deinit_sync(p_acl_list + 0x1e);
    dm_acl_policy_reset(p_acl_list);
    CsrPmemFree(p_acl_list[7]);
    CsrPmemFree(p_acl_list[8]);
    timer_cancel((long)p_acl_list + 0x2c);
    plVar1 = p_acl_list;
    p_acl_list = (long *)*p_acl_list;
    CsrPmemFree(plVar1);
  }
  dm_acl_reset_con_flags();
  reset_conn_param_cache();
  return;
}

