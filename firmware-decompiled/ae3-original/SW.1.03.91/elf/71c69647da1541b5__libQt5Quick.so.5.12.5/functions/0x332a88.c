// 功能：功能未能确认；可见对 QQuickItem::x、QQuickItem::y 的调用。
// rea decompile_all
// name: FUN_00332a88
// address: 0x332a88
// body: available
// range: 0x332a88-0x332be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x332bd4 to 0x209400 <EXTERNAL>::QQmlPropertyPrivate::removeBinding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332a88(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  QQuickAnchors *pQVar4;
  long lVar5;
  QQuickItemPrivate *this;
  undefined8 uVar6;
  
  lVar5 = *(long *)(param_1 + 8);
  if (*(QQuickItem **)(lVar5 + 0x78) != (QQuickItem *)0x0) {
    uVar6 = QQuickItem::x(*(QQuickItem **)(lVar5 + 0x78));
    *(undefined8 *)(lVar5 + 0x168) = uVar6;
    uVar6 = QQuickItem::y(*(QQuickItem **)(lVar5 + 0x78));
    *(undefined8 *)(lVar5 + 0x170) = uVar6;
    uVar6 = QQuickItem::width(*(QQuickItem **)(lVar5 + 0x78));
    *(undefined8 *)(lVar5 + 0x178) = uVar6;
    uVar6 = QQuickItem::height(*(QQuickItem **)(lVar5 + 0x78));
    this = *(QQuickItemPrivate **)(*(long *)(lVar5 + 0x78) + 8);
    lVar3 = *(long *)(*(long *)(lVar5 + 0x80) + 8);
    uVar1 = *(uint *)(lVar3 + 0x74);
    uVar2 = *(uint *)(lVar3 + 0x70);
    *(undefined8 *)(lVar5 + 0x180) = uVar6;
    uVar1 = uVar1 | uVar2;
    if ((*(char *)(lVar5 + 0x1c8) != '\0') || ((uVar1 & 1) != 0)) {
      pQVar4 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetLeft(pQVar4);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar5 + 0x200));
    }
    if ((*(char *)(lVar5 + 0x1c9) != '\0') || ((uVar1 >> 1 & 1) != 0)) {
      pQVar4 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetRight(pQVar4);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar5 + 0x208));
    }
    if ((*(char *)(lVar5 + 0x1ca) != '\0') || ((uVar1 >> 4 & 1) != 0)) {
      pQVar4 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetHorizontalCenter(pQVar4);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar5 + 0x210));
    }
    if ((*(char *)(lVar5 + 0x1cb) != '\0') || ((uVar1 >> 2 & 1) != 0)) {
      pQVar4 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetTop(pQVar4);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar5 + 0x218));
    }
    if ((*(char *)(lVar5 + 0x1cc) != '\0') || ((uVar1 >> 3 & 1) != 0)) {
      pQVar4 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetBottom(pQVar4);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar5 + 0x220));
    }
    if ((*(char *)(lVar5 + 0x1cd) != '\0') || ((uVar1 >> 5 & 1) != 0)) {
      pQVar4 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetVerticalCenter(pQVar4);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar5 + 0x228));
    }
    if ((*(char *)(lVar5 + 0x1ce) != '\0') || ((uVar1 >> 6 & 1) != 0)) {
      pQVar4 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetBaseline(pQVar4);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar5 + 0x230));
      return;
    }
  }
  return;
}

