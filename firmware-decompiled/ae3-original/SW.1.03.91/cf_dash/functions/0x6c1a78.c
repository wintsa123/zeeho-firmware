// 功能：调用 BtPhoneData::recordListChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c1a78
// address: 0x6c1a78
// body: available
// range: 0x6c1a78-0x6c233b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c1a78(BtPhoneData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  QList *pQVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  BtPhoneData *pBVar10;
  undefined8 *local_18;
  QArrayData *local_10 [2];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      BtPhoneData::recordListChanged(param_1);
      return;
    case 1:
      BtPhoneData::connectedNameChanged(param_1);
      return;
    case 2:
      BtPhoneData::contactNameChanged(param_1);
      return;
    case 3:
      BtPhoneData::callDurationChanged(param_1);
      return;
    case 4:
      BtPhoneData::callStateChanged(param_1);
      return;
    case 5:
      BtPhoneData::signalStartCallTimer(param_1);
      return;
    case 6:
      BtPhoneData::signalResetCallTimer(param_1);
      return;
    case 7:
      BtPhoneData::signalStopCallTimer(param_1);
      return;
    case 8:
      BtPhoneData::signalShowCallPage(param_1);
      return;
    case 9:
      BtPhoneData::signalHideCallPage(param_1);
      return;
    case 10:
      BtPhoneData::isIgnoreCallChanged(param_1);
      return;
    case 0xb:
      BtPhoneData::signalCallWaiting(param_1);
      return;
    case 0xc:
      BtPhoneData::hasWaitingCallChanged(param_1);
      return;
    case 0xd:
      BtPhoneData::waitingCallNumberChanged(param_1);
      return;
    case 0xe:
      BtPhoneData::waitingCallNameChanged(param_1);
      return;
    case 0xf:
      BtPhoneData::showCallingInfoChanged(param_1);
      return;
    case 0x10:
      BtPhoneData::callingNameChanged(param_1);
      return;
    case 0x11:
      BtPhoneData::isLoadingChanged(param_1);
      return;
    case 0x12:
      BtPhoneData::inPhoneSectionChanged(param_1);
      return;
    case 0x13:
      BtPhoneData::startCallTimer(param_1);
      return;
    case 0x14:
      BtPhoneData::resetCallTimer(param_1);
      return;
    case 0x15:
      BtPhoneData::stopCallTimer(param_1);
      return;
    case 0x16:
      BtPhoneData::slotShowCallPage(param_1);
      return;
    case 0x17:
      BtPhoneData::slotHideCallPage(param_1);
      return;
    case 0x18:
      BtPhoneData::clearRecordList(param_1);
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
      pQVar6 = (QList *)*param_4;
      if (param_3 == 3) {
        FUN_00619020();
        return;
      }
      if (param_3 < 4) {
        if (param_3 == 1) {
          FUN_00618f60();
          return;
        }
        if (1 < param_3) {
          FUN_00618fc0();
          return;
        }
        if (param_3 == 0) {
          QVariant::QVariant((QVariant *)local_10,pQVar6);
                    /* try { // try from 006c1d38 to 006c1d3b has its CatchHandler @ 006c2388 */
          FUN_0061b680(param_1,(QVariant *)local_10);
          QVariant::~QVariant((QVariant *)local_10);
          return;
        }
        return;
      }
      if (param_3 == 5) {
        local_10[0] = *(QArrayData **)pQVar6;
        if (1 < *(int *)local_10[0] + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
            if (bVar3) {
              *(int *)local_10[0] = *(int *)local_10[0] + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
                    /* try { // try from 006c20ac to 006c20af has its CatchHandler @ 006c233c */
        FUN_00619a00(param_1,local_10);
        if (*(int *)local_10[0] != 0) {
          if (*(int *)local_10[0] == -1) {
            return;
          }
          do {
            iVar1 = *(int *)local_10[0];
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
            if (bVar3) {
              *(int *)local_10[0] = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(local_10[0],2,8);
        return;
      }
      if (param_3 < 5) {
        FUN_006199e0(param_1,*pQVar6);
        return;
      }
      if (param_3 == 6) {
        FUN_00619080(param_1,*(undefined4 *)pQVar6);
        return;
      }
      if (param_3 == 7) {
        FUN_00618d40(param_1,*pQVar6);
        return;
      }
      return;
    }
    pBVar10 = (BtPhoneData *)*param_4;
    if (param_3 == 6) {
      *(undefined4 *)pBVar10 = *(undefined4 *)(param_1 + 0x68);
      return;
    }
    if (param_3 < 7) {
      if (param_3 == 2) {
        piVar7 = *(int **)(param_1 + 0x58);
        if (1 < *piVar7 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = *piVar7 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar10;
        *(int **)pBVar10 = piVar7;
        if (*(int *)pQVar5 == 0) goto LAB_006c1f80;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      else if (param_3 < 3) {
        if (param_3 == 0) {
          FUN_005bfc40(&local_18,param_1 + 0x48);
          puVar8 = local_18;
          local_18 = &QListData::shared_null;
          local_10[0] = *(QArrayData **)pBVar10;
          *(undefined8 **)pBVar10 = puVar8;
          FUN_005bfc08();
          FUN_005bfc08(&local_18);
          return;
        }
        if (param_3 != 1) {
          return;
        }
        piVar7 = *(int **)(param_1 + 0x50);
        if (1 < *piVar7 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = *piVar7 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pBVar10;
        *(int **)pBVar10 = piVar7;
        if (*(int *)pQVar5 == 0) goto LAB_006c1f80;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      else {
        if (param_3 == 4) {
          *pBVar10 = param_1[0x89];
          return;
        }
        if (param_3 < 5) {
          piVar7 = *(int **)(param_1 + 0x60);
          if (1 < *piVar7 + 1U) {
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = *piVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          pQVar5 = *(QArrayData **)pBVar10;
          *(int **)pBVar10 = piVar7;
          if (*(int *)pQVar5 == 0) goto LAB_006c1f80;
          if (*(int *)pQVar5 == -1) {
            return;
          }
          do {
            iVar1 = *(int *)pQVar5 + -1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar3) {
              *(int *)pQVar5 = iVar1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        else {
          piVar7 = *(int **)(param_1 + 0x90);
          if (1 < *piVar7 + 1U) {
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = *piVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          pQVar5 = *(QArrayData **)pBVar10;
          *(int **)pBVar10 = piVar7;
          if (*(int *)pQVar5 == 0) goto LAB_006c1f80;
          if (*(int *)pQVar5 == -1) {
            return;
          }
          do {
            iVar1 = *(int *)pQVar5 + -1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar3) {
              *(int *)pQVar5 = iVar1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
      }
    }
    else if (param_3 == 9) {
      piVar7 = *(int **)(param_1 + 0x70);
      if (1 < *piVar7 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = *piVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pBVar10;
      *(int **)pBVar10 = piVar7;
      if (*(int *)pQVar5 == 0) goto LAB_006c1f80;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)pQVar5 + -1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      if (param_3 < 10) {
        if (param_3 == 7) {
          *pBVar10 = param_1[0x44];
          return;
        }
        if (param_3 == 8) {
          *pBVar10 = param_1[0x6c];
          return;
        }
        return;
      }
      if (param_3 == 0xb) {
        *pBVar10 = param_1[0x98];
        return;
      }
      if (10 < param_3) {
        if (param_3 == 0xc) {
          *pBVar10 = param_1[0x88];
          return;
        }
        return;
      }
      piVar7 = *(int **)(param_1 + 0x78);
      if (1 < *piVar7 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = *piVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar5 = *(QArrayData **)pBVar10;
      *(int **)pBVar10 = piVar7;
      if (*(int *)pQVar5 == 0) goto LAB_006c1f80;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)pQVar5 + -1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    if (iVar1 != 0) {
      return;
    }
LAB_006c1f80:
    QArrayData::deallocate(pQVar5,2,8);
    return;
  }
  puVar8 = (undefined8 *)param_4[1];
  puVar9 = (undefined4 *)*param_4;
  pcVar4 = (code *)*puVar8;
  if ((pcVar4 == BtPhoneData::recordListChanged) && (puVar8[1] == 0)) {
    *puVar9 = 0;
    return;
  }
  if ((pcVar4 == BtPhoneData::connectedNameChanged) && (puVar8[1] == 0)) {
    *puVar9 = 1;
    return;
  }
  if ((pcVar4 == BtPhoneData::contactNameChanged) && (puVar8[1] == 0)) {
    *puVar9 = 2;
    return;
  }
  if ((pcVar4 == BtPhoneData::callDurationChanged) && (puVar8[1] == 0)) {
    *puVar9 = 3;
    return;
  }
  if ((pcVar4 == BtPhoneData::callStateChanged) && (puVar8[1] == 0)) {
    *puVar9 = 4;
    return;
  }
  if ((pcVar4 == BtPhoneData::signalStartCallTimer) && (puVar8[1] == 0)) {
    *puVar9 = 5;
    return;
  }
  if ((pcVar4 == BtPhoneData::signalResetCallTimer) && (puVar8[1] == 0)) {
    *puVar9 = 6;
    return;
  }
  if (pcVar4 == BtPhoneData::signalStopCallTimer) {
    if (puVar8[1] == 0) {
      *puVar9 = 7;
      return;
    }
LAB_006c1d68:
    if (pcVar4 != BtPhoneData::signalHideCallPage) {
LAB_006c1bb4:
      if ((pcVar4 == BtPhoneData::isIgnoreCallChanged) && (puVar8[1] == 0)) {
        *puVar9 = 10;
        return;
      }
    }
  }
  else {
    if (pcVar4 == BtPhoneData::signalShowCallPage) {
      if (puVar8[1] == 0) {
        *puVar9 = 8;
        return;
      }
      goto LAB_006c1d68;
    }
    if (pcVar4 != BtPhoneData::signalHideCallPage) goto LAB_006c1bb4;
    if (puVar8[1] == 0) {
      *puVar9 = 9;
      return;
    }
  }
  if (pcVar4 == BtPhoneData::signalCallWaiting) {
    if (puVar8[1] == 0) {
      *puVar9 = 0xb;
      return;
    }
LAB_006c2034:
    if (pcVar4 != BtPhoneData::waitingCallNumberChanged) {
LAB_006c1bf4:
      if ((pcVar4 == BtPhoneData::waitingCallNameChanged) && (puVar8[1] == 0)) {
        *puVar9 = 0xe;
        return;
      }
    }
  }
  else {
    if (pcVar4 == BtPhoneData::hasWaitingCallChanged) {
      if (puVar8[1] == 0) {
        *puVar9 = 0xc;
        return;
      }
      goto LAB_006c2034;
    }
    if (pcVar4 != BtPhoneData::waitingCallNumberChanged) goto LAB_006c1bf4;
    if (puVar8[1] == 0) {
      *puVar9 = 0xd;
      return;
    }
  }
  if (pcVar4 == BtPhoneData::showCallingInfoChanged) {
    if (puVar8[1] == 0) {
      *puVar9 = 0xf;
      return;
    }
  }
  else {
    if (pcVar4 != BtPhoneData::callingNameChanged) {
      if (pcVar4 == BtPhoneData::isLoadingChanged) {
        if (puVar8[1] == 0) {
          *puVar9 = 0x11;
          return;
        }
        return;
      }
      goto LAB_006c1c34;
    }
    if (puVar8[1] == 0) {
      *puVar9 = 0x10;
      return;
    }
  }
  if (pcVar4 == BtPhoneData::isLoadingChanged) {
    return;
  }
LAB_006c1c34:
  if ((pcVar4 == BtPhoneData::inPhoneSectionChanged) && (puVar8[1] == 0)) {
    *puVar9 = 0x12;
  }
  return;
}

