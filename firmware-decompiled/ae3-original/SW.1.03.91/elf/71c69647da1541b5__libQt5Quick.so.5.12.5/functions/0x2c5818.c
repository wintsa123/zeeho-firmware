// 功能：QQuickWindowPrivate：查找 CursorItem。
// rea decompile_all
// name: QQuickWindowPrivate::findCursorItem
// address: 0x2c5818
// body: available
// range: 0x2c5818-0x2c5963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::findCursorItem(QQuickItem*, QPointF const&) */

QPointF * QQuickWindowPrivate::findCursorItem(QQuickItem *param_1,QPointF *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  QPointF *pQVar4;
  QQuickItem *this;
  long lVar5;
  undefined8 local_10 [2];
  
  lVar5 = *(long *)(param_2 + 8);
  if ((*(byte *)(lVar5 + 0xa0) & 1) != 0) {
    local_10[0] = QQuickItem::mapFromScene(param_2);
    cVar1 = (**(code **)(*(long *)param_2 + 0x70))(param_2,local_10);
    if (cVar1 == '\0') {
      return (QPointF *)0x0;
    }
  }
  if (*(char *)(lVar5 + 0xa3) < '\0') {
    QQuickItemPrivate::paintOrderChildItems();
    iVar2 = FUN_00229c8c(local_10);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar3 = (undefined8 *)FUN_00229cc4(local_10,iVar2);
      this = (QQuickItem *)*puVar3;
      cVar1 = QQuickItem::isVisible(this);
      if ((((cVar1 != '\0') && (cVar1 = QQuickItem::isEnabled(this), cVar1 != '\0')) &&
          ((*(byte *)(*(long *)(this + 8) + 0xa3) >> 5 & 1) == 0)) &&
         (pQVar4 = (QPointF *)findCursorItem(param_1,(QPointF *)this), pQVar4 != (QPointF *)0x0)) {
        FUN_002be904(local_10);
        return pQVar4;
      }
    }
    FUN_002be904(local_10);
  }
  if ((*(byte *)(lVar5 + 0xa3) >> 6 & 1) == 0) {
    return (QPointF *)0x0;
  }
  local_10[0] = QQuickItem::mapFromScene(param_2);
  cVar1 = (**(code **)(*(long *)param_2 + 0x70))(param_2,local_10);
  if (cVar1 == '\0') {
    param_2 = (QPointF *)0x0;
  }
  return param_2;
}

