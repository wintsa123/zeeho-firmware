// 功能：功能未能确认；可见对 sm_transport_from_pairing、sm_send_pairing_complete 的调用。
// rea decompile_all
// name: sm_pairing_complete
// address: 0x4d9700
// body: available
// range: 0x4d9700-0x4d97f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d9748 to 0x23b950 sm_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d9760 to 0x23b950 sm_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_pairing_complete(long param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = sm_transport_from_pairing();
  if (iVar1 == 1) {
    sm_send_pairing_complete(param_1,param_2,param_3);
  }
  else if (iVar1 == 0) {
    lVar2 = sm_acl_from_pairing(param_1);
    *(ushort *)(lVar2 + 0x58) = *(ushort *)(lVar2 + 0x58) & 0xff7f;
    sm_send_smp_over_bredr_complete(param_1,param_2,param_3);
    lVar2 = sm_acl_from_pairing(param_1);
    if ((*(ushort *)(lVar2 + 0x1e) & 1) == 0) {
      lVar2 = sm_acl_from_pairing(param_1);
      sm_unlock_acl(lVar2 + 0xc,0,1);
    }
    else {
      lVar2 = sm_acl_from_pairing(param_1);
      sm_unlock_acl(lVar2 + 0xc,0,0);
    }
  }
  if (*(short *)(param_1 + 4) == 0) {
    sm_free(param_1);
    return;
  }
  L2CA_UnmapFixedCidReq();
  sm_free(param_1);
  return;
}

