// 功能：调用 SettingData::screenBrightnessChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c57bc
// address: 0x6c57bc
// body: available
// range: 0x6c57bc-0x6c57bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c57bc(SettingData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  SettingData *pSVar9;
  undefined8 *puStack_10;
  undefined8 uStack_8;
  
  if (param_2 == 0) {
    if (param_3 != 6) {
      if (6 < param_3) {
        if (param_3 == 9) {
          SettingData::screenBrightnessChanged(param_1);
          return;
        }
        if (param_3 < 10) {
          if (param_3 == 7) {
            SettingData::customKey1Changed(param_1);
            return;
          }
          if (param_3 == 8) {
            SettingData::customKey1TriggerSwitchMainInterfaceChanged(param_1);
            return;
          }
          return;
        }
        if (param_3 == 0xb) {
          SettingData::signalKey1TriggerChanged(param_1);
          return;
        }
        if (param_3 < 0xb) {
          SettingData::brightnessLevelChanged(param_1);
          return;
        }
        if (param_3 == 0xc) {
          SettingData::bottomBarConfigChanged(param_1);
          return;
        }
        return;
      }
      if (param_3 == 2) {
        SettingData::is24HourFormatChanged(param_1);
        return;
      }
      if (param_3 < 3) {
        if (param_3 == 0) {
          SettingData::isMetricChanged(param_1);
          return;
        }
        if (param_3 == 1) {
          SettingData::isCelsiusChanged(param_1);
          return;
        }
        return;
      }
      if (param_3 == 4) {
        SettingData::isDepartureShutdownChanged(param_1);
        return;
      }
      if (param_3 < 5) {
        SettingData::isAudioEffectEnabledChanged(param_1);
        return;
      }
      SettingData::isAutoBrightnessChanged(param_1);
      return;
    }
LAB_006c5a58:
    SettingData::pressureUnitChanged(param_1);
    return;
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      pSVar9 = (SettingData *)*param_4;
      if (param_3 == 5) {
        *pSVar9 = param_1[0x44];
        return;
      }
      if (5 < param_3) {
        if (param_3 == 8) {
          *pSVar9 = param_1[0x58];
          return;
        }
        if (8 < param_3) {
          if (param_3 == 9) {
            *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0x48);
            return;
          }
          if (param_3 == 10) {
            FUN_005bfc40(&puStack_10,param_1 + 0x60);
            puVar7 = puStack_10;
            puStack_10 = &QListData::shared_null;
            uStack_8 = *(undefined8 *)pSVar9;
            *(undefined8 **)pSVar9 = puVar7;
            FUN_005bfc08();
            FUN_005bfc08(&puStack_10);
            return;
          }
          return;
        }
        if (param_3 == 6) {
          *pSVar9 = param_1[0x45];
          return;
        }
        if (param_3 != 7) {
          return;
        }
        piVar6 = *(int **)(param_1 + 0x50);
        if (1 < *piVar6 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = *piVar6 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar5 = *(QArrayData **)pSVar9;
        *(int **)pSVar9 = piVar6;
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
      if (param_3 == 2) {
        *pSVar9 = param_1[0x42];
        return;
      }
      if (2 < param_3) {
        if (param_3 == 3) {
          *pSVar9 = param_1[0x43];
          return;
        }
        if (param_3 == 4) {
          *(undefined4 *)pSVar9 = *(undefined4 *)(param_1 + 0x4c);
          return;
        }
        return;
      }
      if (param_3 == 0) {
        *pSVar9 = param_1[0x40];
        return;
      }
      if (param_3 == 1) {
        *pSVar9 = param_1[0x41];
        return;
      }
      return;
    }
    if (param_2 != 2) {
      return;
    }
    piVar6 = (int *)*param_4;
    if (param_3 != 4) {
      if (param_3 < 5) {
        if (param_3 == 1) {
          FUN_00632718(param_1,(char)*piVar6);
          return;
        }
        if (param_3 < 2) {
          if (param_3 == 0) {
            FUN_006326f8(param_1,(char)*piVar6);
            return;
          }
          return;
        }
        if (param_3 == 2) {
          FUN_006329b0(param_1,(char)*piVar6);
          return;
        }
        if (param_3 == 3) {
          FUN_00632d10(param_1,(char)*piVar6);
          return;
        }
        return;
      }
      if (param_3 == 7) {
        FUN_00632dc8();
        return;
      }
      if (7 < param_3) {
        if (param_3 == 8) {
          FUN_00632fd8(param_1,(char)*piVar6);
          return;
        }
        if (param_3 == 10) {
          FUN_006337a0();
          return;
        }
        return;
      }
      if (param_3 == 5) {
        FUN_00632d60(param_1,(char)*piVar6);
        return;
      }
      if (param_3 == 6) {
        FUN_00632e60(param_1,(char)*piVar6);
        return;
      }
      return;
    }
    if (*piVar6 == *(int *)(param_1 + 0x4c)) {
      return;
    }
    *(int *)(param_1 + 0x4c) = *piVar6;
    goto LAB_006c5a58;
  }
  puVar7 = (undefined8 *)param_4[1];
  puVar8 = (undefined4 *)*param_4;
  pcVar4 = (code *)*puVar7;
  if ((pcVar4 == SettingData::isMetricChanged) && (puVar7[1] == 0)) {
    *puVar8 = 0;
    return;
  }
  if ((pcVar4 == SettingData::isCelsiusChanged) && (puVar7[1] == 0)) {
    *puVar8 = 1;
    return;
  }
  if ((pcVar4 == SettingData::is24HourFormatChanged) && (puVar7[1] == 0)) {
    *puVar8 = 2;
    return;
  }
  if ((pcVar4 == SettingData::isAudioEffectEnabledChanged) && (puVar7[1] == 0)) {
    *puVar8 = 3;
    return;
  }
  if ((pcVar4 == SettingData::isDepartureShutdownChanged) && (puVar7[1] == 0)) {
    *puVar8 = 4;
    return;
  }
  if (pcVar4 == SettingData::isAutoBrightnessChanged) {
    if (puVar7[1] == 0) {
      *puVar8 = 5;
      return;
    }
LAB_006c5b68:
    if (pcVar4 != SettingData::customKey1Changed) {
LAB_006c5900:
      if ((pcVar4 == SettingData::customKey1TriggerSwitchMainInterfaceChanged) && (puVar7[1] == 0))
      {
        *puVar8 = 8;
        return;
      }
    }
  }
  else {
    if (pcVar4 == SettingData::pressureUnitChanged) {
      if (puVar7[1] == 0) {
        *puVar8 = 6;
        return;
      }
      goto LAB_006c5b68;
    }
    if (pcVar4 != SettingData::customKey1Changed) goto LAB_006c5900;
    if (puVar7[1] == 0) {
      *puVar8 = 7;
      return;
    }
  }
  if (pcVar4 == SettingData::screenBrightnessChanged) {
    if (puVar7[1] == 0) {
      *puVar8 = 9;
      return;
    }
  }
  else {
    if (pcVar4 != SettingData::brightnessLevelChanged) {
      if (pcVar4 == SettingData::signalKey1TriggerChanged) {
        if (puVar7[1] == 0) {
          *puVar8 = 0xb;
          return;
        }
        return;
      }
      goto LAB_006c5940;
    }
    if (puVar7[1] == 0) {
      *puVar8 = 10;
      return;
    }
  }
  if (pcVar4 == SettingData::signalKey1TriggerChanged) {
    return;
  }
LAB_006c5940:
  if (pcVar4 != SettingData::bottomBarConfigChanged) {
    return;
  }
  if (puVar7[1] == 0) {
    *puVar8 = 0xc;
    return;
  }
  return;
}

