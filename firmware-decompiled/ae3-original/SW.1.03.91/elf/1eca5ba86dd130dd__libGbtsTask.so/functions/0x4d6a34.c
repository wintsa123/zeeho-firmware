// 功能：功能未能确认；可见对 sm_key_request_rsp、sm_find_by_tbdaddr 的调用。
// rea decompile_all
// name: sm_handle_key_request_neg_rsp
// address: 0x4d6a34
// body: available
// range: 0x4d6a34-0x4d6ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d6a70 to 0x2373f0 sm_data_unsign_key_missing (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d6a84 to 0x2373f0 sm_data_unsign_key_missing (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d6ad4 to 0x236bf0 sm_key_request_rsp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d6ae4 to 0x238250 send_dm_sm_io_capability_request_ind (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_handle_key_request_neg_rsp(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 == 3) {
    sm_key_request_rsp(param_1 + 4,0,0);
    return;
  }
  if (uVar1 < 4) {
    if ((((uVar1 == 2) && (lVar2 = sm_find_by_tbdaddr(param_1 + 4), lVar2 != 0)) &&
        (lVar3 = sm_acl_from_pairing(), (*(ushort *)(lVar3 + 0x1e) & 1) == 0)) &&
       (*(short *)(lVar2 + 4) != 0)) {
      send_dm_sm_io_capability_request_ind(lVar2);
      return;
    }
  }
  else {
    if (uVar1 == 4) {
      sm_data_unsign_key_missing(param_1 + 4,1);
      return;
    }
    if (uVar1 == 0x103) {
      sm_data_unsign_key_missing(param_1 + 4,0);
      return;
    }
  }
  return;
}

