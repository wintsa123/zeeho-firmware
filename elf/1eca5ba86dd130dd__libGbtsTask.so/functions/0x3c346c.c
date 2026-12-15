// 功能：功能未能确认；可见对 CsrBtCmRfcModeChangeReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtSppConnectedStateSppModeChangeReqHandler
// address: 0x3c346c
// body: available
// range: 0x3c346c-0x3c34fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c34e0 to 0x2422d0 CsrBtSppMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c34f8 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppConnectedStateSppModeChangeReqHandler(undefined2 *param_1)

{
  char cVar1;
  undefined2 *puVar2;
  
  cVar1 = *(char *)(*(long *)(param_1 + 0x2c) + 3);
  if (((byte)(cVar1 - 2U) < 2) || (cVar1 == '\0')) {
    CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(param_1 + 0x14),cVar1,0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(10);
  puVar2[1] = param_1[2];
  *puVar2 = 0x800e;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_1 + 0x17);
  puVar2[3] = 2;
  puVar2[4] = 0xe;
  *(undefined1 *)((long)puVar2 + 5) = *(undefined1 *)(param_1 + 0x3e);
  CsrBtSppMessagePut(*param_1,puVar2);
  return;
}

