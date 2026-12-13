// 功能：功能未能确认；可见对 QQuickItemPrivate::anchors、QQuickAnchors::resetLeft 的调用。
// rea decompile_all
// name: FUN_003323c0
// address: 0x3323c0
// body: available
// range: 0x3323c0-0x3326ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33269c to 0x213ec0 <EXTERNAL>::QQmlPropertyPrivate::setBinding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003323c0(long param_1)

{
  QQuickAnchors *pQVar1;
  long lVar2;
  QQuickItemPrivate *this;
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(long *)(lVar2 + 0x78) != 0) {
    this = *(QQuickItemPrivate **)(*(long *)(lVar2 + 0x78) + 8);
    if (*(char *)(lVar2 + 0x1c8) != '\0') {
      if (*(long *)(lVar2 + 0xc0) == 0) {
        pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
        QQuickAnchors::resetLeft(pQVar1);
      }
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar2 + 0x200),*(QQmlAbstractBinding **)(lVar2 + 0xc0));
    }
    if (*(char *)(lVar2 + 0x1c9) != '\0') {
      if (*(long *)(lVar2 + 200) == 0) {
        pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
        QQuickAnchors::resetRight(pQVar1);
      }
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar2 + 0x208),*(QQmlAbstractBinding **)(lVar2 + 200));
    }
    if (*(char *)(lVar2 + 0x1ca) != '\0') {
      if (*(long *)(lVar2 + 0xd0) == 0) {
        pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
        QQuickAnchors::resetHorizontalCenter(pQVar1);
      }
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar2 + 0x210),*(QQmlAbstractBinding **)(lVar2 + 0xd0));
    }
    if (*(char *)(lVar2 + 0x1cb) != '\0') {
      if (*(long *)(lVar2 + 0xd8) == 0) {
        pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
        QQuickAnchors::resetTop(pQVar1);
      }
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar2 + 0x218),*(QQmlAbstractBinding **)(lVar2 + 0xd8));
    }
    if (*(char *)(lVar2 + 0x1cc) != '\0') {
      if (*(long *)(lVar2 + 0xe0) == 0) {
        pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
        QQuickAnchors::resetBottom(pQVar1);
      }
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar2 + 0x220),*(QQmlAbstractBinding **)(lVar2 + 0xe0));
    }
    if (*(char *)(lVar2 + 0x1cd) != '\0') {
      if (*(long *)(lVar2 + 0xe8) == 0) {
        pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
        QQuickAnchors::resetVerticalCenter(pQVar1);
      }
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar2 + 0x228),*(QQmlAbstractBinding **)(lVar2 + 0xe8));
    }
    if (*(char *)(lVar2 + 0x1ce) != '\0') {
      if (*(long *)(lVar2 + 0xf0) == 0) {
        pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
        QQuickAnchors::resetBaseline(pQVar1);
      }
      QQmlPropertyPrivate::setBinding
                ((QQmlProperty *)(lVar2 + 0x230),*(QQmlAbstractBinding **)(lVar2 + 0xf0));
    }
    if ((*(uint *)(*(long *)(*(long *)(lVar2 + 0x80) + 8) + 0x74) & 1) != 0) {
      pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetLeft(pQVar1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar2 + 0x200));
    }
    if ((*(uint *)(*(long *)(*(long *)(lVar2 + 0x80) + 8) + 0x74) >> 1 & 1) != 0) {
      pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetRight(pQVar1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar2 + 0x208));
    }
    if ((*(uint *)(*(long *)(*(long *)(lVar2 + 0x80) + 8) + 0x74) >> 4 & 1) != 0) {
      pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetHorizontalCenter(pQVar1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar2 + 0x210));
    }
    if ((*(uint *)(*(long *)(*(long *)(lVar2 + 0x80) + 8) + 0x74) >> 2 & 1) != 0) {
      pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetTop(pQVar1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar2 + 0x218));
    }
    if ((*(uint *)(*(long *)(*(long *)(lVar2 + 0x80) + 8) + 0x74) >> 3 & 1) != 0) {
      pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetBottom(pQVar1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar2 + 0x220));
    }
    if ((*(uint *)(*(long *)(*(long *)(lVar2 + 0x80) + 8) + 0x74) >> 5 & 1) != 0) {
      pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetVerticalCenter(pQVar1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar2 + 0x228));
    }
    if ((*(uint *)(*(long *)(*(long *)(lVar2 + 0x80) + 8) + 0x74) >> 6 & 1) != 0) {
      pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
      QQuickAnchors::resetBaseline(pQVar1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar2 + 0x230));
    }
    if (*(long *)(lVar2 + 0x88) != 0) {
      QQmlPropertyPrivate::setBinding(*(long *)(lVar2 + 0x88) + 0x50,0,2);
    }
    if (*(long *)(lVar2 + 0x90) != 0) {
      QQmlPropertyPrivate::setBinding(*(long *)(lVar2 + 0x90) + 0x50,0,2);
    }
    if (*(long *)(lVar2 + 0x98) != 0) {
      QQmlPropertyPrivate::setBinding(*(long *)(lVar2 + 0x98) + 0x50,0,2);
    }
    if (*(long *)(lVar2 + 0xa0) != 0) {
      QQmlPropertyPrivate::setBinding(*(long *)(lVar2 + 0xa0) + 0x50,0,2);
    }
    if (*(long *)(lVar2 + 0xa8) != 0) {
      QQmlPropertyPrivate::setBinding(*(long *)(lVar2 + 0xa8) + 0x50,0,2);
    }
    if (*(long *)(lVar2 + 0xb0) != 0) {
      QQmlPropertyPrivate::setBinding(*(long *)(lVar2 + 0xb0) + 0x50,0,2);
    }
    if (*(long *)(lVar2 + 0xb8) != 0) {
      QQmlPropertyPrivate::setBinding(*(long *)(lVar2 + 0xb8) + 0x50,0,2);
      return;
    }
  }
  return;
}

