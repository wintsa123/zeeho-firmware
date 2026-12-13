// 功能：功能未能确认；可见对 CsrBtHfgConnectionConfirm、CsrBtHfgConnectionUpdate 的调用。
// rea decompile_all
// name: CsrBtHfgMainActiveCmCancelAcceptConnectCfmHandler
// address: 0x3be280
// body: available
// range: 0x3be280-0x3be34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3be338 to 0x23a960 CsrBtHfgMainXSecondCm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be348 to 0x23b3f0 CsrBtHfgConnectionStart (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgMainActiveCmCancelAcceptConnectCfmHandler(long param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x290);
  if (((*(short *)(lVar3 + 4) == 0xb) || (bVar1 = false, *(short *)(lVar3 + 4) == 0)) &&
     (bVar1 = false, *(short *)(lVar3 + 6) == 0xc)) {
    bVar1 = true;
    CsrBtHfgConnectionConfirm(param_1,*(undefined1 *)(lVar3 + 2));
  }
  cVar2 = CsrBtHfgConnectionUpdate(param_1);
  if (cVar2 == '\0') {
    if (*(byte *)(param_1 + 0x329) == 0xff) {
      if ((bVar1) &&
         (lVar3 = CsrBtHfgFindLinkWithServerChan(param_1,*(undefined1 *)(lVar3 + 2)), lVar3 != 0)) {
        CsrBtHfgMainXSecondCm(param_1);
        return;
      }
    }
    else if (bVar1) {
      if (*(char *)(param_1 + (ulong)*(byte *)(param_1 + 0x329) * 0x140 + 0xe0) == '\0') {
        CsrBtHfgConnectionStart();
        return;
      }
    }
  }
  return;
}

