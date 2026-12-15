// 功能：功能未能确认；可见对 QQuickItemPrivate::anchors、QQuickAnchors::left 的调用。
// rea decompile_all
// name: FUN_00332bf0
// address: 0x332bf0
// body: available
// range: 0x332bf0-0x332d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332bf0(long param_1)

{
  QQuickAnchors *pQVar1;
  long lVar2;
  QQuickItemPrivate *this;
  undefined8 uVar3;
  undefined1 auVar4 [12];
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(long *)(lVar2 + 0x78) != 0) {
    this = *(QQuickItemPrivate **)(*(long *)(lVar2 + 0x78) + 8);
    pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    auVar4 = QQuickAnchors::left(pQVar1);
    *(undefined1 (*) [12])(lVar2 + 0xf8) = auVar4;
    pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    auVar4 = QQuickAnchors::right(pQVar1);
    *(undefined1 (*) [12])(lVar2 + 0x108) = auVar4;
    pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    auVar4 = QQuickAnchors::horizontalCenter(pQVar1);
    *(undefined1 (*) [12])(lVar2 + 0x118) = auVar4;
    pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    auVar4 = QQuickAnchors::top(pQVar1);
    *(undefined1 (*) [12])(lVar2 + 0x128) = auVar4;
    pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    auVar4 = QQuickAnchors::bottom(pQVar1);
    *(undefined1 (*) [12])(lVar2 + 0x138) = auVar4;
    pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    auVar4 = QQuickAnchors::verticalCenter(pQVar1);
    *(undefined1 (*) [12])(lVar2 + 0x148) = auVar4;
    pQVar1 = (QQuickAnchors *)QQuickItemPrivate::anchors(this);
    auVar4 = QQuickAnchors::baseline(pQVar1);
    *(undefined1 (*) [12])(lVar2 + 0x158) = auVar4;
    uVar3 = QQuickItem::x(*(QQuickItem **)(lVar2 + 0x78));
    *(undefined8 *)(lVar2 + 0x1a8) = uVar3;
    uVar3 = QQuickItem::y(*(QQuickItem **)(lVar2 + 0x78));
    *(undefined8 *)(lVar2 + 0x1b0) = uVar3;
    uVar3 = QQuickItem::width(*(QQuickItem **)(lVar2 + 0x78));
    *(undefined8 *)(lVar2 + 0x1b8) = uVar3;
    uVar3 = QQuickItem::height(*(QQuickItem **)(lVar2 + 0x78));
    *(undefined8 *)(lVar2 + 0x1c0) = uVar3;
  }
  return;
}

