// 功能：功能未能确认；可见对 CsrCmnListSearch、returnAclConnectionElement 的调用。
// rea decompile_all
// name: CsrBtCmLogicalChannelTypeHandler
// address: 0x3ee0cc
// body: available
// range: 0x3ee0cc-0x3ee19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmLogicalChannelTypeHandler(long *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long local_8;
  
  lVar3 = *param_1;
  local_8 = 0;
  if ((*(uint *)(lVar3 + 0x10) >> 0x11 & 1) == 0) {
    lVar2 = CsrCmnListSearch(param_1 + 0xd0,CsrBtCmL2caFindL2caConnElementFromBtConnId,lVar3 + 0x10)
    ;
    if (lVar2 != 0) {
      *(undefined4 *)(*(long *)(lVar2 + 0x18) + 0x80) = *(undefined4 *)(lVar3 + 4);
    }
  }
  else {
    lVar2 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar3 + 0x10);
    if (lVar2 != 0) {
      *(undefined4 *)(*(long *)(lVar2 + 0x18) + 0x164) = *(undefined4 *)(lVar3 + 4);
    }
  }
  returnAclConnectionElement(param_1,*(undefined8 *)(lVar3 + 8),&local_8);
  if ((local_8 == 0) ||
     (cVar1 = updateLogicalChannelTypeMaskAndNumber(param_1,local_8 + 0x30), cVar1 == '\0')) {
    return;
  }
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLogicalChannelTypeEvents,0x40,0,local_8,0);
  return;
}

