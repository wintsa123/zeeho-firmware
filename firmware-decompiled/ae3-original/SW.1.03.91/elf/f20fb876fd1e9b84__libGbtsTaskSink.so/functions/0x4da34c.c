// 功能：功能未能确认；可见对 sm_pairing_failed、sm_acl_from_pairing 的调用。
// rea decompile_all
// name: sm_pdu_from_air_p2
// address: 0x4da34c
// body: available
// range: 0x4da34c-0x4da447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4da36c to 0x244840 sm_drop_link (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da3c4 to 0x2374e0 sm_aes_generate_rand_confirm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da3d8 to 0x23d030 sm_pairing_complete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da3e8 to 0x23def0 sm_aes_check_rand_confirm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da434 to 0x2445f0 sm_pairing_failed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da444 to 0x239670 sm_l2cap_pairing_rand (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_pdu_from_air_p2(long param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  long lVar4;
  
  switch(param_2) {
  case 3:
    if (*(short *)(param_1 + 6) < 0) {
      sm_pairing_failed(param_1,*(undefined1 *)(param_1 + 0xc));
      return;
    }
    uVar1 = param_3[1];
    *(undefined8 *)(param_1 + 0x1e) = *param_3;
    *(undefined8 *)(param_1 + 0x26) = uVar1;
    lVar4 = sm_acl_from_pairing(param_1);
    if ((*(ushort *)(lVar4 + 0x1e) & 1) == 0) {
      sm_l2cap_pairing_rand(param_1);
      return;
    }
    uVar3 = *(ushort *)(param_1 + 6) >> 7;
    break;
  case 4:
    sm_aes_check_rand_confirm(param_1,param_3);
    return;
  case 5:
    sm_pairing_complete(param_1,*(undefined1 *)((long)param_3 + 1),1);
    return;
  default:
    sm_drop_link();
    return;
  case 0xd:
    if (param_3 != (undefined8 *)0x0) {
      uVar2 = *(undefined4 *)param_3;
      *(short *)(param_1 + 0x2e) = (short)uVar2;
      *(short *)(param_1 + 0x30) = (short)((uint)uVar2 >> 0x10);
    }
    lVar4 = sm_acl_from_pairing(param_1);
    if ((*(ushort *)(lVar4 + 0x1e) & 1) == 0) goto LAB_004da3b8;
    uVar3 = *(ushort *)(param_1 + 6);
  }
  if ((uVar3 & 1) != 0) {
    return;
  }
LAB_004da3b8:
  sm_aes_generate_rand_confirm(param_1);
  return;
}

