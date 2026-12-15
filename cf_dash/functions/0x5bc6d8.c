// 功能：功能未能确认；可见对 QArrayData::deallocate、QObject 的调用。
// rea decompile_all
// name: FUN_005bc6d8
// address: 0x5bc6d8
// body: available
// range: 0x5bc6d8-0x5bcad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5bc8d8 to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005bc970) */
/* WARNING: Removing unreachable block (ram,0x005bc980) */
/* WARNING: Removing unreachable block (ram,0x005bc940) */
/* WARNING: Removing unreachable block (ram,0x005bc950) */
/* WARNING: Removing unreachable block (ram,0x005bc9a0) */
/* WARNING: Removing unreachable block (ram,0x005bc9b0) */
/* WARNING: Removing unreachable block (ram,0x005bc910) */
/* WARNING: Removing unreachable block (ram,0x005bc920) */

void FUN_005bc6d8(QObject *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  QArrayData *pQVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  *(undefined ***)param_1 = &PTR_LAB_01006a28;
  FUN_005bb6c8();
  plVar8 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  puVar9 = *(undefined8 **)(param_1 + 0xb0);
  puVar10 = *(undefined8 **)(param_1 + 0xb8);
  if (puVar9 != puVar10) {
    do {
      if ((undefined8 *)puVar9[0x10] != puVar9 + 0x12) {
        operator_delete((undefined8 *)puVar9[0x10]);
      }
      if ((undefined8 *)puVar9[0xc] != puVar9 + 0xe) {
        operator_delete((undefined8 *)puVar9[0xc]);
      }
      if ((undefined8 *)puVar9[8] != puVar9 + 10) {
        operator_delete((undefined8 *)puVar9[8]);
      }
      if ((undefined8 *)puVar9[4] != puVar9 + 6) {
        operator_delete((undefined8 *)puVar9[4]);
      }
      if ((undefined8 *)*puVar9 != puVar9 + 2) {
        operator_delete((undefined8 *)*puVar9);
      }
      puVar9 = puVar9 + 0x15;
    } while (puVar10 != puVar9);
    puVar10 = *(undefined8 **)(param_1 + 0xb0);
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  if (*(QObject **)(param_1 + 0x88) != param_1 + 0x98) {
    operator_delete(*(QObject **)(param_1 + 0x88));
  }
  pQVar7 = *(QArrayData **)(param_1 + 0x58);
  if (*(int *)pQVar7 == 0) {
LAB_005bc8e0:
    QArrayData::deallocate(pQVar7,2,8);
    FUN_005bfc08(param_1 + 0x48);
    pQVar7 = *(QArrayData **)(param_1 + 0x40);
    iVar3 = *(int *)pQVar7;
  }
  else {
    if (*(int *)pQVar7 != -1) {
      do {
        iVar3 = *(int *)pQVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar5) {
          *(int *)pQVar7 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x58);
        goto LAB_005bc8e0;
      }
    }
    FUN_005bfc08(param_1 + 0x48);
    pQVar7 = *(QArrayData **)(param_1 + 0x40);
    iVar3 = *(int *)pQVar7;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_005bc834;
    do {
      iVar3 = *(int *)pQVar7;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
      if (bVar5) {
        *(int *)pQVar7 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 != 0) goto LAB_005bc834;
    pQVar7 = *(QArrayData **)(param_1 + 0x40);
  }
  QArrayData::deallocate(pQVar7,2,8);
LAB_005bc834:
  plVar8 = *(long **)(param_1 + 0x38);
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = *(long **)(param_1 + 0x28);
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = *(long **)(param_1 + 0x18);
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  QObject::~QObject(param_1);
  return;
}

