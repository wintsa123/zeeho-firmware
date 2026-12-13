// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::state、QQuickItem::keepTouchGrab 的调用。
// rea decompile_all
// name: QQuickRangeSlider::touchEvent
// address: 0x1bf6d0
// body: available
// range: 0x1bf6d0-0x1bf84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickRangeSlider::touchEvent(QTouchEvent*) */

void QQuickRangeSlider::touchEvent(QTouchEvent *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long in_x1;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  double dVar10;
  double dVar11;
  double in_d1;
  undefined8 local_10 [2];
  
  if (*(short *)(in_x1 + 0x10) == 0xc3) {
    lVar6 = *(long *)(in_x1 + 0x40);
    iVar1 = *(int *)(lVar6 + 0xc);
    plVar8 = *(long **)(param_1 + 8);
    for (lVar7 = lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8;
        lVar6 + 0x10 + (long)iVar1 * 8 != lVar7; lVar7 = lVar7 + 8) {
      cVar3 = (**(code **)(*plVar8 + 0x78))(plVar8,lVar7);
      if (cVar3 != '\0') {
        iVar4 = QTouchEvent::TouchPoint::state();
        if (iVar4 == 2) {
          cVar3 = QQuickItem::keepTouchGrab();
          if (cVar3 == '\0') {
            bVar2 = (int)plVar8[0x44] != 1;
            if (bVar2) {
              QTouchEvent::TouchPoint::pos();
              dVar11 = in_d1;
              QTouchEvent::TouchPoint::startPos();
              dVar10 = in_d1 - dVar11;
              uVar5 = FUN_0018cb30(plVar8[0x3f]);
              in_d1 = dVar11;
            }
            else {
              dVar10 = (double)QTouchEvent::TouchPoint::pos();
              dVar11 = (double)QTouchEvent::TouchPoint::startPos();
              dVar10 = dVar10 - dVar11;
              uVar5 = FUN_0018cb30(plVar8[0x3f]);
            }
            QQuickWindowPrivate::dragOverThreshold<QTouchEvent::TouchPoint>
                      (dVar10,bVar2,lVar7,uVar5);
            QQuickItem::setKeepTouchGrab(SUB81(param_1,0));
          }
          cVar3 = QQuickItem::keepTouchGrab();
          if (cVar3 == '\0') goto LAB_001bf778;
          pcVar9 = *(code **)(*plVar8 + 0x88);
        }
        else if (iVar4 == 8) {
          pcVar9 = *(code **)(*plVar8 + 0x90);
        }
        else {
          if (iVar4 != 1) goto LAB_001bf778;
          pcVar9 = *(code **)(*plVar8 + 0x80);
        }
        local_10[0] = QTouchEvent::TouchPoint::pos();
        (*pcVar9)(plVar8,local_10);
      }
LAB_001bf778:
    }
  }
  else {
    QQuickControl::touchEvent(param_1);
  }
  return;
}

