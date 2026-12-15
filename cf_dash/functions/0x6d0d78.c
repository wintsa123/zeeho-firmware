// 功能：调用 BTMusicPage::titleChanged 处理状态变化。
// rea decompile_all
// name: FUN_006d0d78
// address: 0x6d0d78
// body: available
// range: 0x6d0d78-0x6d19c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6d0f6c to 0x69a708 BTMusicPage::setArtist (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0f78 to 0x69b838 FUN_0069b838 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0f84 to 0x69a350 BTMusicPage::setProgressText (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0f90 to 0x69a3b0 BTMusicPage::setDurationText (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fa0 to 0x69a410 BTMusicPage::setProgress (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fac to 0x69a2f0 BTMusicPage::setCoverColor (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fb8 to 0x69b7d8 FUN_0069b7d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fc4 to 0x69a838 BTMusicPage::setCoverPath (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fd0 to 0x69c388 FUN_0069c388 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fd8 to 0x6d0be0 BTMusicPage::titleChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fe0 to 0x6d0bf8 BTMusicPage::deviceNameChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0fe8 to 0x6d0c10 BTMusicPage::artistChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0ff0 to 0x6d0c28 BTMusicPage::coverPathChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d0ff8 to 0x6d0c40 BTMusicPage::coverColorChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d1000 to 0x6d0c58 BTMusicPage::lyric1Changed (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d1008 to 0x6d0c70 BTMusicPage::lyric2Changed (external=false
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d0f60) */

