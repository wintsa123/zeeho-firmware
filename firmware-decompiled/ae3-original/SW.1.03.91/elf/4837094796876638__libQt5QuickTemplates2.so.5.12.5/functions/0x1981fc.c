// 功能：QQuickComboBox：设置 Indicator。
// rea decompile_all
// name: QQuickComboBox::setIndicator
// address: 0x1981fc
// body: available
// range: 0x1981fc-0x19833f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x198328 to 0x184630 QQuickComboBox::indicatorChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::setIndicator(QQuickItem*) */

void __thiscall QQuickComboBox::setIndicator(QQuickComboBox *this,QQuickItem *param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar4 = *(long *)(this + 8);
  if (param_1 != (QQuickItem *)(*(ulong *)(lVar4 + 0x228) & 0xfffffffffffffffc)) {
    if (((uint)*(ulong *)(lVar4 + 0x228) >> 1 & 1) == 0) {
      FUN_00197714(lVar4);
    }
    uVar5 = implicitIndicatorWidth(this);
    uVar6 = implicitIndicatorHeight(this);
    QQuickControlPrivate::removeImplicitSizeListener
              (lVar4,*(ulong *)(lVar4 + 0x228) & 0xfffffffffffffffc,0x310);
    plVar1 = (long *)(*(ulong *)(lVar4 + 0x228) & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x20))();
    }
    *(ulong *)(lVar4 + 0x228) = (ulong)param_1 | *(ulong *)(lVar4 + 0x228) & 3;
    if (param_1 != (QQuickItem *)0x0) {
      lVar3 = QQuickItem::parentItem();
      if (lVar3 == 0) {
        QQuickItem::setParentItem(param_1);
      }
      QQuickControlPrivate::addImplicitSizeListener(lVar4,param_1,0x310);
    }
    uVar7 = implicitIndicatorWidth(this);
    cVar2 = FUN_0019743c(uVar5,uVar7);
    if (cVar2 == '\0') {
      implicitIndicatorWidthChanged(this);
    }
    uVar5 = implicitIndicatorHeight(this);
    cVar2 = FUN_0019743c(uVar6,uVar5);
    if (cVar2 == '\0') {
      implicitIndicatorHeightChanged(this);
    }
    if (((uint)*(undefined8 *)(lVar4 + 0x228) >> 1 & 1) == 0) {
      indicatorChanged(this);
      return;
    }
  }
  return;
}

