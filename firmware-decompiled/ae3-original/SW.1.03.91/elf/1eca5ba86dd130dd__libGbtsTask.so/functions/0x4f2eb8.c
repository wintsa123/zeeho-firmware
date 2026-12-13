// 功能：功能未能确认；可见对 rfc_find_mux_by_bd_addr、rfc_send_fc_cfm 的调用。
// rea decompile_all
// name: rfc_handle_fc_req
// address: 0x4f2eb8
// body: available
// range: 0x4f2eb8-0x4f2fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f2f10 to 0x23dc40 rfc_send_fc_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f2f70 to 0x23dc40 rfc_send_fc_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_handle_fc_req(undefined8 *param_1,long param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  
  lVar1 = param_2 + 4;
  rfc_find_mux_by_bd_addr(param_1,lVar1);
  lVar3 = param_1[1];
  if (((lVar3 == 0) || (*(char *)(lVar3 + 10) != '\a')) ||
     ((*(ushort *)(lVar3 + 0x60) >> 0xb & 1) == 0)) {
LAB_004f2ef0:
    rfc_send_fc_cfm(*(undefined2 *)*param_1,lVar1,*(undefined4 *)(param_2 + 0xc),0x1008);
    return;
  }
  iVar4 = *(int *)(param_2 + 0xc);
  if (iVar4 == 0xa1) {
    cVar2 = rfc_is_timer_running(*(undefined8 *)(lVar3 + 0x50));
    if (cVar2 != '\0') goto LAB_004f2ef0;
    iVar4 = *(int *)(param_2 + 0xc);
  }
  if (iVar4 == 0x61) {
    cVar2 = rfc_is_timer_running(*(undefined8 *)(param_1[1] + 0x58));
    if (cVar2 != '\0') goto LAB_004f2ef0;
    iVar4 = *(int *)(param_2 + 0xc);
  }
  if ((iVar4 - 0x61U & 0xffffffbf) == 0) {
    if (iVar4 == 0xa1) {
      lVar3 = param_1[1];
      if ((*(ushort *)(lVar3 + 0x60) >> 0xe & 1) == 0) goto LAB_004f2f80;
    }
    else if ((iVar4 != 0x61) || (lVar3 = param_1[1], (*(ushort *)(lVar3 + 0x60) >> 0xe & 1) != 0)) {
LAB_004f2f80:
      rfc_send_fc_cmdrsp(param_1,0);
      rfc_send_fc_cfm(*(undefined2 *)(param_1[1] + 8),lVar1,*(undefined4 *)(param_2 + 0xc),0);
      *(ushort *)(param_1[1] + 0x60) = *(ushort *)(param_1[1] + 0x60) ^ 0x4000;
      return;
    }
  }
  else {
    lVar3 = param_1[1];
  }
  rfc_send_fc_cfm(*(undefined2 *)(lVar3 + 8),lVar1,iVar4,0x100b);
  return;
}

