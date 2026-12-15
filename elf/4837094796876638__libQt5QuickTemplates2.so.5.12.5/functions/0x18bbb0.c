// 功能：功能未能确认；可见对 QQuickAbstractButtonPrivate::findCheckedButton、setChecked 的调用。
// rea decompile_all
// name: QQuickAbstractButton::buttonChange
// address: 0x18bbb0
// body: available
// range: 0x18bbb0-0x18bc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractButton::buttonChange(QQuickAbstractButton::ButtonChange) */

void __thiscall QQuickAbstractButton::buttonChange(QQuickAbstractButton *this,int param_2)

{
  QQuickAbstractButton *this_00;
  QString aQStack_10 [8];
  QKeySequence aQStack_8 [8];
  
  if (param_2 == 0) {
    if (((*(QQuickAbstractButtonPrivate **)(this + 8))[0x1dd] != (QQuickAbstractButtonPrivate)0x0)
       && (this_00 = (QQuickAbstractButton *)
                     QQuickAbstractButtonPrivate::findCheckedButton
                               (*(QQuickAbstractButtonPrivate **)(this + 8)),
          this_00 != (QQuickAbstractButton *)0x0 && this != this_00)) {
      setChecked(this_00,false);
    }
  }
  else if (param_2 == 3) {
    text();
    QQuickControl::setAccessibleName((QQuickControl *)this,aQStack_10);
    QKeySequence::mnemonic(aQStack_10);
    setShortcut(this,aQStack_8);
    QKeySequence::~QKeySequence(aQStack_8);
    textChanged(this);
    FUN_0018cba8(aQStack_10);
  }
  return;
}

