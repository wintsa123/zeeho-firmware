// 功能：功能未能确认；可见对 QObject::QObject、QTimer::QTimer 的调用。
// rea decompile_all
// name: FUN_006465a0
// address: 0x6465a0
// body: available
// range: 0x6465a0-0x646b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006468c0) */
/* WARNING: Removing unreachable block (ram,0x006468d0) */
/* WARNING: Removing unreachable block (ram,0x006468f0) */
/* WARNING: Removing unreachable block (ram,0x00646900) */
/* WARNING: Removing unreachable block (ram,0x00646864) */
/* WARNING: Removing unreachable block (ram,0x00646874) */
/* WARNING: Removing unreachable block (ram,0x0064695c) */
/* WARNING: Removing unreachable block (ram,0x0064696c) */
/* WARNING: Removing unreachable block (ram,0x00646840) */
/* WARNING: Removing unreachable block (ram,0x00646ad8) */
/* WARNING: Removing unreachable block (ram,0x00646850) */
/* WARNING: Removing unreachable block (ram,0x006468b0) */
/* WARNING: Removing unreachable block (ram,0x00646a28) */
/* WARNING: Removing unreachable block (ram,0x00646a38) */

void FUN_006465a0(QObject *param_1,QObject *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  QTimer *this;
  undefined4 *puVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long *plVar10;
  Connection aCStack_48 [8];
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  long *local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_010084d0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0x1400000000;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  param_1[0x70] = (QObject)0x0;
  param_1[0x71] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
                    /* try { // try from 00646600 to 0064666f has its CatchHandler @ 00646b5c */
  mmi::vehicle_controller::defaultVehicleControllerSettingManager();
  plVar10 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_40;
  *(long **)(param_1 + 0x18) = local_38;
  local_40 = 0;
  local_38 = (long *)0x0;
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
      plVar10 = local_38;
      if (local_38 != (long *)0x0) {
        plVar1 = local_38 + 1;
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
          (**(code **)(*local_38 + 0x10))(local_38);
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
  local_8 = operator_new(0x20);
  local_8[1] = 0x100000001;
  plVar10 = *(long **)(param_1 + 0x28);
  local_10 = (code *)(local_8 + 2);
  *local_8 = (long)&PTR_LAB_01005bc0;
  local_8[2] = (long)&PTR_LAB_01005a90;
  local_8[3] = (long)param_1;
  *(code **)(param_1 + 0x20) = local_10;
  *(long **)(param_1 + 0x28) = local_8;
  if (plVar10 == (long *)0x0) {
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    pcVar9 = *(code **)*puVar8;
  }
  else {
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
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(code **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar9 = *(code **)*puVar8;
    }
    else {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(code **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar9 = *(code **)*puVar8;
    }
    if (local_8 == (long *)0x0) goto LAB_00646700;
  }
  plVar10 = local_8 + 1;
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar5) {
      *(int *)plVar10 = (int)*plVar10 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
LAB_00646700:
                    /* try { // try from 0064670c to 0064670f has its CatchHandler @ 00646b94 */
  (*pcVar9)(puVar8,&local_10);
  plVar10 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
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
      (**(code **)(*local_8 + 0x10))(local_8);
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
                    /* try { // try from 00646744 to 00646747 has its CatchHandler @ 00646b5c */
  this = operator_new(0x20);
                    /* try { // try from 00646750 to 00646753 has its CatchHandler @ 00646bac */
  QTimer::QTimer(this,param_1);
  *(QTimer **)(param_1 + 0x78) = this;
  local_20 = QTimer::timeout;
  uStack_18 = 0;
  local_10 = VehicleControllerSettingData::DrivingRecordOperationTimeoutFlagReset;
  local_8 = (long *)0x0;
                    /* try { // try from 00646774 to 006467d3 has its CatchHandler @ 00646b5c */
  puVar7 = operator_new(0x20);
  *puVar7 = 1;
  *(code **)(puVar7 + 2) =
       QtPrivate::QSlotObject<void(VehicleControllerSettingData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar7 + 4) = local_10;
  *(long **)(puVar7 + 6) = local_8;
  QObject::connectImpl
            (aCStack_48,this,&local_20,param_1,&local_10,puVar7,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_48);
  mmi::notification::defaultNotificationManager2();
  plVar10 = *(long **)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x80) = local_30;
  *(long **)(param_1 + 0x88) = local_28;
  local_30 = 0;
  local_28 = (long *)0x0;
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
      plVar10 = local_28;
      if (local_28 != (long *)0x0) {
        plVar1 = local_28 + 1;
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
          (**(code **)(*local_28 + 0x10))(local_28);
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
  return;
}

