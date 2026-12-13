// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::setPos、QTouchEvent::TouchPoint::setScenePos 的调用。
// rea decompile_all
// name: FUN_0033e774
// address: 0x33e774
// body: available
// range: 0x33e774-0x33ec7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033e774(undefined1 param_1 [16],double param_2,QQuickItem *param_3,long param_4)

{
  QPointF *pQVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  QQuickWindow *this;
  QQuickItem *pQVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined **local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined **local_28;
  undefined8 uStack_20;
  ulong local_18;
  char *local_10;
  undefined8 *local_8;
  
  FUN_0033e0b0();
  uVar2 = *(ushort *)(param_4 + 0x10);
  local_40 = (undefined **)&QListData::shared_null;
  if (uVar2 == 5) {
LAB_0033e850:
    pQVar1 = (QPointF *)(param_3 + 0x60);
    QTouchEvent::TouchPoint::setPos(pQVar1);
    QTouchEvent::TouchPoint::setScenePos(pQVar1);
    QTouchEvent::TouchPoint::setScreenPos(pQVar1);
    if (*(short *)(param_4 + 0x10) == 5) {
      uVar14 = 2;
LAB_0033e894:
      bVar3 = false;
      QTouchEvent::TouchPoint::setState(pQVar1,uVar14);
    }
    else {
      if (*(short *)(param_4 + 0x10) == 3) {
        uVar14 = 8;
        goto LAB_0033e894;
      }
      FUN_0033e658(param_3,param_4);
      bVar3 = true;
      QTouchEvent::TouchPoint::setStartPos(pQVar1);
      QTouchEvent::TouchPoint::setStartScenePos(pQVar1);
      QTouchEvent::TouchPoint::setStartScreenPos(pQVar1);
      QTouchEvent::TouchPoint::setState(pQVar1,1);
    }
    FUN_0032351c(&local_40,pQVar1);
    goto LAB_0033e8ac;
  }
  if (uVar2 < 6) {
    if (uVar2 - 2 < 2) goto LAB_0033e850;
LAB_0033e7d0:
    local_28 = (undefined **)0x2;
    uStack_20 = 0;
    local_18 = 0;
    local_10 = "default";
    QMessageLogger::warning((char *)&local_28,"updateTouchData: unhandled event type %d");
  }
  else {
    if (2 < uVar2 - 0xc2) goto LAB_0033e7d0;
    if (*(undefined8 **)(param_4 + 0x40) != &QListData::shared_null) {
      FUN_002a9e84(&local_28,param_4 + 0x40);
      ppuVar15 = local_40;
      local_40 = local_28;
      local_28 = ppuVar15;
      FUN_002a9f10(&local_28);
    }
  }
  lVar10 = FUN_002375c8(param_3 + 0x50);
  if (((lVar10 != 0) &&
      (this = (QQuickWindow *)QQuickItem::window(param_3), this != (QQuickWindow *)0x0)) &&
     (pQVar13 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this), param_3 == pQVar13)) {
    FUN_0032351c(&local_40,param_3 + 0x60);
  }
  bVar3 = false;
