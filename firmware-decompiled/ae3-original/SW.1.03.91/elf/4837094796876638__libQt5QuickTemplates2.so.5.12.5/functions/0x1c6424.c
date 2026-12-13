// 功能：QQuickSpinButton：设置 Indicator。
// rea decompile_all
// name: QQuickSpinButton::setIndicator
// address: 0x1c6424
// body: available
// range: 0x1c6424-0x1c657b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c6560 to 0x1892e0 QQuickSpinButton::indicatorChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSpinButton::setIndicator(QQuickItem*) */

void __thiscall QQuickSpinButton::setIndicator(QQuickSpinButton *this,QQuickItem *param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar4 = *(long *)(this + 8);
  if (param_1 != (QQuickItem *)(*(ulong *)(lVar4 + 0x78) & 0xfffffffffffffffc)) {
    if (((uint)*(ulong *)(lVar4 + 0x78) >> 1 & 1) == 0) {
      FUN_001c5d50(lVar4);
    }
    uVar6 = implicitIndicatorWidth(this);
    uVar7 = implicitIndicatorHeight(this);
    lVar5 = *(long *)(*(long *)(this + 8) + 0x10);
    QQuickControlPrivate::removeImplicitSizeListener
              (*(undefined8 *)(lVar5 + 8),*(ulong *)(lVar4 + 0x78) & 0xfffffffffffffffc,0x310);
    plVar1 = (long *)(*(ulong *)(lVar4 + 0x78) & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x20))();
    }
    *(ulong *)(lVar4 + 0x78) = (ulong)param_1 | *(ulong *)(lVar4 + 0x78) & 3;
    if (param_1 != (QQuickItem *)0x0) {
      lVar3 = QQuickItem::parentItem();
      if (lVar3 == 0) {
        QQuickItem::setParentItem(param_1);
      }
      QQuickControlPrivate::addImplicitSizeListener(*(undefined8 *)(lVar5 + 8),param_1,0x310);
    }
    uVar8 = implicitIndicatorWidth(this);
    cVar2 = FUN_001c547c(uVar6,uVar8);
    if (cVar2 == '\0') {
      implicitIndicatorWidthChanged(this);
    }
    uVar6 = implicitIndicatorHeight(this);
    cVar2 = FUN_001c547c(uVar7,uVar6);
    if (cVar2 == '\0') {
      implicitIndicatorHeightChanged(this);
    }
    if (((uint)*(undefined8 *)(lVar4 + 0x78) >> 1 & 1) == 0) {
      indicatorChanged(this);
      return;
    }
  }
  return;
}

