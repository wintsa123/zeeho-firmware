// 功能：功能未能确认；可见对 QMouseEvent::flags、QMouseEvent::source 的调用。
// rea decompile_all
// name: QQuickMouseArea::mouseDoubleClickEvent
// address: 0x3208f0
// body: available
// range: 0x3208f0-0x3209ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3209ec to 0x20d770 QQuickItem::hoverLeaveEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::mouseDoubleClickEvent(QMouseEvent*) */

void QQuickMouseArea::mouseDoubleClickEvent(QMouseEvent *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  lVar4 = *(long *)(param_1 + 8);
  if ((*(byte *)(lVar4 + 0x140) & 1) != 0) {
    FUN_0031ed90(lVar4);
    uVar6 = *(undefined8 *)(lVar4 + 0x188);
    uVar5 = *(undefined8 *)(lVar4 + 400);
    uVar3 = *(undefined4 *)(lVar4 + 0x1b0);
    uVar2 = QMouseEvent::flags();
    *(undefined8 *)(lVar4 + 0x1d8) = uVar6;
    *(undefined8 *)(lVar4 + 0x1e0) = uVar5;
    *(undefined4 *)(lVar4 + 0x1e8) = uVar3;
    *(undefined4 *)(lVar4 + 0x1ec) = *(undefined4 *)(lVar4 + 0x1b4);
    *(undefined4 *)(lVar4 + 0x1f0) = *(undefined4 *)(lVar4 + 0x1b8);
    *(undefined4 *)(lVar4 + 500) = 0;
    *(byte *)(lVar4 + 0x1f8) = *(byte *)(lVar4 + 0x1f8) & 0xfe | 6;
    *(undefined4 *)(lVar4 + 0x1fc) = uVar2;
    uVar3 = QMouseEvent::source();
    *(undefined4 *)(lVar4 + 500) = uVar3;
    bVar1 = FUN_0031ee98(lVar4);
    *(byte *)(lVar4 + 0x1f8) =
         *(byte *)(lVar4 + 0x1f8) & 0xf8 | *(byte *)(lVar4 + 0x1f8) & 3 | (bVar1 & 1) << 2;
    doubleClicked((QQuickMouseArea *)param_1,(QQuickMouseEvent *)(lVar4 + 0x1c8));
    if ((*(byte *)(lVar4 + 0x1f8) >> 2 & 1) == 0) {
      FUN_0031f3d0(lVar4,(QQuickMouseEvent *)(lVar4 + 0x1c8),1);
    }
    bVar1 = FUN_0031ee98(lVar4);
    if (bVar1 == 0) {
      bVar1 = *(byte *)(lVar4 + 0x1f8) >> 2 & 1;
    }
    *(byte *)(lVar4 + 0x140) =
         *(byte *)(lVar4 + 0x140) & 0x80 | *(byte *)(lVar4 + 0x140) & 0x3f | (bVar1 & 1) << 6;
  }
  QQuickItem::hoverLeaveEvent((QHoverEvent *)param_1);
  return;
}

