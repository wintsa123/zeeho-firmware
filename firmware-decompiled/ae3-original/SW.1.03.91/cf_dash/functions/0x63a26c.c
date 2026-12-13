// 功能：功能未能确认；可见对 QArrayData::deallocate、QObject 的调用。
// rea decompile_all
// name: FUN_0063a26c
// address: 0x63a26c
// body: available
// range: 0x63a26c-0x63a26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0063a5fc) */
/* WARNING: Removing unreachable block (ram,0x0063a60c) */
/* WARNING: Removing unreachable block (ram,0x0063a2b4) */
/* WARNING: Removing unreachable block (ram,0x0063a2d0) */
/* WARNING: Removing unreachable block (ram,0x0063a66c) */
/* WARNING: Removing unreachable block (ram,0x0063a5b4) */
/* WARNING: Removing unreachable block (ram,0x0063a5c4) */

void FUN_0063a26c(QObject *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  QArrayData *pQVar6;
  int iVar7;
  code *pcVar8;
  long *plVar9;
  undefined8 uStack_10;
  long *plStack_8;
  
  plVar5 = *(long **)(param_1 + 0x10);
  *(undefined ***)param_1 = &PTR_LAB_01008360;
  uStack_10 = *(undefined8 *)(param_1 + 0x20);
  plStack_8 = *(long **)(param_1 + 0x28);
  pcVar8 = *(code **)(*plVar5 + 0x20);
  if (plStack_8 == (long *)0x0) {
    (*pcVar8)(plVar5,&uStack_10);
    if (plStack_8 != (long *)0x0) {
      plVar5 = plStack_8 + 1;
      plVar9 = plStack_8;
      goto LAB_0063a494;
    }
  }
  else {
    plVar9 = plStack_8 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar3) {
        *(int *)plVar9 = (int)*plVar9 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    (*pcVar8)(plVar5,&uStack_10);
    plVar5 = plStack_8 + 1;
    plVar9 = plStack_8;
    if (plStack_8 != (long *)0x0) {
LAB_0063a494:
      do {
        lVar4 = *plVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar3) {
          *(int *)plVar5 = (int)lVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar4 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        piVar1 = (int *)((long)plVar9 + 0xc);
        do {
          iVar7 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
  }
  pQVar6 = *(QArrayData **)(param_1 + 0xb0);
  if (*(int *)pQVar6 == 0) {
LAB_0063a4f0:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = *(QArrayData **)(param_1 + 0xa8);
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_0063a314;
LAB_0063a508:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = *(QArrayData **)(param_1 + 0xa0);
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_0063a520;
LAB_0063a33c:
    if (iVar7 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = *(QArrayData **)(param_1 + 0xa0);
        goto LAB_0063a520;
      }
    }
    pQVar6 = *(QArrayData **)(param_1 + 0x98);
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_0063a364;
LAB_0063a538:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = *(QArrayData **)(param_1 + 0x90);
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_0063a550;
LAB_0063a38c:
    if (iVar7 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = *(QArrayData **)(param_1 + 0x90);
        goto LAB_0063a550;
      }
    }
    pQVar6 = *(QArrayData **)(param_1 + 0x80);
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_0063a3b4;
LAB_0063a568:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = *(QArrayData **)(param_1 + 0x68);
    iVar7 = *(int *)pQVar6;
  }
  else {
    if (*(int *)pQVar6 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = *(QArrayData **)(param_1 + 0xb0);
        goto LAB_0063a4f0;
      }
    }
    pQVar6 = *(QArrayData **)(param_1 + 0xa8);
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_0063a508;
LAB_0063a314:
    if (iVar7 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = *(QArrayData **)(param_1 + 0xa8);
        goto LAB_0063a508;
      }
    }
    pQVar6 = *(QArrayData **)(param_1 + 0xa0);
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_0063a33c;
LAB_0063a520:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = *(QArrayData **)(param_1 + 0x98);
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_0063a538;
LAB_0063a364:
    if (iVar7 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = *(QArrayData **)(param_1 + 0x98);
        goto LAB_0063a538;
      }
    }
    pQVar6 = *(QArrayData **)(param_1 + 0x90);
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_0063a38c;
LAB_0063a550:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = *(QArrayData **)(param_1 + 0x80);
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_0063a568;
LAB_0063a3b4:
    if (iVar7 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = *(QArrayData **)(param_1 + 0x80);
        goto LAB_0063a568;
      }
    }
    pQVar6 = *(QArrayData **)(param_1 + 0x68);
    iVar7 = *(int *)pQVar6;
  }
  if (iVar7 != 0) {
    if (iVar7 == -1) goto LAB_0063a3f8;
    do {
      iVar7 = *(int *)pQVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar3) {
        *(int *)pQVar6 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 + -1 != 0) goto LAB_0063a3f8;
    pQVar6 = *(QArrayData **)(param_1 + 0x68);
  }
  QArrayData::deallocate(pQVar6,2,8);
LAB_0063a3f8:
  plVar5 = *(long **)(param_1 + 0x28);
  if (plVar5 != (long *)0x0) {
    plVar9 = plVar5 + 1;
    do {
      lVar4 = *plVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar3) {
        *(int *)plVar9 = (int)lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  plVar5 = *(long **)(param_1 + 0x18);
  if (plVar5 != (long *)0x0) {
    plVar9 = plVar5 + 1;
    do {
      lVar4 = *plVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar3) {
        *(int *)plVar9 = (int)lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  QObject::~QObject(param_1);
  return;
}

