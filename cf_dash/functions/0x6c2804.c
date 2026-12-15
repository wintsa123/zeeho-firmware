// 功能：调用 ChargeData::chargeGunStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c2804
// address: 0x6c2804
// body: available
// range: 0x6c2804-0x6c2807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c2804(ChargeData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  code *pcVar6;
  QArrayData *pQVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  QArrayData *pQStack_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      ChargeData::chargeGunStateChanged(param_1);
      return;
    case 1:
      ChargeData::chargeStateChanged(param_1);
      return;
    case 2:
      ChargeData::currentChargeStateChanged(param_1);
      return;
    case 3:
      ChargeData::chargePowerChanged(param_1);
      return;
    case 4:
      ChargeData::chargeVoltageChanged(param_1);
      return;
    case 5:
      ChargeData::chargeElectricChanged(param_1);
      return;
    case 6:
      ChargeData::chargeHiUBattRmnChrgnTiChanged(param_1);
      return;
    case 7:
      ChargeData::lastChargeTimeChanged(param_1);
      return;
    case 8:
      ChargeData::lastFloatChargeTimeChanged(param_1);
      return;
    case 9:
      ChargeData::lastChargeStartPowerChanged(param_1);
      return;
    case 10:
      ChargeData::lastChargeEndPowerChanged(param_1);
      return;
    case 0xb:
      ChargeData::chargePowerVaildChanged(param_1);
      return;
    case 0xc:
      ChargeData::chargeVoltageValidChanged(param_1);
      return;
    case 0xd:
      ChargeData::chargeElectricValidChanged(param_1);
      return;
    case 0xe:
      ChargeData::singleCarInputThring(param_1);
      return;
    case 0xf:
      ChargeData::battTypeChanged(param_1);
      return;
    case 0x10:
      ChargeData::firstChargeChanged(param_1);
      return;
    case 0x11:
      ChargeData::isShowOffChagePageChanged(param_1);
      return;
    case 0x12:
      ChargeData::slotsTurnOff(param_1);
      return;
    case 0x13:
      FUN_006214b0(param_1);
      return;
    case 0x14:
      goto switchD_006c2884_caseD_14;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      piVar8 = (int *)*param_4;
      if (param_3 == 0xd) {
        FUN_00621a28(param_1,*piVar8 != 0);
        return;
      }
      if (param_3 == 0xe) {
        FUN_00621758(param_1,(char)*piVar8);
        return;
      }
      if (param_3 == 0xc) {
        FUN_00621a08(param_1,*piVar8 != 0);
        return;
      }
      return;
    }
    puVar11 = (uint *)*param_4;
    if (param_3 == 7) {
      uVar5 = FUN_00621720();
      *puVar11 = uVar5;
      return;
    }
    if (param_3 < 8) {
      if (param_3 == 3) {
        uVar5 = FUN_00621730();
        *puVar11 = uVar5 & 0xff;
        return;
      }
      if (3 < param_3) {
        if (param_3 == 5) {
          uVar5 = FUN_00621710();
          *puVar11 = uVar5;
          return;
        }
        if (param_3 < 6) {
          uVar5 = FUN_00621708();
          *puVar11 = uVar5;
          return;
        }
        uVar5 = FUN_00621718();
        *puVar11 = uVar5;
        return;
      }
      if (param_3 == 1) {
        uVar5 = FUN_006216f8();
        *puVar11 = uVar5;
        return;
      }
      if (1 < param_3) {
        uVar5 = FUN_00621700();
        *puVar11 = uVar5;
        return;
      }
      if (param_3 == 0) {
        uVar5 = FUN_006216f0();
        *puVar11 = uVar5;
        return;
      }
      return;
    }
    if (param_3 == 0xb) {
      uVar4 = FUN_006219f8();
      *(undefined1 *)puVar11 = uVar4;
      return;
    }
    if (param_3 < 0xc) {
      if (param_3 == 9) {
        uVar5 = FUN_006218e8();
        *puVar11 = uVar5;
        return;
      }
      if (param_3 < 10) {
        uVar5 = FUN_00621728();
        *puVar11 = uVar5;
        return;
      }
      uVar5 = FUN_006218f0();
      *puVar11 = uVar5;
      return;
    }
    if (param_3 == 0xd) {
      uVar5 = FUN_006219f0();
      *puVar11 = uVar5 & 0xff;
      return;
    }
    if (param_3 < 0xd) {
      uVar5 = FUN_006219e8();
      *puVar11 = uVar5 & 0xff;
      return;
    }
    if (param_3 == 0xe) {
      uVar4 = FUN_006218f8();
      *(undefined1 *)puVar11 = uVar4;
      return;
    }
    if (param_3 == 0xf) {
      uVar4 = FUN_00621900();
      *(undefined1 *)puVar11 = uVar4;
      return;
    }
    return;
  }
  puVar9 = (undefined8 *)param_4[1];
  puVar10 = (undefined4 *)*param_4;
  pcVar6 = (code *)*puVar9;
  if ((pcVar6 == ChargeData::chargeGunStateChanged) && (puVar9[1] == 0)) {
    *puVar10 = 0;
    return;
  }
  if ((pcVar6 == ChargeData::chargeStateChanged) && (puVar9[1] == 0)) {
    *puVar10 = 1;
    return;
  }
  if ((pcVar6 == ChargeData::currentChargeStateChanged) && (puVar9[1] == 0)) {
    *puVar10 = 2;
    return;
  }
  if ((pcVar6 == ChargeData::chargePowerChanged) && (puVar9[1] == 0)) {
    *puVar10 = 3;
    return;
  }
  if ((pcVar6 == ChargeData::chargeVoltageChanged) && (puVar9[1] == 0)) {
    *puVar10 = 4;
    return;
  }
  if ((pcVar6 == ChargeData::chargeElectricChanged) && (puVar9[1] == 0)) {
    *puVar10 = 5;
    return;
  }
  if (pcVar6 == ChargeData::chargeHiUBattRmnChrgnTiChanged) {
    if (puVar9[1] == 0) {
      *puVar10 = 6;
      return;
    }
LAB_006c2a2c:
    if (pcVar6 != ChargeData::lastFloatChargeTimeChanged) {
LAB_006c2924:
      if ((pcVar6 == ChargeData::lastChargeStartPowerChanged) && (puVar9[1] == 0)) {
        *puVar10 = 9;
        return;
      }
    }
  }
  else {
    if (pcVar6 == ChargeData::lastChargeTimeChanged) {
      if (puVar9[1] == 0) {
        *puVar10 = 7;
        return;
      }
      goto LAB_006c2a2c;
    }
    if (pcVar6 != ChargeData::lastFloatChargeTimeChanged) goto LAB_006c2924;
    if (puVar9[1] == 0) {
      *puVar10 = 8;
      return;
    }
  }
  if (pcVar6 == ChargeData::lastChargeEndPowerChanged) {
    if (puVar9[1] == 0) {
      *puVar10 = 10;
      return;
    }
LAB_006c2ca8:
    if (pcVar6 != ChargeData::chargeVoltageValidChanged) {
LAB_006c2964:
      if ((pcVar6 == ChargeData::chargeElectricValidChanged) && (puVar9[1] == 0)) {
        *puVar10 = 0xd;
        return;
      }
    }
  }
  else {
    if (pcVar6 == ChargeData::chargePowerVaildChanged) {
      if (puVar9[1] == 0) {
        *puVar10 = 0xb;
        return;
      }
      goto LAB_006c2ca8;
    }
    if (pcVar6 != ChargeData::chargeVoltageValidChanged) goto LAB_006c2964;
    if (puVar9[1] == 0) {
      *puVar10 = 0xc;
      return;
    }
  }
  if (pcVar6 == ChargeData::singleCarInputThring) {
    if (puVar9[1] == 0) {
      *puVar10 = 0xe;
      return;
    }
  }
  else {
    if (pcVar6 != ChargeData::battTypeChanged) {
      if (pcVar6 == ChargeData::firstChargeChanged) {
        if (puVar9[1] == 0) {
          *puVar10 = 0x10;
          return;
        }
        return;
      }
      goto LAB_006c29a4;
    }
    if (puVar9[1] == 0) {
      *puVar10 = 0xf;
      return;
    }
  }
  if (pcVar6 == ChargeData::firstChargeChanged) {
    return;
  }
LAB_006c29a4:
  if ((pcVar6 == ChargeData::isShowOffChagePageChanged) && (puVar9[1] == 0)) {
    *puVar10 = 0x11;
  }
  return;
switchD_006c2884_caseD_14:
  FUN_006215a8(&pQStack_8,param_1);
  param_4 = (undefined8 *)*param_4;
  if (param_4 != (undefined8 *)0x0) {
    pQVar7 = (QArrayData *)*param_4;
    *param_4 = pQStack_8;
    pQStack_8 = pQVar7;
  }
  if (*(int *)pQStack_8 != 0) {
    if (*(int *)pQStack_8 == -1) {
      return;
    }
    do {
      iVar1 = *(int *)pQStack_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
      if (bVar3) {
        *(int *)pQStack_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(pQStack_8,2,8);
  return;
}

