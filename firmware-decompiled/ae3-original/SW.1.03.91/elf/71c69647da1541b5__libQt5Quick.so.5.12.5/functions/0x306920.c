// 功能：QQuickTextInput：处理定时器事件。
// rea decompile_all
// name: QQuickTextInput::timerEvent
// address: 0x306920
// body: available
// range: 0x306920-0x3069b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x306970 to 0x213390 QQuickItem::update (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3069a4 to 0x2070b0 QQuickTextInput::updateCursorRectangle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::timerEvent(QTimerEvent*) */

QQuickTextInputPrivate * __thiscall
QQuickTextInput::timerEvent(QQuickTextInput *this,QTimerEvent *param_1)

{
  QQuickTextInputPrivate QVar1;
  QQuickTextInputPrivate *pQVar2;
  
  pQVar2 = *(QQuickTextInputPrivate **)(this + 8);
  if (*(int *)(pQVar2 + 0x26c) == *(int *)(param_1 + 0x14)) {
    QVar1 = pQVar2[0x2ae];
    pQVar2[0x2ae] =
         (QQuickTextInputPrivate)
         ((byte)QVar1 & 0xe0 | (byte)QVar1 & 0xf | ((byte)QVar1 >> 4 & 1 ^ 1) << 4);
    *(undefined4 *)(pQVar2 + 0x298) = 2;
    QQuickItem::polish((QQuickItem *)this);
    pQVar2 = (QQuickTextInputPrivate *)QQuickItem::update((QQuickItem *)this);
    return pQVar2;
  }
  if (*(int *)(pQVar2 + 600) == *(int *)(param_1 + 0x14)) {
    QBasicTimer::stop();
    QQuickTextInputPrivate::updateDisplayText(pQVar2,false);
    pQVar2 = (QQuickTextInputPrivate *)updateCursorRectangle(SUB81(this,0));
    return pQVar2;
  }
  return pQVar2 + 600;
}

