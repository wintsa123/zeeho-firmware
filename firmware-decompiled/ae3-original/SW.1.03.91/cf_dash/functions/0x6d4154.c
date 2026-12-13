// 功能：调用 DashboardPage::tabNumChanged 处理状态变化。
// rea decompile_all
// name: FUN_006d4154
// address: 0x6d4154
// body: available
// range: 0x6d4154-0x6d4157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d4154(DashboardPage *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  DashboardPage DVar4;
  QArrayData *pQVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  DashboardPage *pDVar10;
  undefined8 *puStack_10;
  QArrayData *pQStack_8;
  
  if (param_2 == 0) {
    if (param_3 == 6) {
      DashboardPage::tabNumChanged(param_1);
      return;
    }
    if (6 < param_3) {
      if (param_3 == 9) {
        DashboardPage::isFourGConnectedChanged(param_1);
        return;
      }
      if (param_3 < 10) {
        if (param_3 == 7) {
          DashboardPage::chargeAnimChanged(param_1);
          return;
        }
        if (param_3 == 8) {
          DashboardPage::isRequestingFourGChanged(param_1);
          return;
        }
        return;
      }
      if (param_3 == 0xb) {
        DashboardPage::slotsStartPowerChange(param_1);
        return;
      }
      if (param_3 < 0xb) {
        FUN_006a8e20();
        return;
      }
      if (param_3 != 0xc) {
        return;
      }
      FUN_006ab210(&pQStack_8);
      param_4 = (undefined8 *)*param_4;
      if (param_4 != (undefined8 *)0x0) {
        pQVar5 = (QArrayData *)*param_4;
        *param_4 = pQStack_8;
        pQStack_8 = pQVar5;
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
    if (param_3 == 2) {
      DashboardPage::signalVehicleInfoPageChange(param_1,*(int *)param_4[1]);
      return;
    }
    if (param_3 < 3) {
      if (param_3 == 0) {
        DashboardPage::hasQrCodeChanged(param_1);
        return;
      }
      if (param_3 == 1) {
        DashboardPage::signalChangeLeftWindowIndex(param_1,*(int *)param_4[1],*(int *)param_4[2]);
        return;
      }
      return;
    }
    if (param_3 == 4) {
      DashboardPage::isShowCodeChanged(param_1);
      return;
    }
    if (param_3 < 5) {
      DashboardPage::isCatMiaoChanged(param_1);
      return;
    }
    DashboardPage::initQrCodesignal(param_1);
    return;
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      pDVar10 = (DashboardPage *)*param_4;
      if (param_3 == 3) {
        FUN_005bfc40(&puStack_10,param_1 + 0x28);
        puVar8 = puStack_10;
        puStack_10 = &QListData::shared_null;
        pQStack_8 = *(QArrayData **)pDVar10;
        *(undefined8 **)pDVar10 = puVar8;
        FUN_005bfc08();
        FUN_005bfc08(&puStack_10);
        return;
      }
      if (param_3 < 4) {
        if (param_3 == 1) {
          DVar4 = (DashboardPage)FUN_006a88a0();
          *pDVar10 = DVar4;
          return;
        }
        if (1 < param_3) {
          DVar4 = (DashboardPage)FUN_006a82f8();
          *pDVar10 = DVar4;
          return;
        }
        if (param_3 == 0) {
          *pDVar10 = param_1[0x74];
          return;
        }
        return;
      }
      if (param_3 == 5) {
        *pDVar10 = param_1[0x78];
        return;
      }
      if (param_3 < 5) {
        *pDVar10 = param_1[0x76];
        return;
      }
      if (param_3 == 6) {
        *pDVar10 = param_1[0x77];
        return;
      }
      return;
    }
    if (param_2 != 2) {
      return;
    }
    puVar7 = (undefined1 *)*param_4;
    if (param_3 == 4) {
      FUN_006a88c8(param_1,*puVar7);
      return;
    }
    if (param_3 < 5) {
      if (param_3 == 0) {
        FUN_006a8ca8(param_1,*puVar7);
        return;
      }
      if (param_3 == 1) {
        FUN_006a88a8(param_1,*puVar7);
        return;
      }
      return;
    }
    if (param_3 == 5) {
      FUN_006a8ba0(param_1,*puVar7);
      return;
    }
    if (param_3 == 6) {
      FUN_006a8bc0(param_1,*puVar7);
      return;
    }
    return;
  }
  puVar8 = (undefined8 *)param_4[1];
  puVar9 = (undefined4 *)*param_4;
  pcVar6 = (code *)*puVar8;
  if ((pcVar6 == DashboardPage::hasQrCodeChanged) && (puVar8[1] == 0)) {
    *puVar9 = 0;
    return;
  }
  if ((pcVar6 == DashboardPage::signalChangeLeftWindowIndex) && (puVar8[1] == 0)) {
    *puVar9 = 1;
    return;
  }
  if ((pcVar6 == DashboardPage::signalVehicleInfoPageChange) && (puVar8[1] == 0)) {
    *puVar9 = 2;
    return;
  }
  if ((pcVar6 == DashboardPage::isCatMiaoChanged) && (puVar8[1] == 0)) {
    *puVar9 = 3;
    return;
  }
  if ((pcVar6 == DashboardPage::isShowCodeChanged) && (puVar8[1] == 0)) {
    *puVar9 = 4;
    return;
  }
  if ((pcVar6 == DashboardPage::initQrCodesignal) && (puVar8[1] == 0)) {
    *puVar9 = 5;
    return;
  }
  if (pcVar6 == DashboardPage::tabNumChanged) {
    if (puVar8[1] == 0) {
      *puVar9 = 6;
      return;
    }
  }
  else {
    if (pcVar6 != DashboardPage::chargeAnimChanged) {
      if (pcVar6 == DashboardPage::isRequestingFourGChanged) {
        if (puVar8[1] == 0) {
          *puVar9 = 8;
          return;
        }
        return;
      }
      goto LAB_006d42f0;
    }
    if (puVar8[1] == 0) {
      *puVar9 = 7;
      return;
    }
  }
  if (pcVar6 == DashboardPage::isRequestingFourGChanged) {
    return;
  }
LAB_006d42f0:
  if ((pcVar6 == DashboardPage::isFourGConnectedChanged) && (puVar8[1] == 0)) {
    *puVar9 = 9;
  }
  return;
}

