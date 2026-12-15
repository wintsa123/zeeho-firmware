// 功能：调用 StateBarPage::inMainPageChanged 处理状态变化。
// rea decompile_all
// name: FUN_006d27b0
// address: 0x6d27b0
// body: available
// range: 0x69db18-0x69db1b inclusive
// range: 0x6d27b0-0x6d2f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6d29f8 to 0x6d24b8 StateBarPage::powerLevelChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d29fc to 0x6d24a0 StateBarPage::singnal4GLevelChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a08 to 0x69fdf0 StateBarPage::hasVin (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a0c to 0x6d2440 StateBarPage::inMainPageChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a10 to 0x69d200 StateBarPage::updateTimeDisplay (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a14 to 0x6d2578 StateBarPage::volumeChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a18 to 0x6d2590 StateBarPage::forecastDateChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a1c to 0x6d25a8 StateBarPage::signalVolmeHideTimer (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a20 to 0x6d25c0 StateBarPage::isShowTcLightChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a24 to 0x6d25d8 StateBarPage::isTcActiveChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a28 to 0x6d25f0 StateBarPage::signal4GIconChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a2c to 0x6d2608 StateBarPage::signalIsNewBottomLeftBarChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a30 to 0x6d2620 StateBarPage::qRcodeShowStateChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a34 to 0x6d2638 StateBarPage::wifiJsonReady (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d2a38 to 0x69d048 StateBarPage::slotVolmeHideTimer (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d29f4) */

