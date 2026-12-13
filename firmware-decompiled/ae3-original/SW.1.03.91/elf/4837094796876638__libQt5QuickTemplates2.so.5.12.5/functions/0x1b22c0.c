// 功能：QQuickOverlay：过滤 Qt 事件。
// rea decompile_all
// name: QQuickOverlay::eventFilter
// address: 0x1b22c0
// body: available
// range: 0x1b22c0-0x1b243f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOverlay::eventFilter(QObject*, QEvent*) */

char __thiscall QQuickOverlay::eventFilter(QQuickOverlay *this,QObject *param_1,QEvent *param_2)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar9 = *(long *)(this + 8);
  cVar2 = QQuickItem::isVisible();
  if ((cVar2 != '\0') && (*(QObject **)(lVar9 + 0xc0) == param_1)) {
    uVar1 = *(ushort *)(param_2 + 0x10);
    if (uVar1 == 3) {
      iVar4 = QMouseEvent::source();
      if (iVar4 == 0) {
        released(this);
      }
      lVar6 = FUN_0018cd70(lVar9 + 0x168);
      if (lVar6 == 0) {
        uVar8 = QQuickWindow::contentItem();
        FUN_001b2154(lVar9,uVar8,param_2);
      }
    }
    else if (uVar1 < 4) {
      if (uVar1 == 2) {
        iVar4 = QMouseEvent::source();
        if (iVar4 == 0) {
          pressed(this);
        }
        QQuickWindowPrivate::handleMouseEvent(*(QMouseEvent **)(*(long *)(lVar9 + 0xc0) + 8));
LAB_001b23e0:
        param_2[0x12] = (QEvent)((byte)param_2[0x12] | 4);
        return cVar2;
      }
    }
    else if (uVar1 - 0xc2 < 3) {
      if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
        pressed(this);
      }
      if ((*(uint *)(param_2 + 0x38) >> 3 & 1) != 0) {
        released(this);
      }
      lVar6 = FUN_0018cd70(lVar9 + 0x168);
      if (lVar6 == 0) {
        lVar7 = *(long *)(param_2 + 0x40);
        iVar4 = *(int *)(lVar7 + 0xc);
        for (lVar6 = lVar7 + 0x10 + (long)*(int *)(lVar7 + 8) * 8;
            lVar7 + 0x10 + (long)iVar4 * 8 != lVar6; lVar6 = lVar6 + 8) {
          iVar5 = QTouchEvent::TouchPoint::state();
          if (iVar5 == 8) {
            uVar8 = QQuickWindow::contentItem();
            cVar3 = FUN_001b2154(lVar9,uVar8,param_2);
            if (cVar3 != '\0') break;
          }
        }
      }
      QQuickWindowPrivate::handleTouchEvent(*(QTouchEvent **)(*(long *)(lVar9 + 0xc0) + 8));
      goto LAB_001b23e0;
    }
  }
  return '\0';
}

