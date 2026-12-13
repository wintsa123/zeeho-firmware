// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::state、QTouchEvent::TouchPoint::scenePos 的调用。
// rea decompile_all
// name: FUN_001a86f0
// address: 0x1a86f0
// body: available
// range: 0x1a86f0-0x1a89e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_001a86f0(undefined1 param_1 [16],double param_2,long *param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  QVector *pQVar13;
  double dVar14;
  double dVar15;
  long lVar16;
  QArrayData *local_18;
  double local_10;
  double local_8;
  
  uVar4 = FUN_001b7e18();
  if ((((param_3[0x21] != 0) && (*(char *)((long)param_3 + 0x8c) != '\0')) &&
      (cVar5 = FUN_001a7b84(param_3[0x24]), cVar5 == '\0')) &&
     ((cVar5 = FUN_001a7b84(param_4), cVar5 == '\0' && ((*(uint *)(param_5 + 0x38) >> 1 & 1) != 0)))
     ) {
    lVar10 = *(long *)(param_5 + 0x40);
    iVar2 = *(int *)(lVar10 + 0xc);
    uVar4 = false;
    for (lVar12 = lVar10 + 0x10 + (long)*(int *)(lVar10 + 8) * 8;
        lVar12 != lVar10 + 0x10 + (long)iVar2 * 8; lVar12 = lVar12 + 8) {
      cVar5 = (**(code **)(*param_3 + 0x10))(param_3,lVar12);
      if ((cVar5 != '\0') && (iVar8 = QTouchEvent::TouchPoint::state(), iVar8 == 2)) {
        local_10 = (double)QTouchEvent::TouchPoint::scenePos();
        local_8 = param_2;
        QGuiApplication::styleHints();
        iVar8 = QStyleHints::startDragDistance();
        iVar8 = iVar8 + 5;
        if (iVar8 < 0x14) {
          iVar8 = 0x14;
        }
        if ((0.0 < (double)param_3[0x2f]) || (0.0 < (double)param_3[0x30])) {
          bVar6 = QQuickWindowPrivate::dragOverThreshold<QTouchEvent::TouchPoint>
                            (local_10 - (double)param_3[0x1c],0,lVar12,iVar8);
          param_2 = local_8;
          bVar7 = QQuickWindowPrivate::dragOverThreshold<QTouchEvent::TouchPoint>
                            (local_8 - (double)param_3[0x1d],1,lVar12,iVar8);
          uVar4 = bVar7 && !bVar6;
          if ((int)param_3[0x2d] == 2 || (int)param_3[0x2d] == 4) {
            uVar4 = bVar6 && !bVar7;
          }
        }
        if ((bool)uVar4 == false) {
LAB_001a885c:
          uVar4 = false;
        }
        else {
          param_2 = 1.0;
          cVar5 = FUN_001a787c(param_3[0x2f]);
          if ((cVar5 != '\0') &&
             (cVar5 = FUN_001b7d68(param_3,&local_10), dVar15 = local_8, dVar3 = local_10,
             cVar5 == '\0')) {
            if ((int)param_3[0x2d] == 2 || (int)param_3[0x2d] == 4) {
              dVar14 = (double)QQuickPopup::width();
              dVar15 = dVar3;
            }
            else {
              dVar14 = (double)QQuickPopup::height();
            }
            dVar15 = dVar15 - dVar14;
            if (dVar15 < 0.0) {
              dVar15 = -dVar15;
            }
            param_2 = (double)param_3[0x30];
            if (param_2 <= dVar15) goto LAB_001a885c;
          }
          local_18 = (QArrayData *)&QArrayData::shared_null;
          pQVar13 = (QVector *)param_3[0x24];
          uVar1 = QArrayData::shared_null._4_4_ + 1;
          uVar9 = _installEventFilter & 0x7fffffff;
          lVar16 = param_3[0x12];
          if (((uint)QArrayData::shared_null < 2) && (uVar1 <= uVar9)) {
            *(int *)((long)&QArrayData::shared_null +
                    _setImplicitResizeEnabled + (long)QArrayData::shared_null._4_4_ * 4) =
                 (int)lVar16;
          }
          else {
            if (uVar9 > uVar1 || uVar1 == uVar9) {
              uVar11 = _installEventFilter & 0x7fffffff;
            }
            else {
              uVar11 = QArrayData::shared_null._4_4_ + 1;
            }
            FUN_001a8f48(&local_18,QArrayData::shared_null._4_4_,uVar11,
                         (ulong)(uVar9 <= uVar1 && uVar1 != uVar9) << 3);
            *(int *)(local_18 + *(long *)(local_18 + 0x10) + (long)*(int *)(local_18 + 4) * 4) =
                 (int)lVar16;
          }
          *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + 1;
          QQuickItem::grabTouchPoints(pQVar13);
          cVar5 = FUN_0018cb6c(local_18);
          if (cVar5 == '\0') {
            QArrayData::deallocate(local_18,4,8);
          }
          QQuickItem::setKeepTouchGrab(SUB81(param_3[0x24],0));
          lVar16 = FUN_001a7d44(param_3,&local_10);
          param_3[0x2e] = lVar16;
        }
      }
    }
  }
  return uVar4;
}

