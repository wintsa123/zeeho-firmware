// 功能：功能未能确认；可见对 QMutex::lock、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_005c62e0
// address: 0x5c62e0
// body: available
// range: 0x5c62e0-0x5c678f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005c62e0(long param_1,int *param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  QArrayData *pQVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  char cVar11;
  long lVar12;
  undefined8 uVar13;
  QMapNodeBase *pQVar14;
  uint *puVar15;
  QArrayData *local_58;
  undefined8 uStack_50;
  code *local_48;
  undefined8 local_40;
  QArrayData *local_38;
  undefined1 auStack_30 [16];
  code *local_20;
  int *local_10;
  undefined8 uStack_8;
  
  QMutex::lock();
  puVar15 = *(uint **)(param_1 + 0x20);
  if (*(long *)(puVar15 + 4) != 0) {
    iVar2 = (int)*(undefined8 *)param_2;
    lVar12 = *(long *)(puVar15 + 4);
    lVar10 = 0;
    do {
      while (lVar8 = lVar12, iVar2 <= *(int *)(lVar8 + 0x18)) {
        lVar12 = *(long *)(lVar8 + 8);
        lVar10 = lVar8;
        if (*(long *)(lVar8 + 8) == 0) goto LAB_005c6348;
      }
      lVar12 = *(long *)(lVar8 + 0x10);
    } while (*(long *)(lVar8 + 0x10) != 0);
LAB_005c6348:
    if ((lVar10 != 0) && (*(int *)(lVar10 + 0x18) <= iVar2)) {
      puVar1 = (undefined8 *)(param_1 + 0x20);
      if (1 < *puVar15) {
                    /* try { // try from 005c6488 to 005c648b has its CatchHandler @ 005c6790 */
        FUN_005ca920(puVar1);
        puVar15 = *(uint **)(param_1 + 0x20);
      }
      lVar10 = 0;
      lVar12 = *(long *)(puVar15 + 4);
      if (*(long *)(puVar15 + 4) == 0) {
LAB_005c64c8:
        local_20 = (code *)0x0;
        local_10 = (int *)0x0;
        uStack_8 = 0;
        if (1 < *puVar15) {
                    /* try { // try from 005c64e8 to 005c655f has its CatchHandler @ 005c67d8 */
          FUN_005ca920(puVar1);
          puVar15 = *(uint **)(param_1 + 0x20);
        }
        lVar12 = *(long *)(puVar15 + 4);
        if (lVar12 == 0) {
          cVar11 = (char)puVar15 + '\b';
LAB_005c654c:
          lVar12 = QMapDataBase::createNode((int)puVar15,0x58,(QMapNodeBase *)0x8,(bool)cVar11);
          *(int *)(lVar12 + 0x18) = iVar2;
          *(QArrayData **)(lVar12 + 0x20) = local_38;
                    /* try { // try from 005c657c to 005c657f has its CatchHandler @ 005c67d0 */
          FUN_005c7cd8(lVar12 + 0x28,auStack_30);
          *(int **)(lVar12 + 0x48) = local_10;
          *(undefined8 *)(lVar12 + 0x50) = uStack_8;
          if (local_10 != (int *)0x0) {
            do {
              cVar11 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar7) {
                *local_10 = *local_10 + 1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            goto LAB_005c65a0;
          }
        }
        else {
          iVar6 = *(int *)(lVar12 + 0x18);
          lVar10 = 0;
          while( true ) {
            if (iVar6 < iVar2) {
              lVar8 = *(long *)(lVar12 + 0x10);
            }
            else {
              lVar8 = *(long *)(lVar12 + 8);
              lVar10 = lVar12;
            }
            cVar11 = (char)lVar12;
            if (lVar8 == 0) break;
            iVar6 = *(int *)(lVar8 + 0x18);
            lVar12 = lVar8;
          }
          if ((lVar10 == 0) || (iVar2 < *(int *)(lVar10 + 0x18))) goto LAB_005c654c;
          *(QArrayData **)(lVar10 + 0x20) = local_38;
                    /* try { // try from 005c66f8 to 005c66fb has its CatchHandler @ 005c67d8 */
          FUN_005c7cd8(&local_58,auStack_30);
          pQVar3 = *(QArrayData **)(lVar10 + 0x28);
          uVar13 = *(undefined8 *)(lVar10 + 0x30);
          *(QArrayData **)(lVar10 + 0x28) = local_58;
          *(undefined8 *)(lVar10 + 0x30) = uStack_50;
          pcVar4 = *(code **)(lVar10 + 0x38);
          uVar5 = *(undefined8 *)(lVar10 + 0x40);
          *(code **)(lVar10 + 0x38) = local_48;
          *(undefined8 *)(lVar10 + 0x40) = local_40;
          local_58 = pQVar3;
          uStack_50 = uVar13;
          local_48 = pcVar4;
          local_40 = uVar5;
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(&local_58,&local_58,3);
          }
          if (local_10 != (int *)0x0) {
            do {
              cVar11 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar7) {
                *local_10 = *local_10 + 1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
          }
          piVar9 = *(int **)(lVar10 + 0x48);
          *(int **)(lVar10 + 0x48) = local_10;
          *(undefined8 *)(lVar10 + 0x50) = uStack_8;
          if (piVar9 != (int *)0x0) {
            do {
              iVar2 = *piVar9;
              cVar11 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar7) {
                *piVar9 = iVar2 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if (iVar2 + -1 == 0) {
              operator_delete(piVar9);
            }
          }
LAB_005c65a0:
          if (local_10 != (int *)0x0) {
            do {
              iVar2 = *local_10;
              cVar11 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar7) {
                *local_10 = iVar2 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if ((iVar2 + -1 == 0) && (local_10 != (int *)0x0)) {
              operator_delete(local_10);
            }
          }
        }
        if (local_20 != (code *)0x0) {
          (*local_20)(auStack_30,auStack_30,3);
        }
      }
      else {
        do {
          if (*(int *)(lVar12 + 0x18) < iVar2) {
            lVar8 = *(long *)(lVar12 + 0x10);
          }
          else {
            lVar8 = *(long *)(lVar12 + 8);
            lVar10 = lVar12;
          }
          lVar12 = lVar8;
        } while (lVar8 != 0);
        if ((lVar10 == 0) || (iVar2 < *(int *)(lVar10 + 0x18))) goto LAB_005c64c8;
      }
                    /* try { // try from 005c65f0 to 005c6617 has its CatchHandler @ 005c6790 */
      QTimer::stop();
      QObject::deleteLater();
      iVar2 = *param_2;
      if (1 < **(uint **)(param_1 + 0x20)) {
        FUN_005ca920(puVar1);
      }
      while( true ) {
        pQVar14 = (QMapNodeBase *)*puVar1;
        lVar12 = *(long *)(pQVar14 + 0x10);
        if (lVar12 == 0) break;
        lVar10 = 0;
        do {
          if (*(int *)(lVar12 + 0x18) < iVar2) {
            lVar8 = *(long *)(lVar12 + 0x10);
          }
          else {
            lVar8 = *(long *)(lVar12 + 8);
            lVar10 = lVar12;
          }
          lVar12 = lVar8;
        } while (lVar8 != 0);
        if ((lVar10 == 0) || (iVar2 < *(int *)(lVar10 + 0x18))) break;
        piVar9 = *(int **)(lVar10 + 0x48);
        if (piVar9 != (int *)0x0) {
          do {
            iVar6 = *piVar9;
            cVar11 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar7) {
              *piVar9 = iVar6 + -1;
              cVar11 = ExclusiveMonitorsStatus();
            }
          } while (cVar11 != '\0');
          if ((iVar6 + -1 == 0) && (*(void **)(lVar10 + 0x48) != (void *)0x0)) {
            operator_delete(*(void **)(lVar10 + 0x48));
          }
        }
        if (*(code **)(lVar10 + 0x38) != (code *)0x0) {
          (**(code **)(lVar10 + 0x38))(lVar10 + 0x28,lVar10 + 0x28,3);
        }
                    /* try { // try from 005c66a0 to 005c66bb has its CatchHandler @ 005c6790 */
        QMapDataBase::freeNodeAndRebalance(pQVar14);
      }
      if (param_3 != 0) {
        FUN_005c21b8(param_3);
      }
      uVar13 = 1;
      param_2[0] = -1;
      param_2[1] = -1;
      goto LAB_005c6410;
    }
  }
  if (param_3 == 0) {
    uVar13 = 0;
    goto LAB_005c6410;
  }
  local_58 = (QArrayData *)&DAT_006d7498;
                    /* try { // try from 005c6390 to 005c6393 has its CatchHandler @ 005c67a8 */
  QString::arg(&local_38,&local_58,*(undefined8 *)param_2,0,10,0x20);
                    /* try { // try from 005c63a0 to 005c63a3 has its CatchHandler @ 005c67c0 */
  FUN_005c2210(param_3,4,&local_38);
  if (*(int *)local_38 == 0) {
LAB_005c6440:
    QArrayData::deallocate(local_38,2,8);
    iVar2 = *(int *)local_58;
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar2 = *(int *)local_38;
        cVar11 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar7) {
          *(int *)local_38 = iVar2 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005c6440;
    }
    iVar2 = *(int *)local_58;
  }
  if (iVar2 == 0) {
LAB_005c6458:
    uVar13 = 0;
    QArrayData::deallocate(local_58,2,8);
  }
  else {
    if (iVar2 != -1) {
      do {
        iVar2 = *(int *)local_58;
        cVar11 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar7) {
          *(int *)local_58 = iVar2 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005c6458;
    }
    uVar13 = 0;
  }
LAB_005c6410:
  QMutex::unlock();
  return uVar13;
}

