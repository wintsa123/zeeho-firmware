// 功能：功能未能确认；可见对 mmi::settings::defaultSettingsManager、mmi::audio::defaultAudioManager 的调用。
// rea decompile_all
// name: FUN_00677290
// address: 0x677290
// body: available
// range: 0x677290-0x6779ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00677750) */
/* WARNING: Removing unreachable block (ram,0x00677760) */
/* WARNING: Removing unreachable block (ram,0x00677918) */
/* WARNING: Removing unreachable block (ram,0x00677928) */
/* WARNING: Removing unreachable block (ram,0x00677780) */
/* WARNING: Removing unreachable block (ram,0x00677790) */
/* WARNING: Removing unreachable block (ram,0x006778ac) */
/* WARNING: Removing unreachable block (ram,0x006778bc) */
/* WARNING: Removing unreachable block (ram,0x00677720) */
/* WARNING: Removing unreachable block (ram,0x00677730) */
/* WARNING: Removing unreachable block (ram,0x00677984) */
/* WARNING: Removing unreachable block (ram,0x00677994) */

void FUN_00677290(QObject *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  QObject *pQVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  long *plVar10;
  Connection aCStack_a8 [8];
  Connection aCStack_a0 [8];
  Connection aCStack_98 [8];
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  int *local_70;
  QObject *local_68;
  code *local_60;
  undefined8 local_58;
  int *local_50;
  QObject *local_48;
  code *local_40;
  undefined8 local_38;
  int *local_30;
  QObject *local_28;
  code *local_20;
  undefined8 uStack_18;
  int *local_10;
  QObject *pQStack_8;
  
  FUN_00689e58();
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01009c00;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 006772cc to 00677427 has its CatchHandler @ 00677a40 */
  mmi::settings::defaultSettingsManager();
  plVar10 = *(long **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = local_90;
  *(long **)(param_1 + 0x68) = local_88;
  local_90 = 0;
  local_88 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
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
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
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
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_88;
      if (local_88 != (long *)0x0) {
        plVar1 = local_88 + 1;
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
          (**(code **)(*local_88 + 0x10))(local_88);
          piVar2 = (int *)((long)plVar10 + 0xc);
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
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  uVar8 = FUN_00636ad0();
  *(undefined8 *)(param_1 + 0x90) = uVar8;
  mmi::vehicle_controller::defaultVehicleControllerSettingManager();
  plVar10 = *(long **)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = local_80;
  *(long **)(param_1 + 0x78) = local_78;
  local_80 = 0;
  local_78 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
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
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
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
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_78;
      if (local_78 != (long *)0x0) {
        plVar1 = local_78 + 1;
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
          (**(code **)(*local_78 + 0x10))(local_78);
          piVar2 = (int *)((long)plVar10 + 0xc);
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
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  mmi::audio::defaultAudioManager();
  plVar10 = *(long **)(param_1 + 0x88);
  *(int **)(param_1 + 0x80) = local_70;
  *(QObject **)(param_1 + 0x88) = local_68;
  local_70 = (int *)0x0;
  local_68 = (QObject *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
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
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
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
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      pQVar7 = local_68;
      if (local_68 != (QObject *)0x0) {
        plVar10 = (long *)((long)local_68 + 8);
        do {
          lVar6 = *plVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar5) {
            *(int *)plVar10 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*(long *)local_68 + 0x10))(local_68);
          piVar2 = (int *)((long)pQVar7 + 0xc);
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
            (**(code **)(*(long *)pQVar7 + 0x18))(pQVar7);
          }
        }
      }
    }
  }
  FUN_00675728(param_1);
  if (*(long *)(param_1 + 0x90) != 0) {
    local_70 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
    uVar8 = *(undefined8 *)(param_1 + 0x90);
    if (local_70 != (int *)0x0) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar5) {
          *local_70 = *local_70 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_58 = 0;
    local_60 = SettingData::is24HourFormatChanged;
    local_10 = (int *)0x0;
    pQStack_8 = (QObject *)0x0;
    local_68 = param_1;
    local_50 = local_70;
    local_48 = param_1;
                    /* try { // try from 0067746c to 006774bf has its CatchHandler @ 006779f0 */
    puVar9 = operator_new(0x20);
    *puVar9 = 1;
    *(undefined8 *)(puVar9 + 2) = 0x674228;
    *(int **)(puVar9 + 4) = local_50;
    *(QObject **)(puVar9 + 6) = local_48;
    local_50 = (int *)0x0;
    local_48 = (QObject *)0x0;
    QObject::connectImpl
              (aCStack_a8,uVar8,&local_60,param_1,0,puVar9,0,0,&SettingData::staticMetaObject);
    if (local_50 != (int *)0x0) {
      do {
        iVar3 = *local_50;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar5) {
          *local_50 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar3 + -1 == 0) && (local_50 != (int *)0x0)) {
        operator_delete(local_50);
      }
    }
    QMetaObject::Connection::~Connection(aCStack_a8);
    if (local_10 != (int *)0x0) {
      do {
        iVar3 = *local_10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar5) {
          *local_10 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar3 + -1 == 0) && (local_10 != (int *)0x0)) {
        operator_delete(local_10);
      }
    }
    uVar8 = *(undefined8 *)(param_1 + 0x90);
    if (local_70 != (int *)0x0) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar5) {
          *local_70 = *local_70 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_38 = 0;
    local_30 = local_70;
    local_40 = SettingData::isAudioEffectEnabledChanged;
    local_28 = local_68;
    local_10 = (int *)0x0;
    pQStack_8 = (QObject *)0x0;
                    /* try { // try from 00677558 to 006775a7 has its CatchHandler @ 00677a48 */
    puVar9 = operator_new(0x20);
    *puVar9 = 1;
    *(undefined8 *)(puVar9 + 2) = 0x674078;
    *(int **)(puVar9 + 4) = local_30;
    *(QObject **)(puVar9 + 6) = local_28;
    local_30 = (int *)0x0;
    local_28 = (QObject *)0x0;
    QObject::connectImpl
              (aCStack_a0,uVar8,&local_40,param_1,0,puVar9,0,0,&SettingData::staticMetaObject);
    if (local_30 != (int *)0x0) {
      do {
        iVar3 = *local_30;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar5) {
          *local_30 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar3 + -1 == 0) && (local_30 != (int *)0x0)) {
        operator_delete(local_30);
      }
    }
    QMetaObject::Connection::~Connection(aCStack_a0);
    if (local_10 != (int *)0x0) {
      do {
        iVar3 = *local_10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar5) {
          *local_10 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar3 + -1 == 0) && (local_10 != (int *)0x0)) {
        operator_delete(local_10);
      }
    }
    uVar8 = *(undefined8 *)(param_1 + 0x90);
    if (local_70 != (int *)0x0) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar5) {
          *local_70 = *local_70 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_30 = (int *)0x0;
    local_28 = (QObject *)0x0;
    local_20 = SettingData::customKey1Changed;
    uStack_18 = 0;
    local_10 = local_70;
    pQStack_8 = local_68;
                    /* try { // try from 0067763c to 0067768b has its CatchHandler @ 00677a60 */
    puVar9 = operator_new(0x20);
    *puVar9 = 1;
    *(undefined8 *)(puVar9 + 2) = 0x6743d8;
    *(int **)(puVar9 + 4) = local_10;
    *(QObject **)(puVar9 + 6) = pQStack_8;
    local_10 = (int *)0x0;
    pQStack_8 = (QObject *)0x0;
    QObject::connectImpl
              (aCStack_98,uVar8,&local_20,param_1,0,puVar9,0,0,&SettingData::staticMetaObject);
    if (local_10 != (int *)0x0) {
      do {
        iVar3 = *local_10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar5) {
          *local_10 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar3 + -1 == 0) && (local_10 != (int *)0x0)) {
        operator_delete(local_10);
      }
    }
    QMetaObject::Connection::~Connection(aCStack_98);
    if (local_30 != (int *)0x0) {
      do {
        iVar3 = *local_30;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar5) {
          *local_30 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar3 + -1 == 0) && (local_30 != (int *)0x0)) {
        operator_delete(local_30);
      }
    }
    if (local_70 != (int *)0x0) {
      do {
        iVar3 = *local_70;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar5) {
          *local_70 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar3 + -1 == 0) && (local_70 != (int *)0x0)) {
        operator_delete(local_70);
      }
    }
  }
  return;
}

