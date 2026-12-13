// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::state、QTouchEvent::TouchPoint::pos 的调用。
// rea decompile_all
// name: QQuickControl::touchEvent
// address: 0x1a149c
// body: available
// range: 0x1a149c-0x1a1597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControl::touchEvent(QTouchEvent*) */

void QQuickControl::touchEvent(QTouchEvent *param_1)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long in_x1;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  undefined8 local_10 [2];
  
  uVar2 = *(ushort *)(in_x1 + 0x10);
  plVar6 = *(long **)(param_1 + 8);
  if (0xc1 < uVar2) {
    if (uVar2 < 0xc5) {
      lVar5 = *(long *)(in_x1 + 0x40);
      iVar1 = *(int *)(lVar5 + 0xc);
      lVar7 = lVar5 + 0x10 + (long)*(int *)(lVar5 + 8) * 8;
      do {
        if (lVar5 + 0x10 + (long)iVar1 * 8 == lVar7) {
          return;
        }
        cVar3 = (**(code **)(*plVar6 + 0x78))(plVar6,lVar7);
        if (cVar3 != '\0') {
          iVar4 = QTouchEvent::TouchPoint::state();
          if (iVar4 == 2) {
            pcVar8 = *(code **)(*plVar6 + 0x88);
          }
          else if (iVar4 == 8) {
            pcVar8 = *(code **)(*plVar6 + 0x90);
          }
          else {
            if (iVar4 != 1) goto LAB_001a1554;
            pcVar8 = *(code **)(*plVar6 + 0x80);
          }
          local_10[0] = QTouchEvent::TouchPoint::pos();
          (*pcVar8)(plVar6,local_10);
        }
LAB_001a1554:
        lVar7 = lVar7 + 8;
      } while( true );
    }
    if (uVar2 == 0xd1) {
      (**(code **)(*plVar6 + 0x98))(plVar6);
      return;
    }
  }
  QQuickItem::touchEvent(param_1);
  return;
}

