// 功能：QQuickViewPrivate：更新 尺寸。
// rea decompile_all
// name: QQuickViewPrivate::updateSize
// address: 0x32d590
// body: available
// range: 0x32d590-0x32d727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickViewPrivate::updateSize() */

void __thiscall QQuickViewPrivate::updateSize(QQuickViewPrivate *this)

{
  QQuickViewPrivate *pQVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  QQuickItem *pQVar7;
  undefined8 uVar8;
  QSize *pQVar9;
  double dVar10;
  double dVar11;
  undefined8 local_10;
  double local_8;
  
  pQVar1 = this + 0x2c0;
  pQVar9 = *(QSize **)(this + 8);
  lVar6 = FUN_002375c8(pQVar1);
  if (lVar6 != 0) {
    if (*(int *)(this + 0x2f4) == 0) {
      pQVar7 = (QQuickItem *)FUN_002375c8(pQVar1);
      dVar10 = (double)QQuickItem::width(pQVar7);
      pQVar7 = (QQuickItem *)FUN_002375c8(pQVar1);
      dVar11 = (double)QQuickItem::height(pQVar7);
      local_10._4_4_ = (int)dVar11;
      if (((-1 < (int)dVar10) && (-1 < local_10._4_4_)) &&
         ((local_10._0_4_ = (int)dVar10, uVar8 = (**(code **)(*(long *)pQVar9 + 0x70))(pQVar9),
          (int)local_10 != (int)uVar8 || (local_10._4_4_ != (int)((ulong)uVar8 >> 0x20))))) {
        QWindow::resize(pQVar9);
      }
    }
    else if (*(int *)(this + 0x2f4) == 1) {
      iVar4 = FUN_0032e7bc(pQVar9);
      pQVar7 = (QQuickItem *)FUN_002375c8(pQVar1);
      uVar8 = QQuickItem::width(pQVar7);
      cVar2 = FUN_0032d204((double)iVar4,uVar8);
      iVar4 = FUN_0032e7d8(pQVar9);
      pQVar7 = (QQuickItem *)FUN_002375c8(pQVar1);
      uVar8 = QQuickItem::height(pQVar7);
      cVar3 = FUN_0032d204((double)iVar4,uVar8);
      if (cVar2 == '\0' && cVar3 == '\0') {
        pQVar7 = (QQuickItem *)FUN_002375c8(pQVar1);
        iVar4 = FUN_0032e7bc(pQVar9);
        iVar5 = FUN_0032e7d8(pQVar9);
        local_10 = (double)iVar4;
        local_8 = (double)iVar5;
        QQuickItem::setSize(pQVar7,(QSizeF *)&local_10);
      }
      else if (cVar2 == '\0') {
        pQVar7 = (QQuickItem *)FUN_002375c8(pQVar1);
        iVar4 = FUN_0032e7bc(pQVar9);
        QQuickItem::setWidth(pQVar7,(double)iVar4);
      }
      else if (cVar3 == '\0') {
        pQVar7 = (QQuickItem *)FUN_002375c8(pQVar1);
        iVar4 = FUN_0032e7d8(pQVar9);
        QQuickItem::setHeight(pQVar7,(double)iVar4);
      }
    }
  }
  return;
}

