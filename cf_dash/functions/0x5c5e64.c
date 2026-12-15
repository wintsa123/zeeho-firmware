// 功能：功能未能确认；可见对 QMutex::lock、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_005c5e64
// address: 0x5c5e64
// body: available
// range: 0x5c5e64-0x5c5e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005c5e64(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  int iVar2;
  QArrayData *pQVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  int *piVar9;
  char cVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  uint *puVar15;
  QArrayData *pQStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined8 uStack_40;
  QArrayData *pQStack_38;
  undefined1 auStack_30 [16];
  code *pcStack_20;
  int *piStack_10;
  undefined8 uStack_8;
  
  QMutex::lock();
  puVar15 = *(uint **)(param_1 + 0x20);
  if (*(long *)(puVar15 + 4) != 0) {
    iVar2 = (int)param_2;
    lVar11 = 0;
    lVar14 = *(long *)(puVar15 + 4);
    do {
      while (*(int *)(lVar14 + 0x18) < iVar2) {
        lVar14 = *(long *)(lVar14 + 0x10);
        if (lVar14 == 0) goto LAB_005c5ed0;
      }
      plVar1 = (long *)(lVar14 + 8);
      lVar11 = lVar14;
      lVar14 = *plVar1;
    } while (*plVar1 != 0);
LAB_005c5ed0:
    lVar14 = 0;
    if ((lVar11 != 0) && (*(int *)(lVar11 + 0x18) <= iVar2)) {
      if (1 < *puVar15) {
        FUN_005ca920(param_1 + 0x20);
        puVar15 = *(uint **)(param_1 + 0x20);
      }
      lVar11 = *(long *)(puVar15 + 4);
      if (*(long *)(puVar15 + 4) == 0) {
LAB_005c6048:
        pcStack_20 = (code *)0x0;
        piStack_10 = (int *)0x0;
        uStack_8 = 0;
        if (1 < *puVar15) {
          FUN_005ca920(param_1 + 0x20);
          puVar15 = *(uint **)(param_1 + 0x20);
        }
        lVar11 = *(long *)(puVar15 + 4);
        if (lVar11 == 0) {
          cVar10 = (char)puVar15 + '\b';
LAB_005c60cc:
          lVar14 = QMapDataBase::createNode((int)puVar15,0x58,(QMapNodeBase *)0x8,(bool)cVar10);
          *(int *)(lVar14 + 0x18) = iVar2;
          *(QArrayData **)(lVar14 + 0x20) = pQStack_38;
          FUN_005c7cd8(lVar14 + 0x28,auStack_30);
          *(int **)(lVar14 + 0x48) = piStack_10;
          *(undefined8 *)(lVar14 + 0x50) = uStack_8;
          puVar13 = (undefined8 *)(lVar14 + 0x20);
          if (piStack_10 != (int *)0x0) {
            do {
              cVar10 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piStack_10,0x10);
              if (bVar7) {
                *piStack_10 = *piStack_10 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            goto LAB_005c6120;
          }
        }
        else {
          iVar6 = *(int *)(lVar11 + 0x18);
          lVar14 = 0;
          while( true ) {
            if (iVar6 < iVar2) {
              lVar8 = *(long *)(lVar11 + 0x10);
            }
            else {
              lVar8 = *(long *)(lVar11 + 8);
              lVar14 = lVar11;
            }
            cVar10 = (char)lVar11;
            if (lVar8 == 0) break;
            iVar6 = *(int *)(lVar8 + 0x18);
            lVar11 = lVar8;
          }
          if ((lVar14 == 0) || (iVar2 < *(int *)(lVar14 + 0x18))) goto LAB_005c60cc;
          *(QArrayData **)(lVar14 + 0x20) = pQStack_38;
          FUN_005c7cd8(&pQStack_58,auStack_30);
          pQVar3 = *(QArrayData **)(lVar14 + 0x28);
          uVar12 = *(undefined8 *)(lVar14 + 0x30);
          *(QArrayData **)(lVar14 + 0x28) = pQStack_58;
          *(undefined8 *)(lVar14 + 0x30) = uStack_50;
          pcVar4 = *(code **)(lVar14 + 0x38);
          uVar5 = *(undefined8 *)(lVar14 + 0x40);
          *(code **)(lVar14 + 0x38) = pcStack_48;
          *(undefined8 *)(lVar14 + 0x40) = uStack_40;
          pQStack_58 = pQVar3;
          uStack_50 = uVar12;
          pcStack_48 = pcVar4;
          uStack_40 = uVar5;
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(&pQStack_58,&pQStack_58,3);
          }
          if (piStack_10 != (int *)0x0) {
            do {
              cVar10 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piStack_10,0x10);
              if (bVar7) {
                *piStack_10 = *piStack_10 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
          }
          piVar9 = *(int **)(lVar14 + 0x48);
          *(int **)(lVar14 + 0x48) = piStack_10;
          *(undefined8 *)(lVar14 + 0x50) = uStack_8;
          if (piVar9 != (int *)0x0) {
            do {
              iVar2 = *piVar9;
              cVar10 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar7) {
                *piVar9 = iVar2 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar2 + -1 == 0) {
              operator_delete(piVar9);
            }
          }
LAB_005c6120:
          puVar13 = (undefined8 *)(lVar14 + 0x20);
          if (piStack_10 != (int *)0x0) {
            do {
              iVar2 = *piStack_10;
              cVar10 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piStack_10,0x10);
              if (bVar7) {
                *piStack_10 = iVar2 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if ((iVar2 + -1 == 0) && (piStack_10 != (int *)0x0)) {
              operator_delete(piStack_10);
            }
          }
        }
        if (pcStack_20 != (code *)0x0) {
          (*pcStack_20)(auStack_30,auStack_30,3);
        }
      }
      else {
        do {
          if (*(int *)(lVar11 + 0x18) < iVar2) {
            lVar8 = *(long *)(lVar11 + 0x10);
          }
          else {
            lVar8 = *(long *)(lVar11 + 8);
            lVar14 = lVar11;
          }
          lVar11 = lVar8;
        } while (lVar8 != 0);
        if ((lVar14 == 0) || (iVar2 < *(int *)(lVar14 + 0x18))) goto LAB_005c6048;
        puVar13 = (undefined8 *)(lVar14 + 0x20);
      }
      QTimer::setInterval((int)*puVar13);
      if (param_4 != 0) {
        FUN_005c21b8(param_4);
      }
      uVar12 = 1;
      goto LAB_005c5f9c;
    }
  }
  if (param_4 == 0) {
    uVar12 = 0;
    goto LAB_005c5f9c;
  }
  pQStack_58 = (QArrayData *)&DAT_006d7448;
  QString::arg(&pQStack_38,&pQStack_58,param_2,0,10,0x20);
  FUN_005c2210(param_4,4,&pQStack_38);
  if (*(int *)pQStack_38 == 0) {
LAB_005c5fc8:
    QArrayData::deallocate(pQStack_38,2,8);
    iVar2 = *(int *)pQStack_58;
  }
  else {
    if (*(int *)pQStack_38 != -1) {
      do {
        iVar2 = *(int *)pQStack_38;
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
        if (bVar7) {
          *(int *)pQStack_38 = iVar2 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005c5fc8;
    }
    iVar2 = *(int *)pQStack_58;
  }
  if (iVar2 == 0) {
LAB_005c5fe0:
    uVar12 = 0;
    QArrayData::deallocate(pQStack_58,2,8);
  }
  else {
    if (iVar2 != -1) {
      do {
        iVar2 = *(int *)pQStack_58;
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
        if (bVar7) {
          *(int *)pQStack_58 = iVar2 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005c5fe0;
    }
    uVar12 = 0;
  }
LAB_005c5f9c:
  QMutex::unlock();
  return uVar12;
}

