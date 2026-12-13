// 功能：QQuickAbstractButton：设置 Indicator。
// rea decompile_all
// name: QQuickAbstractButton::setIndicator
// address: 0x18b36c
// body: available
// range: 0x18b36c-0x18b4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18b4a4 to 0x187f70 QQuickAbstractButton::indicatorChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractButton::setIndicator(QQuickItem*) */

void __thiscall QQuickAbstractButton::setIndicator(QQuickAbstractButton *this,QQuickItem *param_1)

{
  char cVar1;
  long lVar2;
  QQuickAbstractButtonPrivate *this_00;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  this_00 = *(QQuickAbstractButtonPrivate **)(this + 8);
  if (param_1 != (QQuickItem *)(*(ulong *)(this_00 + 0x248) & 0xfffffffffffffffc)) {
    if (((uint)*(ulong *)(this_00 + 0x248) >> 1 & 1) == 0) {
      QQuickAbstractButtonPrivate::cancelIndicator(this_00);
    }
    uVar3 = implicitIndicatorWidth(this);
    uVar4 = implicitIndicatorHeight(this);
    QQuickControlPrivate::removeImplicitSizeListener
              (this_00,*(ulong *)(this_00 + 0x248) & 0xfffffffffffffffc,0x310);
    if ((long *)(*(ulong *)(this_00 + 0x248) & 0xfffffffffffffffc) != (long *)0x0) {
      (**(code **)(*(long *)(*(ulong *)(this_00 + 0x248) & 0xfffffffffffffffc) + 0x20))();
    }
    *(ulong *)(this_00 + 0x248) = (ulong)param_1 | *(ulong *)(this_00 + 0x248) & 3;
    if (param_1 != (QQuickItem *)0x0) {
      lVar2 = QQuickItem::parentItem();
      if (lVar2 == 0) {
        QQuickItem::setParentItem(param_1);
      }
      QQuickItem::setAcceptedMouseButtons(param_1,1);
      QQuickControlPrivate::addImplicitSizeListener(this_00,param_1,0x310);
    }
    uVar5 = implicitIndicatorWidth(this);
    cVar1 = FUN_0018a8b4(uVar3,uVar5);
    if (cVar1 == '\0') {
      implicitIndicatorWidthChanged(this);
    }
    uVar3 = implicitIndicatorHeight(this);
    cVar1 = FUN_0018a8b4(uVar4,uVar3);
    if (cVar1 == '\0') {
      implicitIndicatorHeightChanged(this);
    }
    if (((uint)*(undefined8 *)(this_00 + 0x248) >> 1 & 1) == 0) {
      indicatorChanged(this);
      return;
    }
  }
  return;
}

