// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_0069694c
// address: 0x69694c
// body: available
// range: 0x69694c-0x69694f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069694c(QObject *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  long *plVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  Connection aCStack_f8 [8];
  Connection aCStack_f0 [8];
  Connection aCStack_e8 [8];
  Connection aCStack_e0 [8];
  int *piStack_d8;
  QObject *pQStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  code *pcStack_b8;
  undefined8 uStack_b0;
  code *pcStack_a8;
  undefined8 uStack_a0;
  code *pcStack_98;
  undefined8 uStack_90;
  int *piStack_88;
  QObject *pQStack_80;
  int *piStack_78;
  QObject *pQStack_70;
  QObject *pQStack_68;
  int *piStack_60;
  QObject *pQStack_58;
  QObject *pQStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  QObject *pQStack_28;
  QObject *pQStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  piStack_d8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  lVar7 = 0;
  pQStack_d0 = param_1;
  do {
    uVar8 = *(undefined8 *)(param_1 + 0x88);
    if (piStack_d8 != (int *)0x0) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piStack_d8,0x10);
        if (bVar3) {
          *piStack_d8 = *piStack_d8 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    piStack_60 = (int *)0x0;
    pQStack_58 = (QObject *)0x0;
    uStack_48 = *(undefined8 *)((long)&DAT_01006100 + lVar7);
    uStack_40 = *(undefined8 *)((long)&PTR_seatSensorSettingChanged_01006108 + lVar7);
    uStack_c8 = *(undefined8 *)((long)&PTR_seatSensorSettingChanged_01006108 + lVar7);
    uStack_c0 = *(undefined8 *)((long)&DAT_01006110 + lVar7);
    uStack_38 = *(undefined8 *)((long)&DAT_01006110 + lVar7);
    pQStack_50 = param_1;
    piStack_30 = piStack_d8;
    pQStack_28 = pQStack_d0;
    pQStack_20 = param_1;
    uStack_18 = uStack_48;
    uStack_10 = uStack_40;
    uStack_8 = uStack_38;
    puVar4 = operator_new(0x40);
    *(undefined8 *)(puVar4 + 2) = 0x696118;
    *(int **)(puVar4 + 4) = piStack_30;
    *(QObject **)(puVar4 + 6) = pQStack_28;
    *(QObject **)(puVar4 + 8) = pQStack_20;
    *puVar4 = 1;
    *(undefined8 *)(puVar4 + 10) = uStack_18;
    *(undefined8 *)(puVar4 + 0xc) = uStack_10;
    *(undefined8 *)(puVar4 + 0xe) = uStack_8;
    piStack_30 = (int *)0x0;
    pQStack_28 = (QObject *)0x0;
    QObject::connectImpl
              (aCStack_f8,uVar8,&uStack_c8,param_1,0,puVar4,0,0,
               &VehicleControllerSettingData::staticMetaObject);
    if (piStack_30 != (int *)0x0) {
      do {
        iVar1 = *piStack_30;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piStack_30,0x10);
        if (bVar3) {
          *piStack_30 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((iVar1 + -1 == 0) && (piStack_30 != (int *)0x0)) {
        operator_delete(piStack_30);
      }
    }
    QMetaObject::Connection::~Connection(aCStack_f8);
    if (piStack_60 != (int *)0x0) {
      do {
        iVar1 = *piStack_60;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piStack_60,0x10);
        if (bVar3) {
          *piStack_60 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((iVar1 + -1 == 0) && (piStack_60 != (int *)0x0)) {
        operator_delete(piStack_60);
      }
    }
    lVar7 = lVar7 + 0x18;
  } while (lVar7 != 0x30);
  uVar8 = *(undefined8 *)(param_1 + 0x80);
  if (piStack_d8 != (int *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_d8,0x10);
      if (bVar3) {
        *piStack_d8 = *piStack_d8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  piStack_78 = piStack_d8;
  pQStack_70 = pQStack_d0;
  pcStack_b8 = SettingData::isDepartureShutdownChanged;
  uStack_b0 = 0;
  piStack_30 = (int *)0x0;
  pQStack_28 = (QObject *)0x0;
  pQStack_68 = param_1;
  pQStack_20 = param_1;
  puVar4 = operator_new(0x28);
  *puVar4 = 1;
  *(int **)(puVar4 + 4) = piStack_78;
  *(QObject **)(puVar4 + 6) = pQStack_70;
  *(QObject **)(puVar4 + 8) = pQStack_68;
  *(undefined1 **)(puVar4 + 2) = &LAB_00696438;
  piStack_78 = (int *)0x0;
  pQStack_70 = (QObject *)0x0;
  QObject::connectImpl
            (aCStack_f0,uVar8,&pcStack_b8,param_1,0,puVar4,0,0,&SettingData::staticMetaObject);
  if (piStack_78 != (int *)0x0) {
    do {
      iVar1 = *piStack_78;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_78,0x10);
      if (bVar3) {
        *piStack_78 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (piStack_78 != (int *)0x0)) {
      operator_delete(piStack_78);
    }
  }
  QMetaObject::Connection::~Connection(aCStack_f0);
  if (piStack_30 != (int *)0x0) {
    do {
      iVar1 = *piStack_30;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_30,0x10);
      if (bVar3) {
        *piStack_30 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (piStack_30 != (int *)0x0)) {
      operator_delete(piStack_30);
    }
  }
  piStack_30 = (int *)CONCAT44(piStack_30._4_4_,0x14);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) != 0) {
    plVar5 = (long *)FUN_0065d118(param_1 + 0x58,&piStack_30,0);
    if (*plVar5 != *(long *)(param_1 + 0x58)) {
      uVar6 = *(undefined4 *)(*plVar5 + 0x10);
      goto LAB_00696bdc;
    }
  }
  uVar6 = 0xffffffff;
LAB_00696bdc:
  uVar8 = *(undefined8 *)(param_1 + 0x80);
  if (piStack_d8 != (int *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_d8,0x10);
      if (bVar3) {
        *piStack_d8 = *piStack_d8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  piStack_60 = piStack_d8;
  pQStack_58 = pQStack_d0;
  pcStack_a8 = SettingData::isAutoBrightnessChanged;
  uStack_a0 = 0;
  pQStack_50 = (QObject *)CONCAT44(pQStack_50._4_4_,uVar6);
  piStack_30 = (int *)0x0;
  pQStack_28 = (QObject *)0x0;
  pQStack_20 = (QObject *)CONCAT44(pQStack_20._4_4_,uVar6);
  puVar4 = operator_new(0x28);
  *puVar4 = 1;
  *(int **)(puVar4 + 4) = piStack_60;
  *(QObject **)(puVar4 + 6) = pQStack_58;
  puVar4[8] = pQStack_50._0_4_;
  *(code **)(puVar4 + 2) = FUN_00694d00;
  piStack_60 = (int *)0x0;
  pQStack_58 = (QObject *)0x0;
  QObject::connectImpl
            (aCStack_e8,uVar8,&pcStack_a8,param_1,0,puVar4,0,0,&SettingData::staticMetaObject);
  if (piStack_60 != (int *)0x0) {
    do {
      iVar1 = *piStack_60;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_60,0x10);
      if (bVar3) {
        *piStack_60 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (piStack_60 != (int *)0x0)) {
      operator_delete(piStack_60);
    }
  }
  QMetaObject::Connection::~Connection(aCStack_e8);
  if (piStack_30 != (int *)0x0) {
    do {
      iVar1 = *piStack_30;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_30,0x10);
      if (bVar3) {
        *piStack_30 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (piStack_30 != (int *)0x0)) {
      operator_delete(piStack_30);
    }
  }
  uVar8 = *(undefined8 *)(param_1 + 0x80);
  if (piStack_d8 != (int *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_d8,0x10);
      if (bVar3) {
        *piStack_d8 = *piStack_d8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  uStack_90 = 0;
  piStack_88 = piStack_d8;
  pcStack_98 = SettingData::brightnessLevelChanged;
  pQStack_80 = pQStack_d0;
  piStack_30 = (int *)0x0;
  pQStack_28 = (QObject *)0x0;
  puVar4 = operator_new(0x20);
  *puVar4 = 1;
  *(undefined1 **)(puVar4 + 2) = &LAB_006956c0;
  *(int **)(puVar4 + 4) = piStack_88;
  *(QObject **)(puVar4 + 6) = pQStack_80;
  piStack_88 = (int *)0x0;
  pQStack_80 = (QObject *)0x0;
  QObject::connectImpl
            (aCStack_e0,uVar8,&pcStack_98,param_1,0,puVar4,0,0,&SettingData::staticMetaObject);
  if (piStack_88 != (int *)0x0) {
    do {
      iVar1 = *piStack_88;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_88,0x10);
      if (bVar3) {
        *piStack_88 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (piStack_88 != (int *)0x0)) {
      operator_delete(piStack_88);
    }
  }
  QMetaObject::Connection::~Connection(aCStack_e0);
  if (piStack_30 != (int *)0x0) {
    do {
      iVar1 = *piStack_30;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_30,0x10);
      if (bVar3) {
        *piStack_30 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (piStack_30 != (int *)0x0)) {
      operator_delete(piStack_30);
    }
  }
  if (piStack_d8 != (int *)0x0) {
    do {
      iVar1 = *piStack_d8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_d8,0x10);
      if (bVar3) {
        *piStack_d8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (piStack_d8 != (int *)0x0)) {
      operator_delete(piStack_d8);
    }
  }
  return;
}

