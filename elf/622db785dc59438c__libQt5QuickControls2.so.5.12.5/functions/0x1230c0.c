// 功能：功能未能确认；可见对 QQuickClippedText::setClipX、QQuickClippedText::setClipY 的调用。
// rea decompile_all
// name: FUN_001230c0
// address: 0x1230c0
// body: available
// range: 0x1230c0-0x123173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123154 to 0x117fb0 QQuickClippedText::setClipX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12315c to 0x118280 QQuickClippedText::setClipY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x123164 to 0x118ae0 QQuickClippedText::setClipWidth (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12316c to 0x118b10 QQuickClippedText::setClipHeight (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001230c0(QQuickClippedText *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  double *pdVar1;
  undefined8 uVar2;
  
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar1 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickClippedText::setClipX(param_1,*pdVar1);
        return;
      case 1:
        QQuickClippedText::setClipY(param_1,*pdVar1);
        return;
      case 2:
        QQuickClippedText::setClipWidth(param_1,*pdVar1);
        return;
      case 3:
        QQuickClippedText::setClipHeight(param_1,*pdVar1);
        return;
      }
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QQuickClippedText::clipX(param_1);
    break;
  case 1:
    uVar2 = QQuickClippedText::clipY(param_1);
    break;
  case 2:
    uVar2 = QQuickClippedText::clipWidth(param_1);
    break;
  case 3:
    uVar2 = QQuickClippedText::clipHeight(param_1);
    break;
  default:
    goto switchD_001230f4_default;
  }
  *param_4 = uVar2;
switchD_001230f4_default:
  return;
}

