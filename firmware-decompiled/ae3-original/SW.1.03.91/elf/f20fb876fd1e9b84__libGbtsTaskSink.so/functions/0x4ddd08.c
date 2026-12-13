// 功能：功能未能确认；可见对 dm_acl_find_by_handle、sm_send_hci_long_term_key_request_neg_reply 的调用。
// rea decompile_all
// name: FUN_004ddd08
// address: 0x4ddd08
// body: available
// range: 0x4ddd08-0x4dddcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4ddd90 to 0x23b7a0 sm_send_key_request (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4ddda4 to 0x2377a0 sm_send_hci_long_term_key_request_neg_reply (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4dddc8 to 0x23dd50 sm_aes_recreate_ltk_from_div (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ddd08(long param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x18);
  if (lVar4 == 0) {
    return;
  }
  if ((param_2 == (ushort *)0x0) ||
     (lVar3 = dm_acl_find_by_handle(*(undefined2 *)(lVar4 + 0x12)), lVar3 == 0)) {
    sm_send_hci_long_term_key_request_neg_reply(*(undefined2 *)(lVar4 + 0x12));
    return;
  }
  _DAT_0073651a = *param_2 ^ *(ushort *)(lVar4 + 0x10);
  uVar1 = dm_sm_get_diversifier(lVar3 + 0xc);
  if (_DAT_0073651a == uVar1) {
    sm_aes_recreate_ltk_from_div(*(undefined2 *)(lVar3 + 8));
    return;
  }
  uVar2 = 0x4005;
  if (DAT_0073651d == '\0') {
    uVar2 = 0x4001;
  }
  sm_send_key_request(lVar3 + 0xc,uVar2,3);
  return;
}