LAB_0033e8ac:
  bVar4 = false;
  iVar8 = *(int *)((long)local_40 + 0xc) - *(int *)(local_40 + 1);
  lVar10 = FUN_00229d14(&local_40);
  lVar11 = FUN_00229d28(&local_40);
  for (; lVar10 != lVar11; lVar10 = lVar10 + 8) {
    uVar6 = QTouchEvent::TouchPoint::state();
    uVar7 = QTouchEvent::TouchPoint::id();
    local_30 = (undefined8 *)CONCAT44(local_30._4_4_,uVar7);
    if ((((uVar6 >> 3 & 1) != 0) &&
        (lVar12 = FUN_0033fa90(*(undefined8 *)(param_3 + 0x28),&local_30), lVar12 != 0)) &&
       (ppuVar15 = *(undefined ***)(lVar12 + 0x20), ppuVar15 != (undefined **)0x0)) {
      FUN_0033d7d8(param_3,ppuVar15,lVar10);
      FUN_0033d628(ppuVar15,0);
      bVar4 = true;
      local_28 = ppuVar15;
      FUN_0022ab6c(param_3 + 0x30,&local_28);
      FUN_0033ff20(param_3 + 0x28,&local_30);
    }
  }
  if ((*(int *)(param_3 + 0x48) <= iVar8) && (iVar8 <= *(int *)(param_3 + 0x4c))) {
    lVar10 = FUN_00229d14(&local_40);
    lVar11 = FUN_00229d28(&local_40);
    bVar5 = false;
    for (; lVar10 != lVar11; lVar10 = lVar10 + 8) {
      uVar6 = QTouchEvent::TouchPoint::state();
      uVar7 = QTouchEvent::TouchPoint::id();
      local_30 = (undefined8 *)CONCAT44(local_30._4_4_,uVar7);
      if ((uVar6 >> 3 & 1) == 0) {
        lVar12 = FUN_0033fa90(*(undefined8 *)(param_3 + 0x28),&local_30);
        if (lVar12 == 0) {
          bVar3 = true;
          FUN_0033e530(param_3,lVar10);
        }
        else {
          ppuVar15 = *(undefined ***)(lVar12 + 0x20);
          if ((uVar6 >> 1 & 1) == 0) {
            FUN_0033d7d8(param_3,ppuVar15,lVar10);
          }
          else {
            bVar5 = true;
            local_28 = ppuVar15;
            FUN_0022ab6c(param_3 + 0x40,&local_28);
            FUN_0033d7d8(param_3,ppuVar15,lVar10);
          }
        }
      }
    }
    if (param_3[0x78] == (QQuickItem)0x0) {
      QGuiApplication::styleHints();
      iVar8 = QStyleHints::startDragDistance();
      lVar10 = FUN_00229d14(&local_40);
      lVar11 = FUN_00229d28(&local_40);
      for (; lVar10 != lVar11; lVar10 = lVar10 + 8) {
        iVar9 = QTouchEvent::TouchPoint::state();
        if (iVar9 != 8) {
          dVar16 = (double)QTouchEvent::TouchPoint::scenePos();
          dVar18 = param_2;
          dVar17 = (double)QTouchEvent::TouchPoint::startScenePos();
          dVar16 = dVar16 - dVar17;
          if (dVar16 < 0.0) {
            dVar16 = -dVar16;
          }
          if (dVar16 <= (double)iVar8) {
            param_2 = param_2 - dVar18;
            if (param_2 < 0.0) {
              param_2 = -param_2;
            }
            if (param_2 <= (double)iVar8) goto LAB_0033eb0c;
          }
          QObject::QObject((QObject *)&local_28,(QObject *)0x0);
          local_28 = &PTR_LAB_0043a5f8;
          local_18 = local_18 & 0xffffffffffffff00;
          QGuiApplication::styleHints();
          iVar8 = QStyleHints::startDragDistance();
          local_10 = (char *)(double)iVar8;
          local_8 = &QListData::shared_null;
          FUN_0033fcd0(&local_38,param_3 + 0x28);
          local_30 = local_8;
          local_8 = local_38;
          local_38 = &QListData::shared_null;
          FUN_0022a1a8();
          FUN_0022a1a8(&local_38);
          FUN_0033d180(param_3,(QObject *)&local_28);
          if ((char)local_18 != '\0') {
            FUN_0033d99c(param_3);
          }
          FUN_0033f91c((QObject *)&local_28);
          break;
        }
LAB_0033eb0c:
      }
    }
    if (bVar4) {
      FUN_0033d128(param_3,param_3 + 0x30);
    }
    if (bVar5) {
      FUN_0033d0fc(param_3,param_3 + 0x40);
    }
    if (bVar3) {
      FUN_0033d0d0(param_3,param_3 + 0x38);
    }
    if ((bVar4 || bVar5) || (bVar3)) {
      FUN_0033fcd0(&local_28,param_3 + 0x28);
      FUN_0033d1b4(param_3,&local_28);
      FUN_0022a1a8(&local_28);
    }
  }
  FUN_002a9f10(&local_40);
  return;
}

