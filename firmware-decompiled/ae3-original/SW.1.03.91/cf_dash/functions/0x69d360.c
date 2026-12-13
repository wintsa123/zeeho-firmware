// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0069d360
// address: 0x69d360
// body: available
// range: 0x69d360-0x69da9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x69d62c to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0069d6d8) */
/* WARNING: Removing unreachable block (ram,0x0069d6e8) */
/* WARNING: Removing unreachable block (ram,0x0069d738) */
/* WARNING: Removing unreachable block (ram,0x0069d748) */
/* WARNING: Removing unreachable block (ram,0x0069d798) */
/* WARNING: Removing unreachable block (ram,0x0069d7a8) */
/* WARNING: Removing unreachable block (ram,0x0069d7f8) */
/* WARNING: Removing unreachable block (ram,0x0069d808) */
/* WARNING: Removing unreachable block (ram,0x0069d828) */
/* WARNING: Removing unreachable block (ram,0x0069d838) */
/* WARNING: Removing unreachable block (ram,0x0069d7c8) */
/* WARNING: Removing unreachable block (ram,0x0069d7d8) */
/* WARNING: Removing unreachable block (ram,0x0069d768) */
/* WARNING: Removing unreachable block (ram,0x0069d778) */
/* WARNING: Removing unreachable block (ram,0x0069d708) */
/* WARNING: Removing unreachable block (ram,0x0069d718) */
/* WARNING: Removing unreachable block (ram,0x0069d6a8) */
/* WARNING: Removing unreachable block (ram,0x0069d6b8) */

void FUN_0069d360(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  QArrayData *pQVar6;
  int iVar7;
  long *plVar8;
  
  pQVar6 = (QArrayData *)param_1[0x30];
  *param_1 = &PTR_LAB_0100ac90;
  if (*(int *)pQVar6 == 0) {
LAB_0069d638:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = (QArrayData *)param_1[0x2d];
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_0069d3b4;
LAB_0069d650:
    QArrayData::deallocate(pQVar6,2,8);
  }
  else {
    if (*(int *)pQVar6 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar4) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = (QArrayData *)param_1[0x30];
        goto LAB_0069d638;
      }
    }
    pQVar6 = (QArrayData *)param_1[0x2d];
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_0069d650;
LAB_0069d3b4:
    if (iVar7 != -1) {
      do {
        iVar7 = *(int *)pQVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar4) {
          *(int *)pQVar6 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar6 = (QArrayData *)param_1[0x2d];
        goto LAB_0069d650;
      }
    }
  }
  if ((undefined8 *)param_1[0x29] != param_1 + 0x2b) {
    operator_delete((undefined8 *)param_1[0x29]);
  }
  if ((undefined8 *)param_1[0x25] != param_1 + 0x27) {
    operator_delete((undefined8 *)param_1[0x25]);
  }
  pQVar6 = (QArrayData *)param_1[0x24];
  if (*(int *)pQVar6 == 0) {
LAB_0069d698:
    QArrayData::deallocate(pQVar6,2,8);
  }
  else if (*(int *)pQVar6 != -1) {
    do {
      iVar7 = *(int *)pQVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar4) {
        *(int *)pQVar6 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) {
      pQVar6 = (QArrayData *)param_1[0x24];
      goto LAB_0069d698;
    }
  }
  pQVar6 = (QArrayData *)param_1[0x21];
  if (*(int *)pQVar6 == 0) {
LAB_0069d680:
    QArrayData::deallocate(pQVar6,2,8);
  }
  else if (*(int *)pQVar6 != -1) {
    do {
      iVar7 = *(int *)pQVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar4) {
        *(int *)pQVar6 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) {
      pQVar6 = (QArrayData *)param_1[0x21];
      goto LAB_0069d680;
    }
  }
  pQVar6 = (QArrayData *)param_1[0x1e];
  if (*(int *)pQVar6 != 0) {
    if (*(int *)pQVar6 == -1) goto LAB_0069d470;
    do {
      iVar7 = *(int *)pQVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar4) {
        *(int *)pQVar6 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 != 0) goto LAB_0069d470;
    pQVar6 = (QArrayData *)param_1[0x1e];
  }
  QArrayData::deallocate(pQVar6,2,8);
LAB_0069d470:
  plVar8 = (long *)param_1[0x16];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[0x14];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[0x12];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[0x10];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[0xe];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[0xc];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[10];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[8];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = (long *)param_1[6];
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  FUN_005ed248(param_1);
  return;
}

