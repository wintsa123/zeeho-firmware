// 功能：功能未能确认；可见对 dm_acl_find_by_tbdaddr_acl_type、dm_sm_write_authenticated_payload_timeout_cc 的调用。
// rea decompile_all
// name: dm_sm_handle_write_apt_req
// address: 0x4d6c40
// body: available
// range: 0x4d6c40-0x4d6d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d6c90 to 0x23e420 dm_sm_write_authenticated_payload_timeout_cc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d6d10 to 0x23e420 dm_sm_write_authenticated_payload_timeout_cc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_write_apt_req(long param_1)

{
  long lVar1;
  short sVar2;
  char cVar3;
  long lVar4;
  undefined2 *puVar5;
  
  lVar1 = param_1 + 4;
  lVar4 = dm_acl_find_by_tbdaddr_acl_type(lVar1,*(undefined4 *)(param_1 + 0x10));
  if (lVar4 == 0) {
LAB_004d6cfc:
    dm_sm_write_authenticated_payload_timeout_cc(lVar1,2);
    return;
  }
  if (*(short *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x1c);
    *(undefined1 *)(puVar5 + 1) = 4;
    *puVar5 = 0xe7c;
    puVar5[0xc] = *(undefined2 *)(param_1 + 0x14);
    tbdaddr_copy(puVar5 + 4,lVar1);
    *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(param_1 + 0x10);
    cVar3 = send_to_hci_with_handle(puVar5);
    if (cVar3 == '\0') goto LAB_004d6cfc;
    sVar2 = *(short *)(param_1 + 0x14);
    *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(param_1 + 0x18);
    if (sVar2 != 0) {
      return;
    }
  }
  dm_sm_write_authenticated_payload_timeout_cc(lVar1,0);
  return;
}

