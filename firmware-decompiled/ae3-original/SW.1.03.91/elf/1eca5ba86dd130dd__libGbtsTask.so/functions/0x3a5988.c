// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtAvrcpMessagePut 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgGetFolderItemsIndSend
// address: 0x3a5988
// body: available
// range: 0x3a5988-0x3a5a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a5a1c to 0x23bbe0 CsrBtAvrcpMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgGetFolderItemsIndSend
               (long param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  long lVar4;
  
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  lVar4 = *(long *)(param_1 + 0x30);
  *puVar3 = 0x810b;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(lVar4 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x30) + 0x98) + 0x14);
  *(undefined1 *)(puVar3 + 4) = param_2;
  *(undefined4 *)(puVar3 + 2) = uVar2;
  lVar4 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(puVar3 + 0xe) = uVar1;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *(undefined4 *)(puVar3 + 6) = param_3;
  *(undefined4 *)(puVar3 + 10) = param_5;
  *(undefined4 *)(puVar3 + 0xc) = param_6;
  CsrBtAvrcpMessagePut(*(undefined2 *)(*(long *)(lVar4 + 0x98) + 0x10),puVar3);
  return;
}

