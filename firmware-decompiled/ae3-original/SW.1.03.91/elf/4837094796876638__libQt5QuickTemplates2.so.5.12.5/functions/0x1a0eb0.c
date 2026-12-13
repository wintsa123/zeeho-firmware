// 功能：QQuickControl：设置 Background。
// rea decompile_all
// name: QQuickControl::setBackground
// address: 0x1a0eb0
// body: available
// range: 0x1a0eb0-0x1a1097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a107c to 0x185430 QQuickControl::backgroundChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControl::setBackground(QQuickItem*) */

void __thiscall QQuickControl::setBackground(QQuickControl *this,QQuickItem *param_1)

{
  QQuickControlPrivate *pQVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QQuickControlPrivate *this_00;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 uVar8;
  
  this_00 = *(QQuickControlPrivate **)(this + 8);
  if (param_1 != (QQuickItem *)(*(ulong *)(this_00 + 0x1c8) & 0xfffffffffffffffc)) {
    if (((uint)*(ulong *)(this_00 + 0x1c8) >> 1 & 1) == 0) {
      (**(code **)(*(long *)this_00 + 0xd8))(this_00);
    }
    uVar5 = implicitBackgroundWidth(this);
    pQVar1 = this_00 + 0x150;
    uVar6 = implicitBackgroundHeight(this);
    if ((*(ulong *)(this_00 + 0x150) & 0xfffffffffffffffc) != 0) {
      lVar3 = FUN_001a19ac(pQVar1);
      *(undefined1 *)(lVar3 + 9) = 0;
      lVar3 = FUN_001a19ac(pQVar1);
      *(undefined1 *)(lVar3 + 10) = 0;
    }
    QQuickControlPrivate::removeImplicitSizeListener
              (this_00,*(ulong *)(this_00 + 0x1c8) & 0xfffffffffffffffc,0x311);
    if ((long *)(*(ulong *)(this_00 + 0x1c8) & 0xfffffffffffffffc) != (long *)0x0) {
      (**(code **)(*(long *)(*(ulong *)(this_00 + 0x1c8) & 0xfffffffffffffffc) + 0x20))();
    }
    *(ulong *)(this_00 + 0x1c8) = (ulong)param_1 | *(ulong *)(this_00 + 0x1c8) & 3;
    if (param_1 != (QQuickItem *)0x0) {
      QQuickItem::setParentItem(param_1);
      dVar7 = (double)QQuickItem::z();
      if (dVar7 < 0.0) {
        dVar7 = -dVar7;
      }
      if (dVar7 <= 1e-12) {
        QQuickItem::setZ(-1.0);
      }
      lVar3 = *(long *)(param_1 + 8);
      if (((*(byte *)(lVar3 + 0xa0) >> 5 & 1) != 0) || ((*(byte *)(lVar3 + 0xa0) >> 6 & 1) != 0)) {
        lVar4 = FUN_001a19ac(pQVar1);
        *(byte *)(lVar4 + 9) = *(byte *)(lVar3 + 0xa0) >> 5 & 1;
        lVar4 = FUN_001a19ac(pQVar1);
        *(byte *)(lVar4 + 10) = *(byte *)(lVar3 + 0xa0) >> 6 & 1;
      }
      cVar2 = QQuickItem::isComponentComplete();
      if (cVar2 != '\0') {
        QQuickControlPrivate::resizeBackground(this_00);
      }
      QQuickControlPrivate::addImplicitSizeListener(this_00,param_1,0x311);
    }
    uVar8 = implicitBackgroundWidth(this);
    cVar2 = FUN_0019db94(uVar5,uVar8);
    if (cVar2 == '\0') {
      implicitBackgroundWidthChanged(this);
    }
    uVar5 = implicitBackgroundHeight(this);
    cVar2 = FUN_0019db94(uVar6,uVar5);
    if (cVar2 == '\0') {
      implicitBackgroundHeightChanged(this);
    }
    if (((uint)*(undefined8 *)(this_00 + 0x1c8) >> 1 & 1) == 0) {
      backgroundChanged(this);
      return;
    }
  }
  return;
}

