// 功能：功能未能确认；可见对 QObject::QObject、mmi::charge::defaultChargeManager 的调用。
// rea decompile_all
// name: FUN_00621b20
// address: 0x621b20
// body: available
// range: 0x621b20-0x622273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00621f40) */
/* WARNING: Removing unreachable block (ram,0x00621f50) */
/* WARNING: Removing unreachable block (ram,0x0062216c) */
/* WARNING: Removing unreachable block (ram,0x0062217c) */
/* WARNING: Removing unreachable block (ram,0x00621e48) */
/* WARNING: Removing unreachable block (ram,0x00622204) */
/* WARNING: Removing unreachable block (ram,0x00621e58) */
/* WARNING: Removing unreachable block (ram,0x00621eb8) */
/* WARNING: Removing unreachable block (ram,0x00621fac) */
/* WARNING: Removing unreachable block (ram,0x00621fbc) */
/* WARNING: Removing unreachable block (ram,0x00621e6c) */
/* WARNING: Removing unreachable block (ram,0x00621e7c) */
/* WARNING: Removing unreachable block (ram,0x00621f10) */
/* WARNING: Removing unreachable block (ram,0x00621f20) */
/* WARNING: Removing unreachable block (ram,0x00621ee0) */
/* WARNING: Removing unreachable block (ram,0x00621ef0) */
/* WARNING: Removing unreachable block (ram,0x006220bc) */
/* WARNING: Removing unreachable block (ram,0x006220cc) */

void FUN_00621b20(QObject *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  code *pcVar10;
  long *plVar11;
  long *plVar12;
  Connection aCStack_58 [8];
  undefined8 local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  undefined8 *local_30;
  long *local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  long *local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01007fc8;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x38] = (QObject)0x0;
  param_1[0x5a] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  param_1[0x94] = (QObject)0x1;
  *(undefined8 **)(param_1 + 0x98) = &QArrayData::shared_null;
                    /* try { // try from 00621b80 to 00621bef has its CatchHandler @ 00622274 */
  mmi::charge::defaultChargeManager();
  plVar11 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_50;
  *(long **)(param_1 + 0x18) = local_48;
  local_50 = 0;
  local_48 = (long *)0x0;
  if (plVar11 != (long *)0x0) {
    plVar12 = plVar11 + 1;
    do {
      lVar5 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar1 = (int *)((long)plVar11 + 0xc);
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
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
      plVar11 = local_48;
      if (local_48 != (long *)0x0) {
        plVar12 = local_48 + 1;
        do {
          lVar5 = *plVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar4) {
            *(int *)plVar12 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*local_48 + 0x10))(local_48);
          piVar1 = (int *)((long)plVar11 + 0xc);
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
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
    }
  }
  local_8 = operator_new(0x20);
  local_8[1] = 0x100000001;
  plVar11 = *(long **)(param_1 + 0x28);
  local_10 = (code *)(local_8 + 2);
  *local_8 = (long)&PTR_LAB_01005160;
  local_8[2] = (long)&PTR_LAB_01005130;
  local_8[3] = (long)param_1;
  *(code **)(param_1 + 0x20) = local_10;
  *(long **)(param_1 + 0x28) = local_8;
  if (plVar11 == (long *)0x0) {
    plVar11 = *(long **)(param_1 + 0x10);
    pcVar10 = *(code **)(*plVar11 + 0x20);
LAB_00621c6c:
    plVar12 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)*plVar12 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    plVar12 = plVar11 + 1;
    do {
      lVar5 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar1 = (int *)((long)plVar11 + 0xc);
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
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
      plVar11 = *(long **)(param_1 + 0x10);
      local_10 = *(code **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar10 = *(code **)(*plVar11 + 0x20);
    }
    else {
      plVar11 = *(long **)(param_1 + 0x10);
      local_10 = *(code **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar10 = *(code **)(*plVar11 + 0x20);
    }
    if (local_8 != (long *)0x0) goto LAB_00621c6c;
  }
                    /* try { // try from 00621c8c to 00621c8f has its CatchHandler @ 006222c0 */
  (*pcVar10)(plVar11,&local_10);
  plVar11 = local_8;
  if (local_8 != (long *)0x0) {
    plVar12 = local_8 + 1;
    do {
      lVar5 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar11 + 0xc);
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
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
  }
                    /* try { // try from 00621cc0 to 00621e37 has its CatchHandler @ 00622274 */
  uVar7 = FUN_005fae70();
  *(undefined8 *)(param_1 + 0x88) = uVar7;
  local_20 = PowerController::signalTurnOff;
  uStack_18 = 0;
  local_10 = ChargeData::slotsTurnOff;
  local_8 = (long *)0x0;
  puVar8 = operator_new(0x20);
  *puVar8 = 1;
  *(code **)(puVar8 + 2) =
       QtPrivate::QSlotObject<void(ChargeData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar8 + 4) = local_10;
  *(long **)(puVar8 + 6) = local_8;
  QObject::connectImpl
            (aCStack_58,uVar7,&local_20,param_1,&local_10,puVar8,2,0,
             &PowerController::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_58);
  mmi::system::defaultSystemManager();
  plVar11 = local_40;
  plVar12 = *(long **)(param_1 + 0x68);
  *(long **)(param_1 + 0x60) = local_40;
  *(long **)(param_1 + 0x68) = local_38;
  local_40 = (long *)0x0;
  local_38 = (long *)0x0;
  if (plVar12 != (long *)0x0) {
    plVar11 = plVar12 + 1;
    do {
      lVar5 = *plVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar4) {
        *(int *)plVar11 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      piVar1 = (int *)((long)plVar12 + 0xc);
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
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
      plVar11 = local_38;
      if (local_38 != (long *)0x0) {
        plVar12 = local_38 + 1;
        do {
          lVar5 = *plVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar4) {
            *(int *)plVar12 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*local_38 + 0x10))(local_38);
          piVar1 = (int *)((long)plVar11 + 0xc);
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
            (**(code **)(*plVar11 + 0x18))(plVar11);
            plVar11 = *(long **)(param_1 + 0x60);
            goto LAB_00621da8;
          }
        }
      }
    }
    plVar11 = *(long **)(param_1 + 0x60);
  }
