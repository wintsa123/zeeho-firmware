// 功能：功能未能确认；可见对 parentItem、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickPointerHandler::parentContains
// address: 0x3ae964
// body: available
// range: 0x3ae964-0x3aeab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerHandler::parentContains(QQuickEventPoint const*) const */

bool __thiscall
QQuickPointerHandler::parentContains(QQuickPointerHandler *this,QQuickEventPoint *param_1)

{
  double dVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  QQuickItem *this_00;
  long lVar5;
  QPoint *pQVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_20;
  double local_18;
  undefined1 local_10 [16];
  
  if (param_1 == (QQuickEventPoint *)0x0) {
    return false;
  }
  this_00 = (QQuickItem *)parentItem(this);
  if (this_00 != (QQuickItem *)0x0) {
    lVar5 = QQuickItem::window(this_00);
    if (lVar5 != 0) {
      pQVar6 = (QPoint *)QQuickItem::window(this_00);
      uVar4 = FUN_00248730(*(undefined8 *)(param_1 + 0x20));
      local_10._4_4_ = FUN_00248730(*(undefined8 *)(param_1 + 0x28));
      local_10._0_4_ = uVar4;
      local_20 = (double)QWindow::mapToGlobal(pQVar6);
      QQuickItem::window(this_00);
      local_10 = QWindow::geometry();
      cVar2 = QRect::contains((QPoint *)local_10,SUB81(&local_20,0));
      if (cVar2 == '\0') {
        return false;
      }
    }
    dVar9 = *(double *)(param_1 + 0x20);
    local_10._8_8_ = *(undefined8 *)(param_1 + 0x28);
    local_10._0_8_ = dVar9;
    local_20 = (double)QQuickItem::mapFromScene((QPointF *)this_00);
    local_18 = dVar9;
    dVar7 = (double)margin(this);
    dVar9 = local_20;
    if (dVar7 <= 0.0) {
      uVar3 = (**(code **)(*(long *)this_00 + 0x70))(this_00,&local_20);
      return (bool)uVar3;
    }
    if (((-dVar7 <= local_20) && (-dVar7 <= local_18)) &&
       (dVar8 = (double)QQuickItem::width(this_00), dVar1 = local_18, dVar9 <= dVar7 + dVar8)) {
      dVar9 = (double)QQuickItem::height(this_00);
      return dVar1 <= dVar7 + dVar9;
    }
  }
  return false;
}

