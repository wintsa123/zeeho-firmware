// 功能：QQuickTextField：设置 Background。
// rea decompile_all
// name: QQuickTextField::setBackground
// address: 0x1d5420
// body: available
// range: 0x1d5420-0x1d5623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d5604 to 0x184330 QQuickTextField::backgroundChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextField::setBackground(QQuickItem*) */

void __thiscall QQuickTextField::setBackground(QQuickTextField *this,QQuickItem *param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  undefined8 uVar10;
  
  lVar6 = *(long *)(this + 8);
  if (param_1 != (QQuickItem *)(*(ulong *)(lVar6 + 0x2e8) & 0xfffffffffffffffc)) {
    if (((uint)*(ulong *)(lVar6 + 0x2e8) >> 1 & 1) == 0) {
      FUN_001d48e4(lVar6);
    }
    uVar7 = implicitBackgroundWidth(this);
    lVar5 = lVar6 + 0x2c8;
    uVar8 = implicitBackgroundHeight(this);
    if ((*(ulong *)(lVar6 + 0x2c8) & 0xfffffffffffffffc) != 0) {
      lVar3 = FUN_001d6074(lVar5);
      *(undefined1 *)(lVar3 + 4) = 0;
      lVar3 = FUN_001d6074(lVar5);
      *(undefined1 *)(lVar3 + 5) = 0;
    }
    QQuickControlPrivate::removeImplicitSizeListener
              (*(ulong *)(lVar6 + 0x2e8) & 0xfffffffffffffffc,lVar6 + 0x2b0,0x311);
    plVar1 = (long *)(*(ulong *)(lVar6 + 0x2e8) & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x20))();
    }
    *(ulong *)(lVar6 + 0x2e8) = (ulong)param_1 | *(ulong *)(lVar6 + 0x2e8) & 3;
    if (param_1 != (QQuickItem *)0x0) {
      QQuickItem::setParentItem(param_1);
      dVar9 = (double)QQuickItem::z();
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
      if (dVar9 <= 1e-12) {
        QQuickItem::setZ(-1.0);
      }
      lVar3 = *(long *)(param_1 + 8);
      if (((*(byte *)(lVar3 + 0xa0) >> 5 & 1) != 0) || ((*(byte *)(lVar3 + 0xa0) >> 6 & 1) != 0)) {
        lVar4 = FUN_001d6074(lVar5);
        *(byte *)(lVar4 + 4) = *(byte *)(lVar3 + 0xa0) >> 5 & 1;
        lVar5 = FUN_001d6074(lVar5);
        *(byte *)(lVar5 + 5) = *(byte *)(lVar3 + 0xa0) >> 6 & 1;
      }
      cVar2 = QQuickItem::isComponentComplete();
      if (cVar2 != '\0') {
        FUN_001d43d0(lVar6);
      }
      QQuickControlPrivate::addImplicitSizeListener(param_1,lVar6 + 0x2b0,0x311);
    }
    uVar10 = implicitBackgroundWidth(this);
    cVar2 = FUN_001d3dac(uVar7,uVar10);
    if (cVar2 == '\0') {
      implicitBackgroundWidthChanged(this);
    }
    uVar7 = implicitBackgroundHeight(this);
    cVar2 = FUN_001d3dac(uVar8,uVar7);
    if (cVar2 == '\0') {
      implicitBackgroundHeightChanged(this);
    }
    if (((uint)*(undefined8 *)(lVar6 + 0x2e8) >> 1 & 1) == 0) {
      backgroundChanged(this);
      return;
    }
  }
  return;
}

