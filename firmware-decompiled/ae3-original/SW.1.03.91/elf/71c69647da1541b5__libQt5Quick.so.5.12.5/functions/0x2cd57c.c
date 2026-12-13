// 功能：功能未能确认；可见对 QTouchEvent::QTouchEvent、QTouchEvent::TouchPoint::id 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::compressTouchEvent
// address: 0x2cd57c
// body: available
// range: 0x2cd57c-0x2cd8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::compressTouchEvent(QTouchEvent*) */

undefined8 QQuickWindowPrivate::compressTouchEvent(QTouchEvent *param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  QTouchEvent *pQVar11;
  long *plVar12;
  QPointF *pQVar13;
  long in_x1;
  undefined8 uVar14;
  undefined8 uVar15;
  long local_18;
  undefined8 local_10 [2];
  
  uVar2 = *(uint *)(in_x1 + 0x38);
  if (((uVar2 & 6) == 0) || ((uVar2 & 9) != 0)) {
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x230);
  lVar1 = in_x1 + 0x40;
  sVar5 = *(short *)(in_x1 + 0x10);
  if (lVar10 == 0) {
    uVar3 = *(undefined4 *)(in_x1 + 0x14);
    uVar15 = *(undefined8 *)(in_x1 + 0x30);
    uVar14 = *(undefined8 *)(param_1 + 8);
    pQVar11 = operator_new(0x48);
    QTouchEvent::QTouchEvent(pQVar11,sVar5,uVar15,uVar3,uVar2,lVar1);
    if (pQVar11 != *(QTouchEvent **)(param_1 + 0x230)) {
      *(QTouchEvent **)(param_1 + 0x230) = pQVar11;
      FUN_002cf630();
    }
    *(undefined8 *)(*(long *)(param_1 + 0x230) + 0x18) = *(undefined8 *)(in_x1 + 0x18);
    if (*(long *)(param_1 + 0x220) == 0) {
      plVar12 = *(long **)(param_1 + 0x218);
      if (plVar12 != (long *)0x0) {
        (**(code **)(*plVar12 + 0x98))(plVar12,uVar14);
      }
    }
    else {
      FUN_00345cf4(*(undefined8 *)(*(long *)(param_1 + 0x220) + 8));
    }
  }
  else {
    if (((*(short *)(lVar10 + 0x10) == sVar5) &&
        (*(long *)(lVar10 + 0x30) == *(long *)(in_x1 + 0x30))) &&
       (*(int *)(in_x1 + 0x14) == *(int *)(lVar10 + 0x14))) {
      iVar7 = FUN_00229c8c(lVar10 + 0x40);
      iVar8 = FUN_00229c8c(lVar1);
      if (iVar8 == iVar7) {
        FUN_002a9e84(&local_18,lVar1);
        iVar7 = 0;
        while( true ) {
          iVar8 = FUN_00229c8c(lVar1);
          lVar10 = *(long *)(param_1 + 0x230);
          if (iVar8 <= iVar7) {
            if (*(long *)(lVar10 + 0x40) != local_18) {
              FUN_002a9e84(local_10,&local_18);
              uVar14 = *(undefined8 *)(lVar10 + 0x40);
              *(undefined8 *)(lVar10 + 0x40) = local_10[0];
              local_10[0] = uVar14;
              FUN_002a9f10(local_10);
            }
            *(undefined8 *)(*(long *)(param_1 + 0x230) + 0x18) = *(undefined8 *)(in_x1 + 0x18);
            FUN_002a9f10(&local_18);
            return 1;
          }
          FUN_00229cc4(&local_18,iVar7);
          FUN_00229cc4(lVar10 + 0x40,iVar7);
          iVar8 = QTouchEvent::TouchPoint::id();
          iVar9 = QTouchEvent::TouchPoint::id();
          if (iVar8 != iVar9) break;
          iVar8 = QTouchEvent::TouchPoint::state();
          if ((iVar8 == 2) && (iVar8 = QTouchEvent::TouchPoint::state(), iVar8 == 4)) {
            uVar14 = FUN_002cf2d0(&local_18,iVar7);
            QTouchEvent::TouchPoint::setState(uVar14,2);
          }
          pQVar13 = (QPointF *)FUN_002cf2d0(&local_18,iVar7);
          local_10[0] = QTouchEvent::TouchPoint::lastPos();
          QTouchEvent::TouchPoint::setLastPos(pQVar13);
          pQVar13 = (QPointF *)FUN_002cf2d0(&local_18,iVar7);
          local_10[0] = QTouchEvent::TouchPoint::lastScenePos();
          QTouchEvent::TouchPoint::setLastScenePos(pQVar13);
          pQVar13 = (QPointF *)FUN_002cf2d0(&local_18,iVar7);
          local_10[0] = QTouchEvent::TouchPoint::lastScreenPos();
          QTouchEvent::TouchPoint::setLastScreenPos(pQVar13);
          pQVar13 = (QPointF *)FUN_002cf2d0(&local_18,iVar7);
          local_10[0] = QTouchEvent::TouchPoint::lastNormalizedPos();
          QTouchEvent::TouchPoint::setLastNormalizedPos(pQVar13);
          FUN_00229cc4(&local_18,iVar7);
          QTouchEvent::TouchPoint::state();
          iVar7 = iVar7 + 1;
        }
        FUN_002a9f10(&local_18);
      }
    }
    deliverDelayedTouchEvent((QQuickWindowPrivate *)param_1);
    uVar6 = *(undefined2 *)(in_x1 + 0x10);
    uVar3 = *(undefined4 *)(in_x1 + 0x14);
    uVar4 = *(undefined4 *)(in_x1 + 0x38);
    uVar14 = *(undefined8 *)(in_x1 + 0x30);
    pQVar11 = operator_new(0x48);
    QTouchEvent::QTouchEvent(pQVar11,uVar6,uVar14,uVar3,uVar4,lVar1);
    if (pQVar11 != *(QTouchEvent **)(param_1 + 0x230)) {
      *(QTouchEvent **)(param_1 + 0x230) = pQVar11;
      FUN_002cf630();
    }
    *(undefined8 *)(*(long *)(param_1 + 0x230) + 0x18) = *(undefined8 *)(in_x1 + 0x18);
  }
  return 1;
}

