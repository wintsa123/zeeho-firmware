// 功能：功能未能确认；可见对 QQuickItem::acceptHoverEvents、QQuickItem::isVisible 的调用。
// rea decompile_all
// name: QQuickMouseArea::itemChange
// address: 0x32109c
// body: available
// range: 0x32109c-0x3211a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQuickMouseArea::itemChange(QQuickItem::ItemChange, QQuickItem::ItemChangeData const&) */

void __thiscall QQuickMouseArea::itemChange(QQuickMouseArea *this,int param_2,undefined8 param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  
  if (param_2 == 3) {
    lVar5 = *(long *)(this + 8);
    cVar2 = QQuickItem::acceptHoverEvents((QQuickItem *)this);
    if (cVar2 != '\0') {
      bVar1 = *(byte *)(lVar5 + 0x140);
      cVar2 = QQuickItem::isVisible((QQuickItem *)this);
      bVar3 = 0;
      if (cVar2 != '\0') {
        bVar3 = QQuickItem::isUnderMouse();
      }
      uVar4 = _QQmlListReference;
      if ((bVar1 >> 2 & 1) != bVar3) {
        if ((*(byte *)(lVar5 + 0x140) >> 2 & 1) == 0) {
          FUN_00248730(QGuiApplicationPrivate::lastCursorPosition);
          FUN_00248730(uVar4);
          uVar4 = QWindow::mapFromGlobal(*(QPoint **)(lVar5 + 0xc0));
          dVar6 = (double)(int)uVar4;
          *(undefined1 *)(lVar5 + 0x198) = 0;
          *(double *)(lVar5 + 0x1a0) = dVar6;
          *(double *)(lVar5 + 0x1a8) = (double)(int)((ulong)uVar4 >> 0x20);
          uVar4 = QQuickItem::mapFromScene((QPointF *)this);
          *(undefined8 *)(lVar5 + 0x188) = uVar4;
          *(double *)(lVar5 + 400) = dVar6;
        }
        setHovered(this,(bool)(*(byte *)(lVar5 + 0x140) >> 2 & 1 ^ 1));
      }
    }
  }
  QQuickItem::itemChange((QQuickItem *)this,param_2,param_3);
  return;
}

