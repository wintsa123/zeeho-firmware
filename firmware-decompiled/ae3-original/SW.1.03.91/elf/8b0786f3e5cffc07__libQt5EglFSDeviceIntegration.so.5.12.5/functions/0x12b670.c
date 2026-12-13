// 功能：QEglFSScreen：处理 CursorMove。
// rea decompile_all
// name: QEglFSScreen::handleCursorMove
// address: 0x12b670
// body: available
// range: 0x12b670-0x12b853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSScreen::handleCursorMove(QPoint const&) */

void __thiscall QEglFSScreen::handleCursorMove(QEglFSScreen *this,QPoint *param_1)

{
  QEglFSScreen *pQVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  QPoint *pQVar6;
  QPoint *pQVar7;
  undefined8 uVar8;
  QWindow *pQVar9;
  int iVar10;
  undefined1 auVar11 [16];
  long local_28;
  double local_20;
  double local_18;
  undefined1 local_10 [16];
  
  lVar5 = FUN_001b0898();
  FUN_0012b1a4(&local_28,lVar5 + 0xa0);
  iVar3 = *(int *)(local_28 + 8);
  if (*(int *)(local_28 + 0xc) != iVar3) {
    iVar10 = *(int *)(local_28 + 0xc) - iVar3;
    if (iVar10 == 1) {
      pQVar6 = (QPoint *)(**(code **)(**(long **)(local_28 + (long)iVar3 * 8 + 0x10) + 0x10))();
      pQVar7 = (QPoint *)FUN_0012bbd8(this + 0x18);
      if (pQVar6 != pQVar7) {
        FUN_0012bb78(this + 0x18,pQVar6);
        uVar8 = QWindow::mapFromGlobal(pQVar6);
        local_20 = (double)(int)uVar8;
        local_18 = (double)(int)((ulong)uVar8 >> 0x20);
        local_10._0_8_ = (BADTYPE)*(int *)param_1;
        local_10._8_8_ = (BADTYPE)*(int *)(param_1 + 4);
        QWindowSystemInterface::handleEnterEvent<QWindowSystemInterface::DefaultDelivery>
                  ((QWindow *)pQVar6,(QPointF *)&local_20,(QPointF *)local_10);
      }
    }
    else {
      iVar10 = iVar10 + -1;
      lVar5 = (long)iVar10;
      for (; -1 < iVar10; iVar10 = iVar10 + -1) {
        lVar2 = *(int *)(local_28 + 8) + lVar5;
        lVar5 = lVar5 + -1;
        pQVar6 = (QPoint *)(**(code **)(**(long **)(local_28 + lVar2 * 8 + 0x10) + 0x10))();
        auVar11 = QWindow::geometry();
        local_10 = auVar11;
        cVar4 = QRect::contains((QPoint *)local_10,SUB81(param_1,0));
        if (cVar4 != '\0') {
          pQVar1 = this + 0x18;
          pQVar7 = (QPoint *)FUN_0012bbd8(pQVar1);
          if (pQVar6 != pQVar7) {
            pQVar9 = (QWindow *)FUN_0012bbd8(pQVar1);
            FUN_0012bb78(pQVar1,pQVar6);
            goto LAB_0012b7e4;
          }
          break;
        }
      }
      pQVar9 = (QWindow *)0x0;
      pQVar6 = (QPoint *)0x0;
LAB_0012b7e4:
      if (pQVar6 != (QPoint *)0x0 && pQVar9 != (QWindow *)0x0) {
        uVar8 = QWindow::mapFromGlobal(pQVar6);
        local_20 = (double)(int)uVar8;
        local_18 = (double)(int)((ulong)uVar8 >> 0x20);
        local_10._0_8_ = (BADTYPE)*(int *)param_1;
        local_10._8_8_ = (BADTYPE)*(int *)(param_1 + 4);
        QWindowSystemInterface::handleEnterLeaveEvent
                  ((QWindow *)pQVar6,pQVar9,(QPointF *)&local_20,(QPointF *)local_10);
      }
    }
  }
  FUN_0012b248(&local_28);
  return;
}

