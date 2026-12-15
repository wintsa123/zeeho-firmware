// 功能：功能未能确认；可见对 CsrBtHfgSendAtClip、CsrBtHfgSendAtRing 的调用。
// rea decompile_all
// name: CsrBtHfgHandleRingEvent
// address: 0x3bfb84
// body: available
// range: 0x3bfb84-0x3bfc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bfbd0 to 0x23de60 CsrBtHfgRingStop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgHandleRingEvent(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0xf0);
  cVar1 = *(char *)(lVar3 + 10);
  if ((byte)(cVar1 - 1U) < 0xfe) {
    *(byte *)(lVar3 + 10) = cVar1 - 1U;
    lVar3 = *(long *)(param_1 + 0xf0);
    cVar1 = *(char *)(lVar3 + 10);
  }
  if (cVar1 == '\0') goto LAB_003bfbbc;
  if ((*(char *)(param_1 + 0x20) == '\x02') && (*(char *)(param_1 + 0x81) != '\0')) {
    if (*(char *)(param_1 + 0x7e) == '\0') goto LAB_003bfc14;
LAB_003bfbf4:
    if (*(long *)(lVar3 + 0x10) != 0) {
      CsrBtHfgSendAtClip(param_1,*(long *)(lVar3 + 0x10),*(undefined1 *)(lVar3 + 0x20));
      goto LAB_003bfc08;
    }
  }
  else {
    CsrBtHfgSendAtRing(param_1);
    if (*(char *)(param_1 + 0x7e) != '\0') {
      lVar3 = *(long *)(param_1 + 0xf0);
      goto LAB_003bfbf4;
    }
LAB_003bfc08:
    lVar3 = *(long *)(param_1 + 0xf0);
  }
  if (*(char *)(lVar3 + 10) != '\0') {
LAB_003bfc14:
    uVar2 = CsrSchedTimerSet((uint)*(ushort *)(lVar3 + 8) * 1000000,CsrBtHfgRingTimeout,0,param_1);
    *(undefined4 *)(param_1 + 0xec) = uVar2;
    return;
  }
LAB_003bfbbc:
  CsrBtHfgSendHfgRingCfm(param_1);
  CsrBtHfgRingStop(param_1);
  return;
}