LAB_00621da8:
  if (plVar11 == (long *)0x0) {
    plVar11 = *(long **)(param_1 + 0x78);
    local_30 = (undefined8 *)0x0;
    local_28 = (long *)0x0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    if (plVar11 != (long *)0x0) goto LAB_00621dd0;
  }
  else {
    (**(code **)(*plVar11 + 0x48))(&local_30);
    puVar9 = local_30;
    plVar11 = *(long **)(param_1 + 0x78);
    *(undefined8 **)(param_1 + 0x70) = local_30;
    *(long **)(param_1 + 0x78) = local_28;
    local_30 = (undefined8 *)0x0;
    local_28 = (long *)0x0;
    if (plVar11 != (long *)0x0) {
LAB_00621dd0:
      local_28 = (long *)0x0;
      local_30 = (undefined8 *)0x0;
      plVar12 = plVar11 + 1;
      do {
        lVar5 = *plVar12;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar4) {
          *(int *)plVar12 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        piVar1 = (int *)((long)plVar11 + 0xc);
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
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
        plVar11 = local_28;
        if (local_28 != (long *)0x0) {
          plVar12 = local_28 + 1;
          do {
            lVar5 = *plVar12;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar4) {
              *(int *)plVar12 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*local_28 + 0x10))(local_28);
            piVar1 = (int *)((long)plVar11 + 0xc);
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
              (**(code **)(*plVar11 + 0x18))(plVar11);
              puVar9 = *(undefined8 **)(param_1 + 0x70);
              goto LAB_00621e1c;
            }
          }
        }
      }
      puVar9 = *(undefined8 **)(param_1 + 0x70);
    }
LAB_00621e1c:
    if (puVar9 != (undefined8 *)0x0) {
      uVar6 = (**(code **)*puVar9)();
      goto LAB_00621e30;
    }
  }
  uVar6 = 0;
LAB_00621e30:
  FUN_00621758(param_1,uVar6);
  return;
}

