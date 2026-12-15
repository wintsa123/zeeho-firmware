// 功能：功能未能确认；可见对 QArrayData::deallocate、QFileSystemWatcher 的调用。
// rea decompile_all
// name: FUN_006d1b40
// address: 0x6d1b40
// body: available
// range: 0x6d1b40-0x6d1fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6d1d44 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d1e18 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d1e4c) */
/* WARNING: Removing unreachable block (ram,0x006d1e5c) */
/* WARNING: Removing unreachable block (ram,0x006d1e7c) */
/* WARNING: Removing unreachable block (ram,0x006d1e8c) */
/* WARNING: Removing unreachable block (ram,0x006d1e1c) */
/* WARNING: Removing unreachable block (ram,0x006d1e2c) */

void FUN_006d1b40(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  QArrayData *pQVar6;
  int iVar7;
  long *plVar8;
  
  plVar8 = (long *)param_1[0x1a];
  *param_1 = &PTR_LAB_0100aaf8;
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
  plVar8 = (long *)param_1[0x18];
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
  pQVar6 = (QArrayData *)param_1[0x11];
  if (*(int *)pQVar6 == 0) {
LAB_006d1d50:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = (QArrayData *)param_1[0x10];
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_006d1c24;
LAB_006d1d68:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = (QArrayData *)param_1[0xf];
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_006d1d80;
LAB_006d1c4c:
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
        pQVar6 = (QArrayData *)param_1[0xf];
        goto LAB_006d1d80;
      }
    }
    pQVar6 = (QArrayData *)param_1[0xe];
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_006d1c74;
LAB_006d1d98:
    QArrayData::deallocate(pQVar6,2,8);
    QFileSystemWatcher::~QFileSystemWatcher((QFileSystemWatcher *)(param_1 + 0xb));
    pQVar6 = (QArrayData *)param_1[8];
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_006d1db8;
LAB_006d1ca4:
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
        pQVar6 = (QArrayData *)param_1[8];
        goto LAB_006d1db8;
      }
    }
    pQVar6 = (QArrayData *)param_1[7];
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_006d1ccc;
LAB_006d1dd0:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = (QArrayData *)param_1[6];
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_006d1de8;
LAB_006d1cf4:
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
        pQVar6 = (QArrayData *)param_1[6];
        goto LAB_006d1de8;
      }
    }
    pQVar6 = (QArrayData *)param_1[5];
    iVar7 = *(int *)pQVar6;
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
        pQVar6 = (QArrayData *)param_1[0x11];
        goto LAB_006d1d50;
      }
    }
    pQVar6 = (QArrayData *)param_1[0x10];
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_006d1d68;
LAB_006d1c24:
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
        pQVar6 = (QArrayData *)param_1[0x10];
        goto LAB_006d1d68;
      }
    }
    pQVar6 = (QArrayData *)param_1[0xf];
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_006d1c4c;
LAB_006d1d80:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = (QArrayData *)param_1[0xe];
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_006d1d98;
LAB_006d1c74:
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
        pQVar6 = (QArrayData *)param_1[0xe];
        goto LAB_006d1d98;
      }
    }
    QFileSystemWatcher::~QFileSystemWatcher((QFileSystemWatcher *)(param_1 + 0xb));
    pQVar6 = (QArrayData *)param_1[8];
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_006d1ca4;
LAB_006d1db8:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = (QArrayData *)param_1[7];
    iVar7 = *(int *)pQVar6;
    if (iVar7 == 0) goto LAB_006d1dd0;
LAB_006d1ccc:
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
        pQVar6 = (QArrayData *)param_1[7];
        goto LAB_006d1dd0;
      }
    }
    pQVar6 = (QArrayData *)param_1[6];
    iVar7 = *(int *)pQVar6;
    if (iVar7 != 0) goto LAB_006d1cf4;
LAB_006d1de8:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = (QArrayData *)param_1[5];
    iVar7 = *(int *)pQVar6;
  }
  if (iVar7 == 0) {
LAB_006d1e00:
    QArrayData::deallocate(pQVar6,2,8);
    FUN_005ed248(param_1);
    return;
  }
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
      pQVar6 = (QArrayData *)param_1[5];
      goto LAB_006d1e00;
    }
  }
  FUN_005ed248(param_1);
  return;
}

