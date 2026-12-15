// 功能：功能未能确认；可见对 QQuickItemPrivate::anchors、QQuickAnchors::resetLeft 的调用。
// rea decompile_all
// name: FUN_00332728
// address: 0x332728
// body: available
// range: 0x332728-0x332a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x332a00 to 0x2108b0 QQuickItem::setY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332728(long param_1)

{
  QQmlAbstractBinding *pQVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  QQuickAnchors *pQVar8;
  uint uVar9;
  long lVar10;
  QQuickItemPrivate *this;
  
  lVar10 = *(long *)(param_1 + 8);
  if (*(long *)(lVar10 + 0x78) != 0) {
    this = *(QQuickItemPrivate **)(*(long *)(lVar10 + 0x78) + 8);
    if (*(long *)(lVar10 + 0x88) != 0) {
      pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetLeft(pQVar8);
      pQVar1 = (QQmlAbstractBinding *)(*(long *)(lVar10 + 0x88) + 0x50);
      if (*(long *)(lVar10 + 0x88) == 0) {
        pQVar1 = (QQmlAbstractBinding *)0x0;
      }
      QQmlPropertyPrivate::removeBinding(pQVar1);
    }
    if (*(long *)(lVar10 + 0x90) != 0) {
      pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetRight(pQVar8);
      pQVar1 = (QQmlAbstractBinding *)(*(long *)(lVar10 + 0x90) + 0x50);
      if (*(long *)(lVar10 + 0x90) == 0) {
        pQVar1 = (QQmlAbstractBinding *)0x0;
      }
      QQmlPropertyPrivate::removeBinding(pQVar1);
    }
    if (*(long *)(lVar10 + 0x98) != 0) {
      pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetHorizontalCenter(pQVar8);
      pQVar1 = (QQmlAbstractBinding *)(*(long *)(lVar10 + 0x98) + 0x50);
      if (*(long *)(lVar10 + 0x98) == 0) {
        pQVar1 = (QQmlAbstractBinding *)0x0;
      }
      QQmlPropertyPrivate::removeBinding(pQVar1);
    }
    if (*(long *)(lVar10 + 0xa0) != 0) {
      pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetTop(pQVar8);
      pQVar1 = (QQmlAbstractBinding *)(*(long *)(lVar10 + 0xa0) + 0x50);
      if (*(long *)(lVar10 + 0xa0) == 0) {
        pQVar1 = (QQmlAbstractBinding *)0x0;
      }
      QQmlPropertyPrivate::removeBinding(pQVar1);
    }
    if (*(long *)(lVar10 + 0xa8) != 0) {
      pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetBottom(pQVar8);
      pQVar1 = (QQmlAbstractBinding *)(*(long *)(lVar10 + 0xa8) + 0x50);
      if (*(long *)(lVar10 + 0xa8) == 0) {
        pQVar1 = (QQmlAbstractBinding *)0x0;
      }
      QQmlPropertyPrivate::removeBinding(pQVar1);
    }
    if (*(long *)(lVar10 + 0xb0) != 0) {
      pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetVerticalCenter(pQVar8);
      pQVar1 = (QQmlAbstractBinding *)(*(long *)(lVar10 + 0xb0) + 0x50);
      if (*(long *)(lVar10 + 0xb0) == 0) {
        pQVar1 = (QQmlAbstractBinding *)0x0;
      }
      QQmlPropertyPrivate::removeBinding(pQVar1);
    }
    if (*(long *)(lVar10 + 0xb8) != 0) {
      pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetBaseline(pQVar8);
      pQVar1 = (QQmlAbstractBinding *)(*(long *)(lVar10 + 0xb8) + 0x50);
      if (*(long *)(lVar10 + 0xb8) == 0) {
        pQVar1 = (QQmlAbstractBinding *)0x0;
      }
      QQmlPropertyPrivate::removeBinding(pQVar1);
    }
    if (*(QQmlAbstractBinding **)(lVar10 + 0xc0) != (QQmlAbstractBinding *)0x0) {
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar10 + 0x200),*(QQmlAbstractBinding **)(lVar10 + 0xc0));
    }
    if (*(QQmlAbstractBinding **)(lVar10 + 200) != (QQmlAbstractBinding *)0x0) {
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar10 + 0x208),*(QQmlAbstractBinding **)(lVar10 + 200));
    }
    if (*(QQmlAbstractBinding **)(lVar10 + 0xd0) != (QQmlAbstractBinding *)0x0) {
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar10 + 0x210),*(QQmlAbstractBinding **)(lVar10 + 0xd0));
    }
    if (*(QQmlAbstractBinding **)(lVar10 + 0xd8) != (QQmlAbstractBinding *)0x0) {
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar10 + 0x218),*(QQmlAbstractBinding **)(lVar10 + 0xd8));
    }
    if (*(QQmlAbstractBinding **)(lVar10 + 0xe0) != (QQmlAbstractBinding *)0x0) {
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar10 + 0x220),*(QQmlAbstractBinding **)(lVar10 + 0xe0));
    }
    if (*(QQmlAbstractBinding **)(lVar10 + 0xe8) != (QQmlAbstractBinding *)0x0) {
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar10 + 0x228),*(QQmlAbstractBinding **)(lVar10 + 0xe8));
    }
    if (*(QQmlAbstractBinding **)(lVar10 + 0xf0) != (QQmlAbstractBinding *)0x0) {
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar10 + 0x230),*(QQmlAbstractBinding **)(lVar10 + 0xf0));
    }
    uVar2 = *(uint *)(*(long *)(*(long *)(lVar10 + 0x80) + 8) + 0x70);
    pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    uVar4 = QQuickAnchors::usedAnchors(pQVar8);
    uVar2 = uVar2 & 0x6c;
    uVar4 = uVar4 & 0x6c;
    uVar3 = *(uint *)(*(long *)(*(long *)(lVar10 + 0x80) + 8) + 0x70);
    pQVar8 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    uVar3 = uVar3 & 0x13;
    uVar5 = QQuickAnchors::usedAnchors(pQVar8);
    uVar5 = uVar5 & 0x13;
    if ((*(char *)(lVar10 + 0x1d0) == '\0') &&
       ((2 < uVar3 && uVar3 != 0x10) && (uVar5 < 3 || uVar5 == 0x10))) {
      QQuickItem::setWidth(*(QQuickItem **)(lVar10 + 0x78),*(double *)(lVar10 + 0x1d8));
    }
    if ((0x20 < uVar2) ||
       (uVar6 = ~(uint)(0x100000111 >> ((ulong)uVar2 & 0x3f)), uVar9 = uVar6 & 1, (uVar6 & 1) != 0))
    {
      uVar9 = (uint)(uVar2 != 0x40);
    }
    if ((0x20 < uVar4) ||
       (uVar7 = ~(uint)(0x100000111 >> ((ulong)uVar4 & 0x3f)), uVar6 = uVar7 & 1, (uVar7 & 1) != 0))
    {
      uVar6 = (uint)(uVar4 != 0x40);
    }
    if ((*(char *)(lVar10 + 0x1e0) == '\0') && ((uVar9 & (uVar6 ^ 1)) != 0)) {
      QQuickItem::setHeight(*(QQuickItem **)(lVar10 + 0x78),*(double *)(lVar10 + 0x1e8));
    }
    if ((uVar3 != 0) && (uVar5 == 0)) {
      QQuickItem::setX(*(QQuickItem **)(lVar10 + 0x78),*(double *)(lVar10 + 0x1f0));
    }
    if ((uVar2 != 0) && (uVar4 == 0)) {
      QQuickItem::setY(*(QQuickItem **)(lVar10 + 0x78),*(double *)(lVar10 + 0x1f8));
      return;
    }
  }
  return;
}