void FUN_006d27b0(StateBarPage *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  StateBarPage *pSVar9;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      StateBarPage::inMainPageChanged(param_1);
      return;
    case 1:
      StateBarPage::keyLightChanged(param_1);
      return;
    case 2:
      StateBarPage::btPhoneLightChanged(param_1);
      return;
    case 3:
      StateBarPage::wifiLevelChanged(param_1);
      return;
    case 4:
      StateBarPage::singnal4GLevelChanged(param_1);
      return;
    case 5:
      StateBarPage::powerLevelChanged(param_1);
      return;
    case 6:
      StateBarPage::cruiseControlSpeedChanged(param_1);
      return;
    case 7:
      StateBarPage::tireWarnLightChanged(param_1);
      return;
    case 8:
      StateBarPage::generalWarnLightChanged(param_1);
      return;
    case 9:
      StateBarPage::temperatureChanged(param_1);
      return;
    case 10:
      StateBarPage::timeChanged(param_1);
      return;
    case 0xb:
      StateBarPage::chargingConnLightChanged(param_1);
      return;
    case 0xc:
      StateBarPage::isShowAudioViewChanged(param_1);
      return;
    case 0xd:
      StateBarPage::volumeChanged(param_1);
      return;
    case 0xe:
      StateBarPage::forecastDateChanged(param_1);
      return;
    case 0xf:
      StateBarPage::signalVolmeHideTimer(param_1);
      return;
    case 0x10:
      StateBarPage::isShowTcLightChanged(param_1);
      return;
    case 0x11:
      StateBarPage::isTcActiveChanged(param_1);
      return;
    case 0x12:
      StateBarPage::signal4GIconChanged(param_1);
      return;
    case 0x13:
      StateBarPage::signalIsNewBottomLeftBarChanged(param_1);
      return;
    case 0x14:
      StateBarPage::qRcodeShowStateChanged(param_1);
      return;
    case 0x15:
      StateBarPage::wifiJsonReady(param_1);
      return;
    case 0x16:
      StateBarPage::slotVolmeHideTimer(param_1);
      return;
    case 0x17:
      return;
    case 0x18:
      StateBarPage::slotTcStateChange(param_1,*(bool *)param_4[1]);
      return;
    case 0x19:
      StateBarPage::updateTimeDisplay(param_1);
      return;
    case 0x1a:
      StateBarPage::hasVin(param_1,*(uchar *)param_4[1]);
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
      puVar6 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_0069e2b8(param_1,*(undefined1 *)puVar6);
        return;
      case 1:
        FUN_0069e2d8(param_1,*(undefined1 *)puVar6);
        return;
      case 2:
        FUN_0069e368(param_1,*(undefined1 *)puVar6);
        return;
      case 3:
        FUN_0069e388(param_1,*puVar6);
        return;
      case 4:
        FUN_0069e3b8(param_1,*puVar6);
        return;
      case 5:
        FUN_0069e3e8(param_1,*puVar6);
        return;
      case 6:
        FUN_0069e418();
        return;
      case 7:
        FUN_0069e478(param_1,*(undefined1 *)puVar6);
        return;
      case 8:
        FUN_0069e498(param_1,*(undefined1 *)puVar6);
        return;
      case 9:
        FUN_0069e4b8(param_1,*puVar6);
        return;
      case 10:
        FUN_0069e4d0();
        return;
      case 0xb:
        FUN_0069e530(param_1,*(undefined1 *)puVar6);
        return;
      case 0xc:
        FUN_0069e598(param_1,*(undefined1 *)puVar6);
        return;
      case 0xd:
        FUN_0069e568(param_1,*puVar6);
        return;
      case 0xe:
        FUN_0069e550(param_1,*puVar6);
        return;
      case 0xf:
        FUN_0069e848(param_1,*(undefined1 *)puVar6);
        return;
      case 0x10:
        FUN_0069e960(param_1,*(undefined1 *)puVar6);
        return;
      case 0x11:
        FUN_0069e980();
        return;
      default:
        return;
      case 0x14:
        FUN_0069e2f8(param_1,*(undefined1 *)puVar6);
        return;
      }
    }
    pSVar9 = (StateBarPage *)*param_4;
    switch(param_3) {
    case 0:
      *pSVar9 = param_1[0xd9];
      return;
    case 1:
      *pSVar9 = param_1[0xdc];
      return;
    case 2:
      *pSVar9 = param_1[0xdd];
      return;
    case 3:
      *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0xe0);
      return;
    case 4:
      *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0xe4);
      return;
    case 5:
      *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0xe8);
      return;
    case 6:
      piVar7 = *(int **)(param_1 + 0xf0);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      pQVar5 = *(QArrayData **)pSVar9;
      *(int **)pSVar9 = piVar7;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 != 0) {
          return;
        }
      }
      goto LAB_006d2bf8;
    case 7:
      *pSVar9 = param_1[0xf8];
      return;
    case 8:
      *pSVar9 = param_1[0xf9];
      return;
    case 9:
      *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0xfc);
      return;
    case 10:
      piVar7 = *(int **)(param_1 + 0x108);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      pQVar5 = *(QArrayData **)pSVar9;
      *(int **)pSVar9 = piVar7;
      if (*(int *)pQVar5 == 0) goto LAB_006d2bf8;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      break;
    case 0xb:
      *pSVar9 = param_1[0x110];
      return;
    case 0xc:
      *pSVar9 = param_1[0x111];
      return;
    case 0xd:
      *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0x114);
      return;
    case 0xe:
      *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0x100);
      return;
    case 0xf:
      *pSVar9 = param_1[0xda];
      return;
    case 0x10:
      *pSVar9 = param_1[0xdb];
      return;
    case 0x11:
      piVar7 = *(int **)(param_1 + 0x120);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      pQVar5 = *(QArrayData **)pSVar9;
      *(int **)pSVar9 = piVar7;
      if (*(int *)pQVar5 == 0) goto LAB_006d2bf8;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      break;
    case 0x12:
      *pSVar9 = param_1[0x112];
      return;
    case 0x13:
      piVar7 = *(int **)(param_1 + 0x180);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      pQVar5 = *(QArrayData **)pSVar9;
      *(int **)pSVar9 = piVar7;
      if (*(int *)pQVar5 == 0) goto LAB_006d2bf8;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      break;
    case 0x14:
      *pSVar9 = param_1[0x118];
      return;
    case 0x15:
      piVar7 = *(int **)(param_1 + 0x168);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      pQVar5 = *(QArrayData **)pSVar9;
      *(int **)pSVar9 = piVar7;
      if (*(int *)pQVar5 == 0) goto LAB_006d2bf8;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      break;
    default:
      return;
    }
    if (iVar3 != 0) {
      return;
    }
