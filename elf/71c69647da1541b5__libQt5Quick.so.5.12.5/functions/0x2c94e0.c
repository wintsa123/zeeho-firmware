// 功能：功能未能确认；可见对 QQuickPointerHandler::parentItem、sendFilteredPointerEvent 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverToPassiveGrabbers
// address: 0x2c94e0
// body: available
// range: 0x2c94e0-0x2c9867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverToPassiveGrabbers(QVector<QPointer<QQuickPointerHandler> > const&,
   QQuickPointerEvent*) */

void __thiscall
QQuickWindowPrivate::deliverToPassiveGrabbers
          (QQuickWindowPrivate *this,QVector *param_1,QQuickPointerEvent *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  QQuickPointerHandler *pQVar10;
  QQuickItem *pQVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  code *pcVar21;
  uint local_74;
  long local_60;
  long lStack_58;
  uint local_50;
  uint uStack_4c;
  undefined8 *local_48;
  undefined8 local_40 [8];
  
  lVar20 = *(long *)(param_2 + 0x10);
  local_50 = 4;
  uStack_4c = 0;
  local_48 = local_40;
  FUN_002cf9ec(this + 0x1e0);
  lVar18 = *(long *)param_1;
  local_74 = 4;
  lVar7 = *(long *)(lVar18 + 0x10);
  iVar3 = *(int *)(lVar18 + 4);
  plVar19 = (long *)(lVar18 + lVar7);
  do {
    if ((long *)(lVar18 + lVar7 + (long)iVar3 * 0x10) == plVar19) {
      if (local_48 != local_40) {
        free(local_48);
      }
      return;
    }
    local_60 = *plVar19;
    lStack_58 = plVar19[1];
    if (local_60 != 0) {
      FUN_0023700c();
    }
    lVar8 = FUN_002375c8(&local_60);
    if (lVar8 != 0) {
      lVar9 = FUN_002375c8(&local_60);
      lVar16 = *(long *)(lVar20 + 0x28);
      lVar17 = *(long *)(lVar16 + 0x10);
      plVar15 = (long *)(lVar16 + lVar17);
      lVar8 = lVar17 + (long)*(int *)(lVar16 + 4) * 8;
      plVar1 = (long *)(lVar16 + lVar8);
      for (lVar8 = lVar8 - lVar17 >> 5; 0 < lVar8; lVar8 = lVar8 + -1) {
        if (lVar9 == *plVar15) goto LAB_002c95bc;
        if (lVar9 == plVar15[1]) {
          plVar15 = plVar15 + 1;
          goto LAB_002c95bc;
        }
        if (lVar9 == plVar15[2]) {
          plVar15 = plVar15 + 2;
          goto LAB_002c95bc;
        }
        if (lVar9 == plVar15[3]) {
          plVar15 = plVar15 + 3;
          goto LAB_002c95bc;
        }
        plVar15 = plVar15 + 4;
      }
      lVar8 = (long)plVar1 - (long)plVar15 >> 3;
      if (lVar8 == 2) {
LAB_002c96d0:
        if (lVar9 == *plVar15) goto LAB_002c95bc;
        plVar15 = plVar15 + 1;
LAB_002c9628:
        if (lVar9 == *plVar15) goto LAB_002c95bc;
      }
      else {
        if (lVar8 == 3) {
          if (lVar9 != *plVar15) {
            plVar15 = plVar15 + 1;
            goto LAB_002c96d0;
          }
        }
        else {
          if (lVar8 == 1) goto LAB_002c9628;
          plVar15 = plVar1;
        }
LAB_002c95bc:
        if (plVar1 != plVar15) goto LAB_002c95c4;
      }
      pQVar10 = (QQuickPointerHandler *)FUN_002375c8(&local_60);
      pQVar11 = (QQuickItem *)QQuickPointerHandler::parentItem(pQVar10);
      puVar2 = local_48 + (long)(int)uStack_4c * 2;
      puVar12 = local_48;
      for (lVar8 = (long)(int)uStack_4c * 0x10 >> 6; 0 < lVar8; lVar8 = lVar8 + -1) {
        if (pQVar11 == (QQuickItem *)*puVar12) goto LAB_002c967c;
        if (pQVar11 == (QQuickItem *)puVar12[2]) {
          puVar12 = puVar12 + 2;
          goto LAB_002c967c;
        }
        if (pQVar11 == (QQuickItem *)puVar12[4]) {
          puVar12 = puVar12 + 4;
          goto LAB_002c967c;
        }
        if (pQVar11 == (QQuickItem *)puVar12[6]) {
          puVar12 = puVar12 + 6;
          goto LAB_002c967c;
        }
        puVar12 = puVar12 + 8;
      }
      lVar8 = (long)puVar2 - (long)puVar12 >> 4;
      if (lVar8 == 2) {
LAB_002c980c:
        if (pQVar11 == (QQuickItem *)*puVar12) goto LAB_002c967c;
        puVar12 = puVar12 + 2;
LAB_002c9740:
        if (pQVar11 == (QQuickItem *)*puVar12) goto LAB_002c967c;
LAB_002c974c:
        cVar6 = sendFilteredPointerEvent(this,param_2,pQVar11,(QQuickItem *)0x0);
        puVar12 = local_48;
        uVar5 = uStack_4c;
        uVar14 = (ulong)uStack_4c;
        if (uStack_4c == local_50) {
          uVar4 = uStack_4c * 2;
          if (uStack_4c != uVar4) {
            if ((int)uVar4 < 5) {
              local_48 = local_40;
              local_50 = local_74;
            }
            else {
              local_48 = malloc(-(ulong)((uStack_4c & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 |
                                (ulong)uVar4 << 4);
              local_50 = uVar4;
            }
            uStack_4c = 0;
            memcpy(local_48,puVar12,-(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4);
          }
          _local_50 = CONCAT44(uVar5,local_50);
          if ((puVar12 != local_40) && (puVar12 != local_48)) {
            free(puVar12);
          }
        }
        uStack_4c = uVar5 + 1;
        uVar14 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4;
        *(QQuickItem **)((long)local_48 + uVar14) = pQVar11;
        *(char *)((long)local_48 + uVar14 + 8) = cVar6;
      }
      else {
        if (lVar8 == 3) {
          if (pQVar11 != (QQuickItem *)*puVar12) {
            puVar12 = puVar12 + 2;
            goto LAB_002c980c;
          }
        }
        else {
          if (lVar8 == 1) goto LAB_002c9740;
          puVar12 = puVar2;
        }
LAB_002c967c:
        if (puVar2 == puVar12) goto LAB_002c974c;
        cVar6 = *(char *)(puVar12 + 1);
      }
      if (cVar6 == '\0') {
        pcVar21 = *(code **)(*(long *)param_2 + 0x68);
        pQVar10 = (QQuickPointerHandler *)FUN_002375c8(&local_60);
        uVar13 = QQuickPointerHandler::parentItem(pQVar10);
        (*pcVar21)(param_2,uVar13);
        pQVar10 = (QQuickPointerHandler *)FUN_002375c8(&local_60);
        QQuickPointerHandler::handlePointerEvent(pQVar10,param_2);
      }
    }
LAB_002c95c4:
    plVar19 = plVar19 + 2;
    FUN_0023708c(&local_60);
  } while( true );
}

