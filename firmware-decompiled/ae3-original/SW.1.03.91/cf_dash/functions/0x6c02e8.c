// 功能：调用 BtConnectData::dashboardNameChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c02e8
// address: 0x6c02e8
// body: available
// range: 0x6c02e8-0x6c0787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c02e8(BtConnectData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  BtConnectData BVar4;
  code *pcVar5;
  QArrayData *pQVar6;
  QList *pQVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  BtConnectData *pBVar11;
  undefined8 *local_18;
  undefined8 local_10 [2];
  
  if (param_2 == 0) {
    if (param_3 == 5) {
      BtConnectData::dashboardNameChanged(param_1);
      return;
    }
    if (5 < param_3) {
      if (param_3 == 8) {
        BtConnectData::signalBluetoothConnected(param_1);
        return;
      }
      if (8 < param_3) {
        if (param_3 == 9) {
          BtConnectData::onConnectTimeout(param_1);
          return;
        }
        if (param_3 == 10) {
          BtConnectData::onBluetoothConnected(param_1);
          return;
        }
        return;
      }
      if (param_3 == 6) {
        BtConnectData::batteryChanged(param_1);
        return;
      }
      if (param_3 == 7) {
        BtConnectData::onBluetoothDisconnect(param_1);
        return;
      }
      return;
    }
    if (param_3 == 2) {
      BtConnectData::newDeviceStateChanged(param_1);
      return;
    }
    if (2 < param_3) {
      if (param_3 == 3) {
        BtConnectData::connectStateChanged(param_1);
        return;
      }
      if (param_3 == 4) {
        BtConnectData::connectDeviceNameChanged(param_1);
        return;
      }
      return;
    }
    if (param_3 == 0) {
      BtConnectData::isLoadingChanged(param_1);
      return;
    }
    if (param_3 == 1) {
      BtConnectData::pairedDeviceStateChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      pQVar7 = (QList *)*param_4;
      if (param_3 == 2) {
        QVariant::QVariant((QVariant *)local_10,pQVar7);
                    /* try { // try from 006c0720 to 006c0723 has its CatchHandler @ 006c079c */
        FUN_00604fc0(param_1,(QVariant *)local_10);
      }
      else {
        if (2 < param_3) {
          if (param_3 == 4) {
            FUN_00602b48();
            return;
          }
          if (param_3 < 4) {
            FUN_00602ae8(param_1,*(undefined4 *)pQVar7);
            return;
          }
          if (param_3 == 6) {
            FUN_00602c08(param_1,*(undefined4 *)pQVar7);
            return;
          }
          return;
        }
        if (param_3 == 0) {
          FUN_006027a8(param_1,*pQVar7);
          return;
        }
        if (param_3 != 1) {
          return;
        }
        QVariant::QVariant((QVariant *)local_10,pQVar7);
                    /* try { // try from 006c0510 to 006c0513 has its CatchHandler @ 006c0788 */
        FUN_00605040(param_1,(QVariant *)local_10);
      }
      QVariant::~QVariant((QVariant *)local_10);
      return;
    }
    pBVar11 = (BtConnectData *)*param_4;
    if (param_3 == 3) {
      *(undefined4 *)pBVar11 = *(undefined4 *)(param_1 + 0xf8);
      return;
    }
    if (param_3 < 4) {
      if (param_3 == 1) {
        param_1 = param_1 + 0xe0;
      }
      else {
        if (param_3 < 2) {
          if (param_3 == 0) {
            *pBVar11 = param_1[0xd0];
            return;
          }
          return;
        }
        param_1 = param_1 + 0xd8;
      }
      FUN_005bfc40(&local_18,param_1);
      puVar9 = local_18;
      local_18 = &QListData::shared_null;
      local_10[0] = *(undefined8 *)pBVar11;
      *(undefined8 **)pBVar11 = puVar9;
      FUN_005bfc08();
      FUN_005bfc08(&local_18);
      return;
    }
    if (param_3 == 5) {
      piVar8 = *(int **)(param_1 + 0x100);
      if (1 < *piVar8 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = *piVar8 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      pQVar6 = *(QArrayData **)pBVar11;
      *(int **)pBVar11 = piVar8;
      if (*(int *)pQVar6 == 0) goto LAB_006c0580;
      if (*(int *)pQVar6 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)pQVar6 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar2) {
          *(int *)pQVar6 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      if (4 < param_3) {
        if (param_3 == 6) {
          *(undefined4 *)pBVar11 = *(undefined4 *)(param_1 + 0x108);
          return;
        }
        if (param_3 == 7) {
          BVar4 = (BtConnectData)FUN_00602b38();
          *pBVar11 = BVar4;
          return;
        }
        return;
      }
      piVar8 = *(int **)(param_1 + 0xe8);
      if (1 < *piVar8 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = *piVar8 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      pQVar6 = *(QArrayData **)pBVar11;
      *(int **)pBVar11 = piVar8;
      if (*(int *)pQVar6 == 0) goto LAB_006c0580;
      if (*(int *)pQVar6 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)pQVar6 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar2) {
          *(int *)pQVar6 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    if (iVar3 != 0) {
      return;
    }
LAB_006c0580:
    QArrayData::deallocate(pQVar6,2,8);
    return;
  }
  puVar9 = (undefined8 *)param_4[1];
  puVar10 = (undefined4 *)*param_4;
  pcVar5 = (code *)*puVar9;
  if ((pcVar5 == BtConnectData::isLoadingChanged) && (puVar9[1] == 0)) {
    *puVar10 = 0;
    return;
  }
  if ((pcVar5 == BtConnectData::pairedDeviceStateChanged) && (puVar9[1] == 0)) {
    *puVar10 = 1;
    return;
  }
  if ((pcVar5 == BtConnectData::newDeviceStateChanged) && (puVar9[1] == 0)) {
    *puVar10 = 2;
    return;
  }
  if (pcVar5 == BtConnectData::connectStateChanged) {
    if (puVar9[1] == 0) {
      *puVar10 = 3;
      return;
    }
  }
  else if ((pcVar5 == BtConnectData::connectDeviceNameChanged) && (puVar9[1] == 0)) {
    *puVar10 = 4;
    return;
  }
  if (pcVar5 == BtConnectData::dashboardNameChanged) {
    if (puVar9[1] == 0) {
      *puVar10 = 5;
      return;
    }
  }
  else {
    if (pcVar5 != BtConnectData::batteryChanged) {
      if (pcVar5 == BtConnectData::onBluetoothDisconnect) {
        if (puVar9[1] == 0) {
          *puVar10 = 7;
          return;
        }
        return;
      }
      goto LAB_006c03fc;
    }
    if (puVar9[1] == 0) {
      *puVar10 = 6;
      return;
    }
  }
  if (pcVar5 == BtConnectData::onBluetoothDisconnect) {
    return;
  }
LAB_006c03fc:
  if ((pcVar5 == BtConnectData::signalBluetoothConnected) && (puVar9[1] == 0)) {
    *puVar10 = 8;
  }
  return;
}

