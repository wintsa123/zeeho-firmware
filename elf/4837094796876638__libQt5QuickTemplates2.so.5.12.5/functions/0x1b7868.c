// 功能：功能未能确认；可见对 topPaddingChanged、leftPaddingChanged 的调用。
// rea decompile_all
// name: QQuickPopup::paddingChange
// address: 0x1b7868
// body: available
// range: 0x1b7868-0x1b7953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b7920 to 0x188a10 QQuickPopup::availableHeightChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPopup::paddingChange(QMarginsF const&, QMarginsF const&) */

void __thiscall QQuickPopup::paddingChange(QQuickPopup *this,QMarginsF *param_1,QMarginsF *param_2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  auVar2 = FUN_001b7088(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 8));
  auVar3 = FUN_001b7088(*auVar2._8_8_,*(undefined8 *)param_2);
  auVar4 = FUN_001b7088(*(undefined8 *)(auVar3._8_8_ + 0x10),*(undefined8 *)(param_2 + 0x10));
  cVar1 = FUN_001b7088(*(undefined8 *)(auVar4._8_8_ + 0x18),*(undefined8 *)(param_2 + 0x18));
  if ((auVar2._0_8_ & 0xff) == 0) {
    topPaddingChanged(this);
  }
  if ((auVar3._0_8_ & 0xff) == 0) {
    leftPaddingChanged(this);
  }
  if ((auVar4._0_8_ & 0xff) == 0) {
    rightPaddingChanged(this);
    if (cVar1 == '\0') {
LAB_001b7928:
      bottomPaddingChanged(this);
      goto LAB_001b7930;
    }
  }
  else {
    if (cVar1 == '\0') goto LAB_001b7928;
LAB_001b7930:
    if ((auVar3._0_8_ & 0xff) != 0 && (auVar4._0_8_ & 0xff) != 0) goto LAB_001b78f8;
  }
  horizontalPaddingChanged(this);
  availableWidthChanged(this);
LAB_001b78f8:
  if ((auVar2._0_8_ & 0xff) == 0 || cVar1 == '\0') {
    verticalPaddingChanged(this);
    availableHeightChanged(this);
    return;
  }
  return;
}

