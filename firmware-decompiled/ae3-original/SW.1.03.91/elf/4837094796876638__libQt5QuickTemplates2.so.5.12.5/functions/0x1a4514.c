// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::state、QQuickItem::keepTouchGrab 的调用。
// rea decompile_all
// name: QQuickDial::touchEvent
// address: 0x1a4514
// body: available
// range: 0x1a4514-0x1a4663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDial::touchEvent(QTouchEvent*) */

void QQuickDial::touchEvent(QTouchEvent *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long in_x1;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  double dVar9;
  double in_d1;
  undefined8 local_10;
  double dStack_8;
  
  if (*(short *)(in_x1 + 0x10) == 0xc3) {
    plVar7 = *(long **)(param_1 + 8);
    lVar5 = *(long *)(in_x1 + 0x40);
    iVar1 = *(int *)(lVar5 + 0xc);
    for (lVar6 = lVar5 + 0x10 + (long)*(int *)(lVar5 + 8) * 8;
        lVar5 + 0x10 + (long)iVar1 * 8 != lVar6; lVar6 = lVar6 + 8) {
      cVar2 = (**(code **)(*plVar7 + 0x78))(plVar7,lVar6);
      if (cVar2 != '\0') {
        iVar4 = QTouchEvent::TouchPoint::state();
        if (iVar4 == 2) {
          cVar2 = QQuickItem::keepTouchGrab();
          if (cVar2 == '\0') {
            dVar9 = (double)QTouchEvent::TouchPoint::pos();
            in_d1 = (double)plVar7[0x42];
            bVar3 = QQuickWindowPrivate::dragOverThreshold<QTouchEvent::TouchPoint>
                              (dVar9 - in_d1,0,lVar6,0xffffffff);
            QQuickItem::setKeepTouchGrab(SUB81(param_1,0));
            if (!bVar3) {
              QTouchEvent::TouchPoint::pos();
              QQuickWindowPrivate::dragOverThreshold<QTouchEvent::TouchPoint>
                        (in_d1 - (double)plVar7[0x43],1,lVar6,0xffffffff);
              QQuickItem::setKeepTouchGrab(SUB81(param_1,0));
            }
          }
          cVar2 = QQuickItem::keepTouchGrab();
          if (cVar2 != '\0') {
            pcVar8 = *(code **)(*plVar7 + 0x88);
            local_10 = QTouchEvent::TouchPoint::pos();
            dStack_8 = in_d1;
            (*pcVar8)(plVar7,&local_10);
          }
        }
        else {
          QQuickControl::touchEvent(param_1);
        }
      }
    }
  }
  else {
    QQuickControl::touchEvent(param_1);
  }
  return;
}