void FUN_006d0d78(BTMusicPage *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined2 uVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  int iVar6;
  QString *pQVar7;
  BTMusicPage *pBVar8;
  QArrayData *pQVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  
  if (param_2 != 0) {
    if (param_2 != 10) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        pQVar7 = (QString *)*param_4;
        switch(param_3) {
        case 0:
          BTMusicPage::setTitle(param_1,pQVar7);
          return;
        case 1:
          BTMusicPage::setDeviceName(param_1,pQVar7);
          return;
        case 2:
          BTMusicPage::setArtist(param_1,pQVar7);
          return;
        case 3:
          BTMusicPage::setCoverPath(param_1,pQVar7);
          return;
        case 4:
          BTMusicPage::setCoverColor(param_1,(QColor *)pQVar7);
          return;
        case 5:
          FUN_0069b7d8();
          return;
        case 6:
          FUN_0069b838();
          return;
        case 7:
          BTMusicPage::setProgressText(param_1,pQVar7);
          return;
        case 8:
          BTMusicPage::setDurationText(param_1,pQVar7);
          return;
        case 9:
          BTMusicPage::setProgress(param_1,*(float *)pQVar7);
          return;
        case 10:
          BTMusicPage::setDuration(param_1,*(uint *)pQVar7);
          return;
        case 0xb:
          FUN_0069b898(param_1,(int)*(float *)pQVar7);
          return;
        case 0xc:
          FUN_0069b900(param_1,*pQVar7);
          return;
        case 0xd:
          BTMusicPage::setValid(param_1,(bool)*pQVar7);
          return;
        case 0xe:
          FUN_0069b920(param_1,*pQVar7);
          return;
        case 0xf:
          BTMusicPage::setIsPlaying(param_1,(bool)*pQVar7);
          return;
        case 0x10:
          FUN_0069b990(param_1,*pQVar7);
          return;
        default:
          return;
        }
      }
      pBVar8 = (BTMusicPage *)*param_4;
      switch(param_3) {
      case 0:
        piVar11 = *(int **)(param_1 + 0x28);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 1:
        piVar11 = *(int **)(param_1 + 0x30);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 2:
        piVar11 = *(int **)(param_1 + 0x38);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 3:
        piVar11 = *(int **)(param_1 + 0x40);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 4:
        uVar13 = *(undefined8 *)(param_1 + 0x4c);
        uVar1 = *(undefined2 *)(param_1 + 0x54);
        *(undefined4 *)pBVar8 = *(undefined4 *)(param_1 + 0x48);
        *(undefined8 *)(pBVar8 + 4) = uVar13;
        *(undefined2 *)(pBVar8 + 0xc) = uVar1;
        return;
      case 5:
        piVar11 = *(int **)(param_1 + 0x70);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 6:
        piVar11 = *(int **)(param_1 + 0x78);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 7:
        piVar11 = *(int **)(param_1 + 0x80);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 8:
        piVar11 = *(int **)(param_1 + 0x88);
        if (1 < *piVar11 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = *piVar11 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar8;
        *(int **)pBVar8 = piVar11;
        if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar6;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        break;
      case 9:
        goto switchD_006d0f34_caseD_9;
      case 10:
        goto switchD_006d0f34_caseD_a;
      case 0xb:
        *(float *)pBVar8 = (float)(byte)param_1[0xa0];
        return;
      case 0xc:
        goto switchD_006d0f34_caseD_c;
      case 0xd:
        goto switchD_006d0f34_caseD_d;
      case 0xe:
        goto switchD_006d0f34_caseD_e;
      case 0xf:
        goto switchD_006d0f34_caseD_f;
      case 0x10:
        goto switchD_006d0f34_caseD_10;
      default:
        goto switchD_006d0de0_default;
      }
      goto LAB_006d10b0;
    }
    puVar10 = (undefined8 *)param_4[1];
    puVar12 = (undefined4 *)*param_4;
    pcVar4 = (code *)*puVar10;
    if ((pcVar4 == BTMusicPage::titleChanged) && (puVar10[1] == 0)) {
      *puVar12 = 0;
      return;
    }
    if ((pcVar4 == BTMusicPage::deviceNameChanged) && (puVar10[1] == 0)) {
      *puVar12 = 1;
      return;
    }
    if ((pcVar4 == BTMusicPage::artistChanged) && (puVar10[1] == 0)) {
      *puVar12 = 2;
      return;
    }
    if ((pcVar4 == BTMusicPage::coverPathChanged) && (puVar10[1] == 0)) {
      *puVar12 = 3;
      return;
    }
    if ((pcVar4 == BTMusicPage::coverColorChanged) && (puVar10[1] == 0)) {
      *puVar12 = 4;
      return;
    }
    if ((pcVar4 == BTMusicPage::lyric1Changed) && (puVar10[1] == 0)) {
      *puVar12 = 5;
      return;
    }
    if (pcVar4 == BTMusicPage::lyric2Changed) {
      if (puVar10[1] == 0) {
        *puVar12 = 6;
        return;
      }
LAB_006d0e70:
      if ((pcVar4 == BTMusicPage::durationTextChanged) && (puVar10[1] == 0)) {
        *puVar12 = 8;
        return;
      }
    }
    else {
      if (pcVar4 != BTMusicPage::progressTextChanged) goto LAB_006d0e70;
      if (puVar10[1] == 0) {
        *puVar12 = 7;
        return;
      }
    }
    if (pcVar4 == BTMusicPage::progressChanged) {
      if (puVar10[1] == 0) {
        *puVar12 = 9;
        return;
      }
LAB_006d17bc:
      if (pcVar4 != BTMusicPage::volumeChanged) {
LAB_006d0eb0:
        if ((pcVar4 == BTMusicPage::muteChanged) && (puVar10[1] == 0)) {
          *puVar12 = 0xc;
          return;
        }
      }
    }
    else {
      if (pcVar4 == BTMusicPage::durationChanged) {
        if (puVar10[1] == 0) {
          *puVar12 = 10;
          return;
        }
        goto LAB_006d17bc;
      }
      if (pcVar4 != BTMusicPage::volumeChanged) goto LAB_006d0eb0;
      if (puVar10[1] == 0) {
        *puVar12 = 0xb;
        return;
      }
    }
    if (pcVar4 == BTMusicPage::validChanged) {
      if (puVar10[1] == 0) {
        *puVar12 = 0xd;
        return;
      }
    }
    else {
      if (pcVar4 != BTMusicPage::hasLyricChanged) {
        if (pcVar4 == BTMusicPage::isPlayingChanged) {
          if (puVar10[1] == 0) {
            *puVar12 = 0xf;
            return;
          }
          return;
        }
        goto LAB_006d0ef0;
      }
      if (puVar10[1] == 0) {
        *puVar12 = 0xe;
        return;
      }
    }
    if (pcVar4 == BTMusicPage::isPlayingChanged) {
      return;
    }
LAB_006d0ef0:
    if (pcVar4 != BTMusicPage::isVolumeShowChanged) {
      return;
    }
    if (puVar10[1] == 0) {
      *puVar12 = 0x10;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    BTMusicPage::titleChanged(param_1);
    return;
  case 1:
    BTMusicPage::deviceNameChanged(param_1);
    return;
  case 2:
    BTMusicPage::artistChanged(param_1);
    return;
  case 3:
    BTMusicPage::coverPathChanged(param_1);
    return;
  case 4:
    BTMusicPage::coverColorChanged(param_1);
    return;
  case 5:
    BTMusicPage::lyric1Changed(param_1);
    return;
  case 6:
    BTMusicPage::lyric2Changed(param_1);
    return;
  case 7:
    BTMusicPage::progressTextChanged(param_1);
    return;
  case 8:
    BTMusicPage::durationTextChanged(param_1);
    return;
  case 9:
    BTMusicPage::progressChanged(param_1);
    return;
  case 10:
    BTMusicPage::durationChanged(param_1);
    return;
  case 0xb:
    BTMusicPage::volumeChanged(param_1);
    return;
  case 0xc:
    BTMusicPage::muteChanged(param_1);
    return;
  case 0xd:
    BTMusicPage::validChanged(param_1);
    return;
  case 0xe:
    BTMusicPage::hasLyricChanged(param_1);
    return;
  case 0xf:
    BTMusicPage::isPlayingChanged(param_1);
    return;
  case 0x10:
    BTMusicPage::isVolumeShowChanged(param_1);
    return;
  case 0x11:
    pQVar9 = *(QArrayData **)(param_1 + 0x28);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_006d10b0;
  case 0x12:
    pQVar9 = *(QArrayData **)(param_1 + 0x30);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_006d10b0;
  case 0x13:
    pQVar9 = *(QArrayData **)(param_1 + 0x38);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_006d10b0;
  case 0x14:
    pQVar9 = *(QArrayData **)(param_1 + 0x40);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_006d10b0;
  case 0x15:
    puVar12 = (undefined4 *)*param_4;
    uVar1 = *(undefined2 *)(param_1 + 0x54);
    uVar13 = *(undefined8 *)(param_1 + 0x4c);
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = *(undefined4 *)(param_1 + 0x48);
      *(undefined8 *)(puVar12 + 1) = uVar13;
      *(undefined2 *)(puVar12 + 3) = uVar1;
    }
    break;
  case 0x16:
    pQVar9 = *(QArrayData **)(param_1 + 0x70);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_006d10b0;
  case 0x17:
    pQVar9 = *(QArrayData **)(param_1 + 0x78);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_006d10b0;
  case 0x18:
    pQVar9 = *(QArrayData **)(param_1 + 0x80);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_006d10b0;
  case 0x19:
    pQVar9 = *(QArrayData **)(param_1 + 0x88);
    if (1 < *(int *)pQVar9 + 1U) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar3) {
          *(int *)pQVar9 = *(int *)pQVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    param_4 = (undefined8 *)*param_4;
    pQVar5 = pQVar9;
    if (param_4 != (undefined8 *)0x0) {
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = pQVar9;
    }
    if (*(int *)pQVar5 == 0) goto LAB_006d10b4;
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar6 = *(int *)pQVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
LAB_006d10b0:
    if (iVar6 == 0) {
LAB_006d10b4:
      QArrayData::deallocate(pQVar5,2,8);
      return;
    }
    break;
  case 0x1a:
    pBVar8 = (BTMusicPage *)*param_4;
    if (pBVar8 == (BTMusicPage *)0x0) {
      return;
    }
switchD_006d0f34_caseD_9:
    *(undefined4 *)pBVar8 = *(undefined4 *)(param_1 + 0x90);
    break;
  case 0x1b:
    pBVar8 = (BTMusicPage *)*param_4;
    if (pBVar8 == (BTMusicPage *)0x0) {
      return;
    }
switchD_006d0f34_caseD_a:
    *(undefined4 *)pBVar8 = *(undefined4 *)(param_1 + 0x94);
    break;
  case 0x1c:
    if ((BTMusicPage *)*param_4 != (BTMusicPage *)0x0) {
      *(BTMusicPage *)*param_4 = param_1[0xa0];
    }
    break;
  case 0x1d:
    pBVar8 = (BTMusicPage *)*param_4;
    if (pBVar8 == (BTMusicPage *)0x0) {
      return;
    }
switchD_006d0f34_caseD_c:
    *pBVar8 = param_1[0xa1];
    break;
  case 0x1e:
    pBVar8 = (BTMusicPage *)*param_4;
    if (pBVar8 == (BTMusicPage *)0x0) {
      return;
    }
switchD_006d0f34_caseD_d:
    *pBVar8 = param_1[0xa2];
    break;
  case 0x1f:
    pBVar8 = (BTMusicPage *)*param_4;
    if (pBVar8 == (BTMusicPage *)0x0) {
      return;
    }
switchD_006d0f34_caseD_e:
    *pBVar8 = param_1[0xa3];
    break;
  case 0x20:
    pBVar8 = (BTMusicPage *)*param_4;
    if (pBVar8 == (BTMusicPage *)0x0) {
      return;
    }
switchD_006d0f34_caseD_f:
    *pBVar8 = param_1[0xa4];
    break;
  case 0x21:
    pBVar8 = (BTMusicPage *)*param_4;
    if (pBVar8 == (BTMusicPage *)0x0) {
      return;
    }
switchD_006d0f34_caseD_10:
    *pBVar8 = param_1[0xa5];
    break;
  case 0x22:
    BTMusicPage::setTitle(param_1,(QString *)param_4[1]);
    return;
  case 0x23:
    BTMusicPage::setDeviceName(param_1,(QString *)param_4[1]);
    return;
  case 0x24:
    BTMusicPage::setArtist(param_1,(QString *)param_4[1]);
    return;
  case 0x25:
    BTMusicPage::setCoverPath(param_1,(QString *)param_4[1]);
    return;
  case 0x26:
    BTMusicPage::setCoverColor(param_1,(QColor *)param_4[1]);
    return;
  case 0x27:
    FUN_0069b7d8(param_1,param_4[1]);
    return;
  case 0x28:
    FUN_0069b838(param_1,param_4[1]);
    return;
  case 0x29:
    BTMusicPage::setProgressText(param_1,(QString *)param_4[1]);
    return;
  case 0x2a:
    BTMusicPage::setDurationText(param_1,(QString *)param_4[1]);
    return;
  case 0x2b:
    BTMusicPage::setProgress(param_1,*(float *)param_4[1]);
    return;
  case 0x2c:
    BTMusicPage::setDuration(param_1,*(uint *)param_4[1]);
    return;
  case 0x2d:
    FUN_0069b898(param_1,*(undefined1 *)param_4[1]);
    return;
  case 0x2e:
    FUN_0069b900(param_1,*(undefined1 *)param_4[1]);
    return;
  case 0x2f:
    BTMusicPage::setValid(param_1,*(bool *)param_4[1]);
    return;
  case 0x30:
    FUN_0069b920(param_1,*(undefined1 *)param_4[1]);
    return;
  case 0x31:
    BTMusicPage::setIsPlaying(param_1,*(bool *)param_4[1]);
    return;
  case 0x32:
    FUN_0069b990(param_1,*(undefined1 *)param_4[1]);
    return;
  case 0x33:
    FUN_0069c388(param_1,param_4[1]);
    return;
  }
switchD_006d0de0_default:
  return;
}