LAB_006d2bf8:
    QArrayData::deallocate(pQVar5,2,8);
    return;
  }
  puVar8 = (undefined8 *)param_4[1];
  puVar6 = (undefined4 *)*param_4;
  pcVar4 = (code *)*puVar8;
  if ((pcVar4 == StateBarPage::inMainPageChanged) && (puVar8[1] == 0)) {
    *puVar6 = 0;
    return;
  }
  if ((pcVar4 == StateBarPage::keyLightChanged) && (puVar8[1] == 0)) {
    *puVar6 = 1;
    return;
  }
  if ((pcVar4 == StateBarPage::btPhoneLightChanged) && (puVar8[1] == 0)) {
    *puVar6 = 2;
    return;
  }
  if ((pcVar4 == StateBarPage::wifiLevelChanged) && (puVar8[1] == 0)) {
    *puVar6 = 3;
    return;
  }
  if ((pcVar4 == StateBarPage::singnal4GLevelChanged) && (puVar8[1] == 0)) {
    *puVar6 = 4;
    return;
  }
  if ((pcVar4 == StateBarPage::powerLevelChanged) && (puVar8[1] == 0)) {
    *puVar6 = 5;
    return;
  }
  if ((pcVar4 == StateBarPage::cruiseControlSpeedChanged) && (puVar8[1] == 0)) {
    *puVar6 = 6;
    return;
  }
  if (pcVar4 == StateBarPage::tireWarnLightChanged) {
    if (puVar8[1] == 0) {
      *puVar6 = 7;
      return;
    }
LAB_006d28b0:
    if ((pcVar4 == StateBarPage::temperatureChanged) && (puVar8[1] == 0)) {
      *puVar6 = 9;
      return;
    }
  }
  else {
    if (pcVar4 != StateBarPage::generalWarnLightChanged) goto LAB_006d28b0;
    if (puVar8[1] == 0) {
      *puVar6 = 8;
      return;
    }
  }
  if (pcVar4 == StateBarPage::timeChanged) {
    if (puVar8[1] == 0) {
      *puVar6 = 10;
      return;
    }
LAB_006d2da8:
    if (pcVar4 != StateBarPage::isShowAudioViewChanged) {
LAB_006d28f0:
      if ((pcVar4 == StateBarPage::volumeChanged) && (puVar8[1] == 0)) {
        *puVar6 = 0xd;
        return;
      }
    }
  }
  else {
    if (pcVar4 == StateBarPage::chargingConnLightChanged) {
      if (puVar8[1] == 0) {
        *puVar6 = 0xb;
        return;
      }
      goto LAB_006d2da8;
    }
    if (pcVar4 != StateBarPage::isShowAudioViewChanged) goto LAB_006d28f0;
    if (puVar8[1] == 0) {
      *puVar6 = 0xc;
      return;
    }
  }
  if (pcVar4 == StateBarPage::forecastDateChanged) {
    if (puVar8[1] == 0) {
      *puVar6 = 0xe;
      return;
    }
LAB_006d2df8:
    if (pcVar4 != StateBarPage::isShowTcLightChanged) {
LAB_006d2930:
      if ((pcVar4 == StateBarPage::isTcActiveChanged) && (puVar8[1] == 0)) {
        *puVar6 = 0x11;
        return;
      }
    }
  }
  else {
    if (pcVar4 == StateBarPage::signalVolmeHideTimer) {
      if (puVar8[1] == 0) {
        *puVar6 = 0xf;
        return;
      }
      goto LAB_006d2df8;
    }
    if (pcVar4 != StateBarPage::isShowTcLightChanged) goto LAB_006d2930;
    if (puVar8[1] == 0) {
      *puVar6 = 0x10;
      return;
    }
  }
  if (pcVar4 == StateBarPage::signal4GIconChanged) {
    if (puVar8[1] == 0) {
      *puVar6 = 0x12;
      return;
    }
  }
  else {
    if (pcVar4 != StateBarPage::signalIsNewBottomLeftBarChanged) {
      if (pcVar4 == StateBarPage::qRcodeShowStateChanged) {
        if (puVar8[1] == 0) {
          *puVar6 = 0x14;
          return;
        }
        return;
      }
      goto LAB_006d2970;
    }
    if (puVar8[1] == 0) {
      *puVar6 = 0x13;
      return;
    }
  }
  if (pcVar4 == StateBarPage::qRcodeShowStateChanged) {
    return;
  }
LAB_006d2970:
  if ((pcVar4 == StateBarPage::wifiJsonReady) && (puVar8[1] == 0)) {
    *puVar6 = 0x15;
    return;
  }
  return;
}

