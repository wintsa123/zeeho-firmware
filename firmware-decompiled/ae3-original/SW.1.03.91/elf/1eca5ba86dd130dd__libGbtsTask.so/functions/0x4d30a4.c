// 功能：功能未能确认；可见对 dm_acl_find_by_bd_addr、CsrPmemAlloc 的调用。
// rea decompile_all
// name: dm_sm_hci_user_passkey_request
// address: 0x4d30a4
// body: available
// range: 0x4d30a4-0x4d315b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d3128 to 0x23ed50 send_dm_sm_common (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d3158 to 0x237cf0 send_to_hci (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_hci_user_passkey_request(undefined8 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 *puVar5;
  
  lVar4 = dm_acl_find_by_bd_addr();
  if ((lVar4 == 0) || (*(char *)(lVar4 + 0x5a) == '\n')) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined8 *)(puVar5 + 2) = *param_1;
    *puVar5 = 0x42f;
    *(undefined1 *)(puVar5 + 1) = 4;
    send_to_hci();
    return;
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0x1c);
  uVar1 = *(undefined4 *)(lVar4 + 0x18);
  *puVar5 = 0x3cf;
  *(undefined4 *)(puVar5 + 10) = uVar1;
  cVar2 = FUN_004ce110(lVar4 + 0xc);
  *(undefined4 *)(puVar5 + 8) = 0;
  uVar3 = 5;
  if (cVar2 == '\0') {
    uVar3 = 4;
  }
  puVar5[0xc] = uVar3;
  send_dm_sm_common(puVar5,lVar4 + 0xc);
  return;
}

