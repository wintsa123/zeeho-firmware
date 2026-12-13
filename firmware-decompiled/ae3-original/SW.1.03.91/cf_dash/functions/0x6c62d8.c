// 功能：调用 VehichleData::tempUnitChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c62d8
// address: 0x6c62d8
// body: available
// range: 0x6c62d8-0x6c6dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006c6b84) */

void FUN_006c62d8(VehichleData *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  undefined8 *puVar6;
  VehichleData *pVVar7;
  int *piVar8;
  undefined4 *puVar9;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      VehichleData::signalUnitUpdated(param_1);
      return;
    case 1:
      VehichleData::signalLastMileageUpdated(param_1);
      return;
    case 2:
      VehichleData::signalLastPowerConUpdated(param_1);
      return;
    case 3:
      VehichleData::signalTodayMileageUpdated(param_1);
      return;
    case 4:
      VehichleData::signalTodayEnergyConUpdated(param_1);
      return;
    case 5:
      VehichleData::signalSingleMileageUpdated(param_1);
      return;
    case 6:
      VehichleData::signalSingleEnergyConUpdated(param_1);
      return;
    case 7:
      VehichleData::signalAveEnergyConUpdated(param_1);
      return;
    case 8:
      VehichleData::signalOdoUpdated(param_1);
      return;
    case 9:
      VehichleData::signalMileageUnitUpdated(param_1);
      return;
    case 10:
      VehichleData::signalSpeedUnitUpdated(param_1);
      return;
    case 0xb:
      VehichleData::signalEnergyUnitUpdated(param_1);
      return;
    case 0xc:
      VehichleData::signalAveEnergyUnitUpdated(param_1);
      return;
    case 0xd:
      VehichleData::signalBattSoCUpdated(param_1);
      return;
    case 0xe:
      VehichleData::signalRemainMilesUpdated(param_1);
      return;
    case 0xf:
      VehichleData::tempUnitChanged(param_1);
      return;
    case 0x10:
      VehichleData::assistModChanged(param_1);
      return;
    case 0x11:
      VehichleData::todayOdoChanged(param_1);
      return;
    case 0x12:
      VehichleData::todayPowerConsumptionChanged(param_1);
      return;
    case 0x13:
      VehichleData::todayAvePowerConsumptionChanged(param_1);
      return;
    case 0x14:
      VehichleData::todayTimeChanged(param_1);
      return;
    case 0x15:
      VehichleData::battsocInvalidChanged(param_1);
      return;
    case 0x16:
      VehichleData::signalResFuelUpdated(param_1);
      return;
    case 0x17:
      VehichleData::signalTotalDrivingTimeChanged(param_1);
      return;
    case 0x18:
      VehichleData::signalSingleDrivingHourTimeChanged(param_1);
      return;
    case 0x19:
      VehichleData::signalSingleDrivingMinTimeChanged(param_1);
      return;
    case 0x1a:
      VehichleData::signalUpkeepMilesChanged(param_1);
      return;
    case 0x1b:
      VehichleData::signalUpkeepDaysChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_0063a718(param_1,*(undefined4 *)param_4);
        return;
      case 1:
        FUN_0063a738(param_1,*(undefined4 *)param_4);
        return;
      case 2:
        FUN_0063a750(param_1,*(undefined4 *)param_4);
        return;
      case 3:
        FUN_0063a768(param_1,*(undefined4 *)param_4);
        return;
      case 4:
        FUN_0063a780(param_1,*(undefined4 *)param_4);
        return;
      case 5:
        FUN_0063a798(*(undefined4 *)param_4);
        return;
      case 6:
        FUN_0063a820(param_1,*(undefined4 *)param_4);
        return;
      case 7:
        FUN_0063a838(param_1,*(undefined4 *)param_4);
        return;
      case 8:
        FUN_0063a888(*(undefined4 *)param_4);
        return;
      case 9:
        FUN_0063a8a0();
        return;
      case 10:
        FUN_0063a900();
        return;
      case 0xb:
        FUN_0063a960();
        return;
      case 0xc:
        FUN_0063a9c0();
        return;
      case 0xd:
        FUN_0063aa40(param_1,*(undefined4 *)param_4);
        return;
      case 0xe:
        FUN_0063aaa0(param_1,*param_4);
        return;
      case 0xf:
        FUN_0063aab8();
        return;
      default:
        return;
      case 0x11:
        FUN_0063ab18(*(undefined4 *)param_4);
        return;
      case 0x12:
        FUN_0063ab30(param_1,*(undefined4 *)param_4);
        return;
      case 0x13:
        FUN_0063ab48(param_1,*(undefined4 *)param_4);
        return;
      case 0x14:
        FUN_0063ab60();
        return;
      case 0x15:
        FUN_0063b4a8(param_1,*(undefined4 *)param_4);
        return;
      case 0x16:
        goto switchD_006c632c_caseD_16;
      case 0x17:
        FUN_0063a7b0(param_1,*(undefined4 *)param_4);
        return;
      case 0x18:
        FUN_0063a7c8(param_1,*(undefined4 *)param_4);
        return;
      case 0x19:
        FUN_0063b258(param_1,*(undefined4 *)param_4);
        return;
      case 0x1a:
        FUN_0063b270(param_1,*(undefined4 *)param_4);
        return;
      }
    }
    pVVar7 = (VehichleData *)*param_4;
    switch(param_3) {
    case 0:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x34);
      return;
    case 1:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x38);
      return;
    case 2:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x3c);
      return;
    case 3:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x40);
      return;
    case 4:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x44);
      return;
    case 5:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x50);
      return;
    case 6:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x5c);
      return;
    case 7:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x60);
      return;
    case 8:
      *(uint *)pVVar7 = *(uint *)(param_1 + 100);
      return;
    case 9:
      goto switchD_006c6548_caseD_9;
    case 10:
      piVar8 = *(int **)(param_1 + 0x98);
      if (1 < *piVar8 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = *piVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pVVar7;
      *(int **)pVVar7 = piVar8;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return;
    case 0xb:
      piVar8 = *(int **)(param_1 + 0xa0);
      if (1 < *piVar8 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = *piVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pVVar7;
      *(int **)pVVar7 = piVar8;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return;
    case 0xc:
      piVar8 = *(int **)(param_1 + 0xa8);
      if (1 < *piVar8 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = *piVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pVVar7;
      *(int **)pVVar7 = piVar8;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return;
    case 0xd:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x88);
      return;
    case 0xe:
      *(undefined8 *)pVVar7 = *(undefined8 *)(param_1 + 0x48);
      return;
    case 0xf:
      piVar8 = *(int **)(param_1 + 0xb0);
      if (1 < *piVar8 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = *piVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pVVar7;
      *(int **)pVVar7 = piVar8;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return;
    case 0x10:
      *pVVar7 = param_1[0x72];
      return;
    case 0x11:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x74);
      return;
    case 0x12:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x78);
      return;
    case 0x13:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x7c);
      return;
    case 0x14:
      piVar8 = *(int **)(param_1 + 0x80);
      if (1 < *piVar8 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = *piVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pVVar7;
      *(int **)pVVar7 = piVar8;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return;
    case 0x15:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0xb8);
      return;
    case 0x16:
      piVar8 = *(int **)(param_1 + 0x68);
      if (1 < *piVar8 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = *piVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pVVar7;
      *(int **)pVVar7 = piVar8;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return;
    case 0x17:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x54);
      return;
    case 0x18:
      *(uint *)pVVar7 = *(uint *)(param_1 + 0x58);
      return;
    case 0x19:
      *(uint *)pVVar7 = (uint)*(ushort *)(param_1 + 0xbc);
      return;
    case 0x1a:
      *(uint *)pVVar7 = (uint)*(ushort *)(param_1 + 0xbe);
      return;
    default:
      return;
    }
  }
  puVar6 = (undefined8 *)param_4[1];
  puVar9 = (undefined4 *)*param_4;
  pcVar4 = (code *)*puVar6;
  if ((pcVar4 == VehichleData::signalUnitUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 0;
    return;
  }
  if ((pcVar4 == VehichleData::signalLastMileageUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 1;
    return;
  }
  if ((pcVar4 == VehichleData::signalLastPowerConUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 2;
    return;
  }
  if ((pcVar4 == VehichleData::signalTodayMileageUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 3;
    return;
  }
  if ((pcVar4 == VehichleData::signalTodayEnergyConUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 4;
    return;
  }
  if ((pcVar4 == VehichleData::signalSingleMileageUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 5;
    return;
  }
  if ((pcVar4 == VehichleData::signalSingleEnergyConUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 6;
    return;
  }
  if ((pcVar4 == VehichleData::signalAveEnergyConUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 7;
    return;
  }
  if ((pcVar4 == VehichleData::signalOdoUpdated) && (puVar6[1] == 0)) {
    *puVar9 = 8;
    return;
  }
  if (pcVar4 == VehichleData::signalMileageUnitUpdated) {
    if (puVar6[1] == 0) {
      *puVar9 = 9;
      return;
    }
LAB_006c6404:
    if ((pcVar4 == VehichleData::signalEnergyUnitUpdated) && (puVar6[1] == 0)) {
      *puVar9 = 0xb;
      return;
    }
  }
  else {
    if (pcVar4 != VehichleData::signalSpeedUnitUpdated) goto LAB_006c6404;
    if (puVar6[1] == 0) {
      *puVar9 = 10;
      return;
    }
  }
  if (pcVar4 == VehichleData::signalAveEnergyUnitUpdated) {
    if (puVar6[1] == 0) {
      *puVar9 = 0xc;
      return;
    }
LAB_006c6ba4:
    if (pcVar4 != VehichleData::signalRemainMilesUpdated) {
LAB_006c6444:
      if ((pcVar4 == VehichleData::tempUnitChanged) && (puVar6[1] == 0)) {
        *puVar9 = 0xf;
        return;
      }
    }
  }
  else {
    if (pcVar4 == VehichleData::signalBattSoCUpdated) {
      if (puVar6[1] == 0) {
        *puVar9 = 0xd;
        return;
      }
      goto LAB_006c6ba4;
    }
    if (pcVar4 != VehichleData::signalRemainMilesUpdated) goto LAB_006c6444;
    if (puVar6[1] == 0) {
      *puVar9 = 0xe;
      return;
    }
  }
  if (pcVar4 == VehichleData::assistModChanged) {
    if (puVar6[1] == 0) {
      *puVar9 = 0x10;
      return;
    }
LAB_006c6bf4:
    if (pcVar4 != VehichleData::todayPowerConsumptionChanged) {
LAB_006c6484:
      if ((pcVar4 == VehichleData::todayAvePowerConsumptionChanged) && (puVar6[1] == 0)) {
        *puVar9 = 0x13;
        return;
      }
    }
  }
  else {
    if (pcVar4 == VehichleData::todayOdoChanged) {
      if (puVar6[1] == 0) {
        *puVar9 = 0x11;
        return;
      }
      goto LAB_006c6bf4;
    }
    if (pcVar4 != VehichleData::todayPowerConsumptionChanged) goto LAB_006c6484;
    if (puVar6[1] == 0) {
      *puVar9 = 0x12;
      return;
    }
  }
  if (pcVar4 == VehichleData::todayTimeChanged) {
    if (puVar6[1] == 0) {
      *puVar9 = 0x14;
      return;
    }
LAB_006c6c58:
    if (pcVar4 != VehichleData::signalResFuelUpdated) {
LAB_006c64c4:
      if ((pcVar4 == VehichleData::signalTotalDrivingTimeChanged) && (puVar6[1] == 0)) {
        *puVar9 = 0x17;
        return;
      }
    }
  }
  else {
    if (pcVar4 == VehichleData::battsocInvalidChanged) {
      if (puVar6[1] == 0) {
        *puVar9 = 0x15;
        return;
      }
      goto LAB_006c6c58;
    }
    if (pcVar4 != VehichleData::signalResFuelUpdated) goto LAB_006c64c4;
    if (puVar6[1] == 0) {
      *puVar9 = 0x16;
      return;
    }
  }
  if (pcVar4 == VehichleData::signalSingleDrivingHourTimeChanged) {
    if (puVar6[1] == 0) {
      *puVar9 = 0x18;
      return;
    }
  }
  else {
    if (pcVar4 != VehichleData::signalSingleDrivingMinTimeChanged) {
      if (pcVar4 == VehichleData::signalUpkeepMilesChanged) {
        if (puVar6[1] == 0) {
          *puVar9 = 0x1a;
          return;
        }
        return;
      }
      goto LAB_006c6504;
    }
    if (puVar6[1] == 0) {
      *puVar9 = 0x19;
      return;
    }
  }
  if (pcVar4 == VehichleData::signalUpkeepMilesChanged) {
    return;
  }
LAB_006c6504:
  if ((pcVar4 == VehichleData::signalUpkeepDaysChanged) && (puVar6[1] == 0)) {
    *puVar9 = 0x1b;
  }
  return;
switchD_006c6548_caseD_9:
  piVar8 = *(int **)(param_1 + 0x90);
  if (1 < *piVar8 + 1U) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = *piVar8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  pQVar5 = *(QArrayData **)pVVar7;
  *(int **)pVVar7 = piVar8;
  if (*(int *)pQVar5 != 0) {
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(pQVar5,2,8);
  return;
switchD_006c632c_caseD_16:
  local_8 = (QArrayData *)*param_4;
  if (1 < *(int *)local_8 + 1U) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = *(int *)local_8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 006c69cc to 006c69cf has its CatchHandler @ 006c6dd8 */
  FUN_0063b058(param_1,&local_8);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) {
      return;
    }
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_8,2,8);
  return;
}

