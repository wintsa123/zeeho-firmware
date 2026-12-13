// 功能：功能未能确认；可见对 QObject 的调用。
// rea decompile_all
// name: FUN_005ff904
// address: 0x5ff904
// body: available
// range: 0x5ff904-0x5ff907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005ffeec) */
/* WARNING: Removing unreachable block (ram,0x005ffefc) */
/* WARNING: Removing unreachable block (ram,0x005fffac) */
/* WARNING: Removing unreachable block (ram,0x005fffbc) */
/* WARNING: Removing unreachable block (ram,0x005fff4c) */
/* WARNING: Removing unreachable block (ram,0x005fff5c) */
/* WARNING: Removing unreachable block (ram,0x005ffe8c) */
/* WARNING: Removing unreachable block (ram,0x005ffe9c) */
/* WARNING: Removing unreachable block (ram,0x005ffccc) */
/* WARNING: Removing unreachable block (ram,0x005ffce8) */
/* WARNING: Removing unreachable block (ram,0x005ffcf8) */
/* WARNING: Removing unreachable block (ram,0x005ffd18) */
/* WARNING: Removing unreachable block (ram,0x005ffd34) */
/* WARNING: Removing unreachable block (ram,0x005ffd44) */
/* WARNING: Removing unreachable block (ram,0x005ff950) */
/* WARNING: Removing unreachable block (ram,0x005ff970) */
/* WARNING: Removing unreachable block (ram,0x0060025c) */
/* WARNING: Removing unreachable block (ram,0x005ffd64) */
/* WARNING: Removing unreachable block (ram,0x005ffd80) */
/* WARNING: Removing unreachable block (ram,0x005ffd90) */
/* WARNING: Removing unreachable block (ram,0x005fff1c) */
/* WARNING: Removing unreachable block (ram,0x005fff2c) */
/* WARNING: Removing unreachable block (ram,0x005fff7c) */
/* WARNING: Removing unreachable block (ram,0x005fff8c) */
/* WARNING: Removing unreachable block (ram,0x005ffebc) */
/* WARNING: Removing unreachable block (ram,0x005ffecc) */
/* WARNING: Removing unreachable block (ram,0x005ffe44) */
/* WARNING: Removing unreachable block (ram,0x005ffe54) */

void FUN_005ff904(QObject *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  long *plVar8;
  undefined8 uStack_10;
  long *plStack_8;
  
  plVar6 = *(long **)(param_1 + 0x58);
  uStack_10 = *(undefined8 *)(param_1 + 0x48);
  plStack_8 = *(long **)(param_1 + 0x50);
  *(undefined ***)param_1 = &PTR_LAB_01007c30;
  pcVar7 = *(code **)(*plVar6 + 0x80);
  if (plStack_8 == (long *)0x0) {
    (*pcVar7)(plVar6,&uStack_10);
    if (plStack_8 != (long *)0x0) {
      plVar6 = plStack_8 + 1;
      plVar8 = plStack_8;
      goto LAB_005ffc74;
    }
  }
  else {
    plVar8 = plStack_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar7)(plVar6,&uStack_10);
    plVar6 = plStack_8 + 1;
    plVar8 = plStack_8;
    if (plStack_8 != (long *)0x0) {
LAB_005ffc74:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        piVar1 = (int *)((long)plVar8 + 0xc);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x28);
  uStack_10 = *(undefined8 *)(param_1 + 0x38);
  plStack_8 = *(long **)(param_1 + 0x40);
  pcVar7 = *(code **)(*plVar6 + 0x28);
  if (plStack_8 == (long *)0x0) {
    (*pcVar7)(plVar6,&uStack_10);
    if (plStack_8 != (long *)0x0) {
      plVar6 = plStack_8 + 1;
      plVar8 = plStack_8;
      goto LAB_005ff9cc;
    }
  }
  else {
    plVar8 = plStack_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar7)(plVar6,&uStack_10);
    plVar6 = plStack_8 + 1;
    plVar8 = plStack_8;
    if (plStack_8 != (long *)0x0) {
LAB_005ff9cc:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        piVar1 = (int *)((long)plVar8 + 0xc);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x98);
  uStack_10 = *(undefined8 *)(param_1 + 0x88);
  plStack_8 = *(long **)(param_1 + 0x90);
  pcVar7 = *(code **)(*plVar6 + 0x28);
  if (plStack_8 == (long *)0x0) {
    (*pcVar7)(plVar6,&uStack_10);
    if (plStack_8 != (long *)0x0) {
      plVar6 = plStack_8 + 1;
      plVar8 = plStack_8;
      goto LAB_005ffa30;
    }
  }
  else {
    plVar8 = plStack_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar7)(plVar6,&uStack_10);
    plVar6 = plStack_8 + 1;
    plVar8 = plStack_8;
    if (plStack_8 != (long *)0x0) {
LAB_005ffa30:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        piVar1 = (int *)((long)plVar8 + 0xc);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x78);
  uStack_10 = *(undefined8 *)(param_1 + 0x68);
  plStack_8 = *(long **)(param_1 + 0x70);
  pcVar7 = *(code **)(*plVar6 + 8);
  if (plStack_8 == (long *)0x0) {
    (*pcVar7)(plVar6,&uStack_10);
    if (plStack_8 == (long *)0x0) goto LAB_005ffaac;
    plVar6 = plStack_8 + 1;
    plVar8 = plStack_8;
  }
  else {
    plVar8 = plStack_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar7)(plVar6,&uStack_10);
    plVar6 = plStack_8 + 1;
    plVar8 = plStack_8;
    if (plStack_8 == (long *)0x0) goto LAB_005ffaac;
  }
  do {
    lVar5 = *plVar6;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
    if (bVar4) {
      *(int *)plVar6 = (int)lVar5 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)lVar5 == 1) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    piVar1 = (int *)((long)plVar8 + 0xc);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 1) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
LAB_005ffaac:
  plVar6 = *(long **)(param_1 + 0xa0);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x90);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x80);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x70);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x60);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x50);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x40);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x30);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  QObject::~QObject(param_1);
  return;
}

