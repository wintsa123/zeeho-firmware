// 功能：功能未能确认；可见对 CsrMemDup、DM_SendMessage 的调用。
// rea decompile_all
// name: dm_sm_handle_register_req
// address: 0x4d3d24
// body: available
// range: 0x4d3d24-0x4d3d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d3d7c to 0x238ba0 DM_SendMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_register_req(long param_1)

{
  undefined2 uVar1;
  long lVar2;
  undefined2 *puVar3;
  
  lVar2 = FUN_004d3c1c(param_1 + 6,0,*(undefined2 *)(param_1 + 0xc));
  *(undefined1 *)(lVar2 + 0x10) = *(undefined1 *)(param_1 + 10);
  puVar3 = (undefined2 *)CsrMemDup(param_1,0xe);
  uVar1 = *(undefined2 *)(lVar2 + 10);
  puVar3[6] = *(undefined2 *)(lVar2 + 0xc);
  puVar3[4] = uVar1;
  *puVar3 = 0x3d5;
  DM_SendMessage();
  return;
}

