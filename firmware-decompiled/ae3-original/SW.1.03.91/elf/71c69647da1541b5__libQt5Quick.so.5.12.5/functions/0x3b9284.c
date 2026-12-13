// 功能：功能未能确认；可见对 QQuickItem::window、QQuickItem::isVisible 的调用。
// rea decompile_all
// name: FUN_003b9284
// address: 0x3b9284
// body: available
// range: 0x3b9284-0x3b93f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003b9284(QQuickItem *param_1)

{
  char cVar1;
  long lVar2;
  QQuickItem *pQVar3;
  QPoint *pQVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar2 = QQuickItem::window(param_1);
  if ((lVar2 != 0) && (cVar1 = QQuickItem::isVisible(param_1), cVar1 != '\0')) {
    dVar6 = (double)QQuickItem::opacity(param_1);
    if (dVar6 < 0.0) {
      dVar6 = -dVar6;
    }
    uVar9 = 0x3d719799812dea11;
    if (1e-12 < dVar6) {
      dVar6 = (double)QQuickItem::width(param_1);
      dVar7 = (double)QQuickItem::height(param_1);
      if (((int)dVar6 < 1) || ((int)dVar7 < 1)) {
        dVar6 = (double)QQuickItem::implicitWidth(param_1);
        dVar7 = (double)QQuickItem::implicitHeight(param_1);
        if ((((int)dVar6 < 1) || ((int)dVar7 < 1)) &&
           (lVar2 = QQuickItem::parentItem(param_1), lVar2 != 0)) {
          pQVar3 = (QQuickItem *)QQuickItem::parentItem(param_1);
          QQuickItem::width(pQVar3);
          pQVar3 = (QQuickItem *)QQuickItem::parentItem(param_1);
          QQuickItem::height(pQVar3);
        }
      }
      uVar8 = QQuickItem::mapToScene((QPointF *)param_1);
      pQVar4 = (QPoint *)QQuickItem::window(param_1);
      FUN_00248730(uVar8);
      FUN_00248730(uVar9);
      uVar5 = QWindow::mapToGlobal(pQVar4);
      return uVar5 & 0xffffffff | ((long)uVar5 >> 0x20) << 0x20;
    }
  }
  return 0;
}

