// 功能：调用 BackdDoorPage::indexChanged 处理状态变化。
// rea decompile_all
// name: FUN_006cb770
// address: 0x6cb770
// body: available
// range: 0x6cb770-0x6ccdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cb770(BackdDoorPage *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      BackdDoorPage::indexChanged(param_1);
      return;
    case 1:
      BackdDoorPage::logResultChanged(param_1);
      return;
    case 2:
      BackdDoorPage::wifiNameChanged(param_1);
      return;
    case 3:
      BackdDoorPage::wifiPasswordChanged(param_1);
      return;
    case 4:
      BackdDoorPage::time4GChanged(param_1);
      return;
    case 5:
      BackdDoorPage::timeBle1Changed(param_1);
      return;
    case 6:
      BackdDoorPage::timeBle2Changed(param_1);
      return;
    case 7:
      BackdDoorPage::timeMcuChanged(param_1);
      return;
    case 8:
      BackdDoorPage::timeSocChanged(param_1);
      return;
    case 9:
      BackdDoorPage::timeAppChanged(param_1);
      return;
    case 10:
      BackdDoorPage::isUsbCheckChanged(param_1);
      return;
    case 0xb:
      BackdDoorPage::imuCalibration(param_1);
      return;
    case 0xc:
      BackdDoorPage::accXChanged(param_1);
      return;
    case 0xd:
      BackdDoorPage::accYChanged(param_1);
      return;
    case 0xe:
      BackdDoorPage::accZChanged(param_1);
      return;
    case 0xf:
      BackdDoorPage::gyroXChanged(param_1);
      return;
    case 0x10:
      BackdDoorPage::gyroYChanged(param_1);
      return;
    case 0x11:
      BackdDoorPage::gyroZChanged(param_1);
      return;
    case 0x12:
      BackdDoorPage::pitchChanged(param_1);
      return;
    case 0x13:
      BackdDoorPage::rollChanged(param_1);
      return;
    case 0x14:
      BackdDoorPage::yawChanged(param_1);
      return;
    case 0x15:
      BackdDoorPage::slotUpgradeFailed(param_1,*(uint *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x30);
        return;
      case 1:
        goto switchD_006cb974_caseD_1;
      case 2:
        piVar7 = *(int **)(param_1 + 0x38);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 3:
        piVar7 = *(int **)(param_1 + 0x40);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 4:
        piVar7 = *(int **)(param_1 + 0x48);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 5:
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 7:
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 8:
        piVar7 = *(int **)(param_1 + 0x68);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 9:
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 10:
        *(bool *)param_4 = *(int *)(param_1 + 0x184) == 1;
        return;
      case 0xb:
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        piVar7 = *(int **)(param_1 + 0x80);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        piVar7 = *(int **)(param_1 + 0x88);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        piVar7 = *(int **)(param_1 + 0x98);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        piVar7 = *(int **)(param_1 + 0xa0);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        piVar7 = *(int **)(param_1 + 0xa8);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        piVar7 = *(int **)(param_1 + 0xb0);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
        piVar7 = *(int **)(param_1 + 0xb8);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      case 0x14:
        piVar7 = *(int **)(param_1 + 0xc0);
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
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = piVar7;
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
      default:
        return;
      }
    }
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_0064c110(param_1,*(undefined4 *)param_4);
      return;
    case 1:
      goto switchD_006cb7c8_caseD_1;
    case 2:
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
                    /* try { // try from 006cc670 to 006cc673 has its CatchHandler @ 006cce00 */
      FUN_0064c288(param_1,&local_8);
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
    case 3:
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
                    /* try { // try from 006cc4b8 to 006cc4bb has its CatchHandler @ 006ccdd8 */
      FUN_0064c378(param_1,&local_8);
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
    case 4:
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
                    /* try { // try from 006cc460 to 006cc463 has its CatchHandler @ 006ccdd4 */
      FUN_0064c910(param_1,&local_8);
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
    case 5:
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
                    /* try { // try from 006cc408 to 006cc40b has its CatchHandler @ 006ccde4 */
      FUN_0064ca00(param_1,&local_8);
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
    case 6:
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
                    /* try { // try from 006cc3b0 to 006cc3b3 has its CatchHandler @ 006ccdf0 */
      FUN_0064caf0(param_1,&local_8);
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
    case 7:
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
                    /* try { // try from 006cc618 to 006cc61b has its CatchHandler @ 006ccdb4 */
      FUN_0064cbe0(param_1,&local_8);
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
    case 8:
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
                    /* try { // try from 006cc5c0 to 006cc5c3 has its CatchHandler @ 006ccdf4 */
      FUN_0064ccd0(param_1,&local_8);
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
    case 9:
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
                    /* try { // try from 006cc568 to 006cc56b has its CatchHandler @ 006ccde8 */
      FUN_0064cdc0(param_1,&local_8);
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
    case 10:
      return;
    case 0xb:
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
                    /* try { // try from 006cc510 to 006cc513 has its CatchHandler @ 006cce0c */
      FUN_0064ced0(param_1,&local_8);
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
    case 0xc:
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
                    /* try { // try from 006cc358 to 006cc35b has its CatchHandler @ 006ccdd0 */
      FUN_0064cfe8(param_1,&local_8);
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
    case 0xd:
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
                    /* try { // try from 006cc300 to 006cc303 has its CatchHandler @ 006ccdec */
      FUN_0064d048(param_1,&local_8);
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
    case 0xe:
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
                    /* try { // try from 006cc2a8 to 006cc2ab has its CatchHandler @ 006cce08 */
      FUN_0064d0a8(param_1,&local_8);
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
    case 0xf:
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
                    /* try { // try from 006cc250 to 006cc253 has its CatchHandler @ 006cce04 */
      FUN_0064d108(param_1,&local_8);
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
    case 0x10:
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
                    /* try { // try from 006cc1f8 to 006cc1fb has its CatchHandler @ 006cce10 */
      FUN_0064d168(param_1,&local_8);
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
    case 0x11:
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
                    /* try { // try from 006cc1a0 to 006cc1a3 has its CatchHandler @ 006ccddc */
      FUN_0064d1c8(param_1,&local_8);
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
    case 0x12:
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
                    /* try { // try from 006cc148 to 006cc14b has its CatchHandler @ 006ccdf8 */
      FUN_0064d228(param_1,&local_8);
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
    case 0x13:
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
                    /* try { // try from 006cc0f0 to 006cc0f3 has its CatchHandler @ 006ccde0 */
      FUN_0064d288(param_1,&local_8);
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
    case 0x14:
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
                    /* try { // try from 006cc098 to 006cc09b has its CatchHandler @ 006ccdcc */
      FUN_0064d2e8(param_1,&local_8);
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
    default:
      return;
    }
  }
  puVar6 = (undefined8 *)param_4[1];
  puVar8 = (undefined4 *)*param_4;
  pcVar4 = (code *)*puVar6;
  if ((pcVar4 == BackdDoorPage::indexChanged) && (puVar6[1] == 0)) {
    *puVar8 = 0;
    return;
  }
  if ((pcVar4 == BackdDoorPage::logResultChanged) && (puVar6[1] == 0)) {
    *puVar8 = 1;
    return;
  }
  if ((pcVar4 == BackdDoorPage::wifiNameChanged) && (puVar6[1] == 0)) {
    *puVar8 = 2;
    return;
  }
  if ((pcVar4 == BackdDoorPage::wifiPasswordChanged) && (puVar6[1] == 0)) {
    *puVar8 = 3;
    return;
  }
  if ((pcVar4 == BackdDoorPage::time4GChanged) && (puVar6[1] == 0)) {
    *puVar8 = 4;
    return;
  }
  if ((pcVar4 == BackdDoorPage::timeBle1Changed) && (puVar6[1] == 0)) {
    *puVar8 = 5;
    return;
  }
  if ((pcVar4 == BackdDoorPage::timeBle2Changed) && (puVar6[1] == 0)) {
    *puVar8 = 6;
    return;
  }
  if (pcVar4 == BackdDoorPage::timeMcuChanged) {
    if (puVar6[1] == 0) {
      *puVar8 = 7;
      return;
    }
  }
  else if ((pcVar4 == BackdDoorPage::timeSocChanged) && (puVar6[1] == 0)) {
    *puVar8 = 8;
    return;
  }
  if (pcVar4 == BackdDoorPage::timeAppChanged) {
    if (puVar6[1] == 0) {
      *puVar8 = 9;
      return;
    }
LAB_006cc784:
    if (pcVar4 != BackdDoorPage::imuCalibration) {
LAB_006cb8b0:
      if ((pcVar4 == BackdDoorPage::accXChanged) && (puVar6[1] == 0)) {
        *puVar8 = 0xc;
        return;
      }
    }
  }
  else {
    if (pcVar4 == BackdDoorPage::isUsbCheckChanged) {
      if (puVar6[1] == 0) {
        *puVar8 = 10;
        return;
      }
      goto LAB_006cc784;
    }
    if (pcVar4 != BackdDoorPage::imuCalibration) goto LAB_006cb8b0;
    if (puVar6[1] == 0) {
      *puVar8 = 0xb;
      return;
    }
  }
  if (pcVar4 == BackdDoorPage::accYChanged) {
    if (puVar6[1] == 0) {
      *puVar8 = 0xd;
      return;
    }
LAB_006cc7c8:
    if (pcVar4 != BackdDoorPage::gyroXChanged) {
LAB_006cb8f0:
      if ((pcVar4 == BackdDoorPage::gyroYChanged) && (puVar6[1] == 0)) {
        *puVar8 = 0x10;
        return;
      }
    }
  }
  else {
    if (pcVar4 == BackdDoorPage::accZChanged) {
      if (puVar6[1] == 0) {
        *puVar8 = 0xe;
        return;
      }
      goto LAB_006cc7c8;
    }
    if (pcVar4 != BackdDoorPage::gyroXChanged) goto LAB_006cb8f0;
    if (puVar6[1] == 0) {
      *puVar8 = 0xf;
      return;
    }
  }
  if (pcVar4 == BackdDoorPage::gyroZChanged) {
    if (puVar6[1] == 0) {
      *puVar8 = 0x11;
      return;
    }
  }
  else {
    if (pcVar4 != BackdDoorPage::pitchChanged) {
      if (pcVar4 == BackdDoorPage::rollChanged) {
        if (puVar6[1] == 0) {
          *puVar8 = 0x13;
          return;
        }
        return;
      }
      goto LAB_006cb930;
    }
    if (puVar6[1] == 0) {
      *puVar8 = 0x12;
      return;
    }
  }
  if (pcVar4 == BackdDoorPage::rollChanged) {
    return;
  }
LAB_006cb930:
  if ((pcVar4 == BackdDoorPage::yawChanged) && (puVar6[1] == 0)) {
    *puVar8 = 0x14;
  }
  return;
switchD_006cb974_caseD_1:
  piVar7 = *(int **)(param_1 + 0x28);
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
  pQVar5 = (QArrayData *)*param_4;
  *param_4 = piVar7;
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
switchD_006cb7c8_caseD_1:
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
                    /* try { // try from 006cc6c8 to 006cc6cb has its CatchHandler @ 006ccdfc */
  FUN_0064c128(param_1,&local_8);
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

