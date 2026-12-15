// 功能：功能未能确认；可见对 sm_acl_from_pairing、dm_sm_is_device_present 的调用。
// rea decompile_all
// name: sm_fixed_cid_mapped
// address: 0x4d468c
// body: available
// range: 0x4d468c-0x4d477f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d470c to 0x4d4530 FUN_004d4530 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d4744 to 0x238250 send_dm_sm_io_capability_request_ind (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d475c to 0x23acd0 sm_l2cap_security_request (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d477c to 0x23a990 sm_send_key_request (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_fixed_cid_mapped(long param_1,short param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = sm_acl_from_pairing();
  lVar2 = lVar2 + 0xc;
  lVar3 = sm_acl_from_pairing(param_1);
  if ((*(ushort *)(lVar3 + 0x1e) & 1) == 0) {
    *(undefined2 *)(param_1 + 6) = 0x1e;
    if (param_2 != 0) {
      cVar1 = dm_sm_is_device_present(lVar2);
      if (cVar1 == '\0') {
        sm_send_key_request(lVar2,param_2,2,0);
        return;
      }
      cVar1 = FUN_004d3fe0(lVar2,param_2);
      if (cVar1 == '\0') {
        send_dm_sm_io_capability_request_ind(param_1);
        return;
      }
LAB_004d46f8:
      FUN_004d4530(param_1,param_2);
      return;
    }
  }
  else {
    *(undefined2 *)(param_1 + 6) = 0x15;
    if (param_2 != 0) {
      cVar1 = FUN_004d3fe0(lVar2,param_2);
      if (cVar1 == '\0') {
        sm_l2cap_security_request(param_1,param_2);
        return;
      }
      goto LAB_004d46f8;
    }
  }
  return;
}

