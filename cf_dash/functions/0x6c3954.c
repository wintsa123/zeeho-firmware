// 功能：调用 NotifyData::reversingChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c3954
// address: 0x6c3954
// body: available
// range: 0x6c3954-0x6c3957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c3954(NotifyData *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  NotifyData *pNVar10;
  QArrayData *pQStack_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      NotifyData::reversingChanged(param_1);
      return;
    case 1:
      NotifyData::emegencyRideChanged(param_1);
      return;
    case 2:
      NotifyData::standDownChanged(param_1);
      return;
    case 3:
      NotifyData::nfcLearnChanged(param_1);
      return;
    case 4:
      NotifyData::alertDacTextChanged(param_1);
      return;
    case 5:
      NotifyData::alertDacIconChanged(param_1);
      return;
    case 6:
      NotifyData::alertDacColorChanged(param_1);
      return;
    case 7:
      NotifyData::toastTextChanged(param_1);
      return;
    case 8:
      NotifyData::faultTitleChanged(param_1);
      return;
    case 9:
      NotifyData::faultContentChanged(param_1);
      return;
    case 10:
      NotifyData::weatherTypeChanged(param_1);
      return;
    case 0xb:
      NotifyData::maintainTitleChanged(param_1);
      return;
    case 0xc:
      NotifyData::maintainContent1Changed(param_1);
      return;
    case 0xd:
      NotifyData::maintainContent2Changed(param_1);
      return;
    case 0xe:
      NotifyData::weatherNotificationIdChanged(param_1);
      return;
    case 0xf:
      NotifyData::vehRecigStsChanged(param_1);
      return;
    case 0x10:
      NotifyData::signalStartDelayToastTimer(param_1);
      return;
    case 0x11:
      NotifyData::signalStartDelayFaultTimer(param_1);
      return;
    case 0x12:
      NotifyData::curseControlChanged(param_1);
      return;
    case 0x13:
      NotifyData::twiceFaultTitleChanged(param_1);
      return;
    case 0x14:
      NotifyData::signalRemovePairedDevice(param_1);
      return;
    case 0x15:
      NotifyData::isNfcBlackChanged(param_1);
      return;
    case 0x16:
      NotifyData::remoteAntiTheftChanged(param_1);
      return;
    case 0x17:
      NotifyData::otaStatusWarningChanged(param_1);
      return;
    case 0x18:
      NotifyData::otaOffTimeChanged(param_1);
      return;
    case 0x19:
      NotifyData::frontcarStartChanged(param_1);
      return;
    case 0x1a:
      FUN_00629338();
      return;
    case 0x1b:
      FUN_006268c8();
      return;
    case 0x1c:
      NotifyData::slotsShutUp(param_1);
      return;
    case 0x1d:
      NotifyData::slotsShutDown(param_1);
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
      puVar6 = (undefined1 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_00626900(param_1,*puVar6);
        return;
      case 1:
        FUN_00626920(param_1,*puVar6);
        return;
      case 2:
        FUN_00626940(param_1,*puVar6);
        return;
      case 3:
        FUN_00626960(param_1,*puVar6);
        return;
      case 4:
        FUN_006269e0();
        return;
      case 5:
        FUN_00626a40();
        return;
      case 6:
        FUN_00626980(param_1,*puVar6);
        return;
      case 7:
        FUN_006269a0(param_1,*puVar6);
        return;
      case 8:
        FUN_006269c0(param_1,*puVar6);
        return;
      case 9:
        FUN_00626ee0();
        return;
      case 10:
        FUN_00626aa0();
        return;
      case 0xb:
        FUN_00626ca0();
        return;
      case 0xc:
        FUN_00626d00();
        return;
      case 0xd:
        FUN_00626d60();
        return;
      case 0xe:
        FUN_00627a80();
        return;
      case 0xf:
        FUN_00628348();
        return;
      case 0x10:
        FUN_00626dc0();
        return;
      case 0x11:
        FUN_00626e20();
        return;
      case 0x12:
        FUN_00626e80();
        return;
      default:
        return;
      case 0x14:
        FUN_00626f00();
        return;
      case 0x15:
        FUN_00626f20();
        return;
      }
    }
    pNVar10 = (NotifyData *)*param_4;
    switch(param_3) {
    case 0:
      *pNVar10 = param_1[0x118];
      return;
    case 1:
      *pNVar10 = param_1[0x119];
      return;
    case 2:
      *pNVar10 = param_1[0x11a];
      return;
    case 3:
      *pNVar10 = param_1[0x11b];
      return;
    case 4:
      goto switchD_006c3bac_caseD_4;
    case 5:
      piVar8 = *(int **)(param_1 + 0x128);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
    case 6:
      *pNVar10 = param_1[0x11c];
      return;
    case 7:
      *pNVar10 = param_1[0x130];
      return;
    case 8:
      *pNVar10 = param_1[0x131];
      return;
    case 9:
      *pNVar10 = param_1[0x1b5];
      return;
    case 10:
      piVar8 = *(int **)(param_1 + 0x138);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
      piVar8 = *(int **)(param_1 + 0x160);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
      piVar8 = *(int **)(param_1 + 0x168);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
      piVar8 = *(int **)(param_1 + 0x170);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
    case 0xe:
      piVar8 = *(int **)(param_1 + 0x178);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
    case 0xf:
      FUN_00628fc0(&pQStack_8);
      pQVar5 = *(QArrayData **)pNVar10;
      *(QArrayData **)pNVar10 = pQStack_8;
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
      pQStack_8 = pQVar5;
      QArrayData::deallocate(pQVar5,2,8);
      return;
    case 0x10:
      piVar8 = *(int **)(param_1 + 400);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
    case 0x11:
      piVar8 = *(int **)(param_1 + 0x198);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
    case 0x12:
      piVar8 = *(int **)(param_1 + 0x1a0);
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
      pQVar5 = *(QArrayData **)pNVar10;
      *(int **)pNVar10 = piVar8;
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
    case 0x13:
      *pNVar10 = param_1[0x11d];
      return;
    case 0x14:
      *pNVar10 = param_1[0x1b6];
      return;
    case 0x15:
      *(undefined4 *)pNVar10 = *(undefined4 *)(param_1 + 0x1b8);
      return;
    default:
      return;
    }
  }
  puVar7 = (undefined8 *)param_4[1];
  puVar9 = (undefined4 *)*param_4;
  pcVar4 = (code *)*puVar7;
  if ((pcVar4 == NotifyData::reversingChanged) && (puVar7[1] == 0)) {
    *puVar9 = 0;
    return;
  }
  if ((pcVar4 == NotifyData::emegencyRideChanged) && (puVar7[1] == 0)) {
    *puVar9 = 1;
    return;
  }
  if ((pcVar4 == NotifyData::standDownChanged) && (puVar7[1] == 0)) {
    *puVar9 = 2;
    return;
  }
  if ((pcVar4 == NotifyData::nfcLearnChanged) && (puVar7[1] == 0)) {
    *puVar9 = 3;
    return;
  }
  if ((pcVar4 == NotifyData::alertDacTextChanged) && (puVar7[1] == 0)) {
    *puVar9 = 4;
    return;
  }
  if ((pcVar4 == NotifyData::alertDacIconChanged) && (puVar7[1] == 0)) {
    *puVar9 = 5;
    return;
  }
  if ((pcVar4 == NotifyData::alertDacColorChanged) && (puVar7[1] == 0)) {
    *puVar9 = 6;
    return;
  }
  if ((pcVar4 == NotifyData::toastTextChanged) && (puVar7[1] == 0)) {
    *puVar9 = 7;
    return;
  }
  if ((pcVar4 == NotifyData::faultTitleChanged) && (puVar7[1] == 0)) {
    *puVar9 = 8;
    return;
  }
  if ((pcVar4 == NotifyData::faultContentChanged) && (puVar7[1] == 0)) {
    *puVar9 = 9;
    return;
  }
  if (pcVar4 == NotifyData::weatherTypeChanged) {
    if (puVar7[1] == 0) {
      *puVar9 = 10;
      return;
    }
LAB_006c4208:
    if (pcVar4 != NotifyData::maintainContent1Changed) {
LAB_006c3aa4:
      if ((pcVar4 == NotifyData::maintainContent2Changed) && (puVar7[1] == 0)) {
        *puVar9 = 0xd;
        return;
      }
    }
  }
  else {
    if (pcVar4 == NotifyData::maintainTitleChanged) {
      if (puVar7[1] == 0) {
        *puVar9 = 0xb;
        return;
      }
      goto LAB_006c4208;
    }
    if (pcVar4 != NotifyData::maintainContent1Changed) goto LAB_006c3aa4;
    if (puVar7[1] == 0) {
      *puVar9 = 0xc;
      return;
    }
  }
  if (pcVar4 == NotifyData::weatherNotificationIdChanged) {
    if (puVar7[1] == 0) {
      *puVar9 = 0xe;
      return;
    }
LAB_006c4238:
    if (pcVar4 != NotifyData::signalStartDelayToastTimer) {
LAB_006c3ae4:
      if ((pcVar4 == NotifyData::signalStartDelayFaultTimer) && (puVar7[1] == 0)) {
        *puVar9 = 0x11;
        return;
      }
    }
  }
  else {
    if (pcVar4 == NotifyData::vehRecigStsChanged) {
      if (puVar7[1] == 0) {
        *puVar9 = 0xf;
        return;
      }
      goto LAB_006c4238;
    }
    if (pcVar4 != NotifyData::signalStartDelayToastTimer) goto LAB_006c3ae4;
    if (puVar7[1] == 0) {
      *puVar9 = 0x10;
      return;
    }
  }
  if (pcVar4 == NotifyData::curseControlChanged) {
    if (puVar7[1] == 0) {
      *puVar9 = 0x12;
      return;
    }
LAB_006c429c:
    if (pcVar4 != NotifyData::signalRemovePairedDevice) {
LAB_006c3b24:
      if ((pcVar4 == NotifyData::isNfcBlackChanged) && (puVar7[1] == 0)) {
        *puVar9 = 0x15;
        return;
      }
    }
  }
  else {
    if (pcVar4 == NotifyData::twiceFaultTitleChanged) {
      if (puVar7[1] == 0) {
        *puVar9 = 0x13;
        return;
      }
      goto LAB_006c429c;
    }
    if (pcVar4 != NotifyData::signalRemovePairedDevice) goto LAB_006c3b24;
    if (puVar7[1] == 0) {
      *puVar9 = 0x14;
      return;
    }
  }
  if (pcVar4 == NotifyData::remoteAntiTheftChanged) {
    if (puVar7[1] == 0) {
      *puVar9 = 0x16;
      return;
    }
  }
  else {
    if (pcVar4 != NotifyData::otaStatusWarningChanged) {
      if (pcVar4 == NotifyData::otaOffTimeChanged) {
        if (puVar7[1] == 0) {
          *puVar9 = 0x18;
          return;
        }
        return;
      }
      goto LAB_006c3b64;
    }
    if (puVar7[1] == 0) {
      *puVar9 = 0x17;
      return;
    }
  }
  if (pcVar4 == NotifyData::otaOffTimeChanged) {
    return;
  }
LAB_006c3b64:
  if ((pcVar4 == NotifyData::frontcarStartChanged) && (puVar7[1] == 0)) {
    *puVar9 = 0x19;
  }
  return;
switchD_006c3bac_caseD_4:
  piVar8 = *(int **)(param_1 + 0x120);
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
  pQVar5 = *(QArrayData **)pNVar10;
  *(int **)pNVar10 = piVar8;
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
}

