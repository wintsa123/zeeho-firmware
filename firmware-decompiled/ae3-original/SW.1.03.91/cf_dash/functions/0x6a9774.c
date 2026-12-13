// 功能：功能未能确认；可见对 mmi::four_g::defaultFourGManager、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: FUN_006a9774
// address: 0x6a9774
// body: available
// range: 0x6a9774-0x6a9cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a9b20) */
/* WARNING: Removing unreachable block (ram,0x006a9b30) */
/* WARNING: Removing unreachable block (ram,0x006a9a7c) */
/* WARNING: Removing unreachable block (ram,0x006a9a8c) */
/* WARNING: Removing unreachable block (ram,0x006a9b8c) */
/* WARNING: Removing unreachable block (ram,0x006a9b9c) */
/* WARNING: Removing unreachable block (ram,0x006a9a58) */
/* WARNING: Removing unreachable block (ram,0x006a9c84) */
/* WARNING: Removing unreachable block (ram,0x006a9a68) */
/* WARNING: Removing unreachable block (ram,0x006a9ac8) */
/* WARNING: Removing unreachable block (ram,0x006a9ad8) */
/* WARNING: Removing unreachable block (ram,0x006a9ae8) */

void FUN_006a9774(QObject *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  code *pcVar11;
  long *plVar12;
  long *plVar13;
  Connection aCStack_50 [8];
  long *local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  long *local_8;
  
  pvVar5 = operator_new(0x20);
                    /* try { // try from 006a9798 to 006a979b has its CatchHandler @ 006a9cf4 */
  FUN_006a8f50(pvVar5,param_1);
  *(void **)(param_1 + 0x38) = pvVar5;
  mmi::four_g::defaultFourGManager();
  plVar12 = *(long **)(param_1 + 0x58);
  *(code **)(param_1 + 0x50) = local_10;
  *(long **)(param_1 + 0x58) = local_8;
  local_10 = (code *)0x0;
  local_8 = (long *)0x0;
  if (plVar12 != (long *)0x0) {
    plVar13 = plVar12 + 1;
    do {
      lVar6 = *plVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar4) {
        *(int *)plVar13 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      piVar1 = (int *)((long)plVar12 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
      plVar12 = local_8;
      if (local_8 != (long *)0x0) {
        plVar13 = local_8 + 1;
        do {
          lVar6 = *plVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar4) {
            *(int *)plVar13 = (int)lVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar1 = (int *)((long)plVar12 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar12 + 0x18))(plVar12);
          }
        }
      }
    }
  }
  plVar12 = operator_new(0x28);
  *plVar12 = (long)&PTR_LAB_01006540;
  plVar12[1] = 0x100000001;
  plVar12[2] = (long)&PTR_LAB_01006480;
                    /* try { // try from 006a984c to 006a984f has its CatchHandler @ 006a9d38 */
  lVar6 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  pcVar10 = *(code **)(*plVar12 + 0x20);
  plVar12[3] = lVar6;
  plVar12[4] = (long)param_1;
  pcVar10 = (code *)(*pcVar10)(plVar12,&std::_Sp_make_shared_tag::typeinfo);
  plVar13 = *(long **)(param_1 + 0x68);
  *(code **)(param_1 + 0x60) = pcVar10;
  *(long **)(param_1 + 0x68) = plVar12;
  if (plVar13 == (long *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 0x50);
    pcVar11 = *(code **)*puVar7;
    local_10 = pcVar10;
    local_8 = plVar12;
  }
  else {
    plVar12 = plVar13 + 1;
    do {
      lVar6 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      piVar1 = (int *)((long)plVar13 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x50);
      local_10 = *(code **)(param_1 + 0x60);
      local_8 = *(long **)(param_1 + 0x68);
      pcVar11 = *(code **)*puVar7;
    }
    else {
      puVar7 = *(undefined8 **)(param_1 + 0x50);
      local_10 = *(code **)(param_1 + 0x60);
      local_8 = *(long **)(param_1 + 0x68);
      pcVar11 = *(code **)*puVar7;
    }
    if (local_8 == (long *)0x0) goto LAB_006a98d4;
  }
  plVar12 = local_8 + 1;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
    if (bVar4) {
      *(int *)plVar12 = (int)*plVar12 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_006a98d4:
                    /* try { // try from 006a98d8 to 006a98db has its CatchHandler @ 006a9d18 */
  (*pcVar11)(puVar7,&local_10);
  plVar12 = local_8;
  if (local_8 != (long *)0x0) {
    plVar13 = local_8 + 1;
    do {
      lVar6 = *plVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar4) {
        *(int *)plVar13 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar12 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
  }
  uVar8 = FUN_00643f50();
  local_20 = VehicleControllerData::signalCurrentPowerUpdated;
  uStack_18 = 0;
  local_10 = DashboardPage::slotsStartPowerChange;
  local_8 = (long *)0x0;
  puVar9 = operator_new(0x20);
  *puVar9 = 1;
  *(code **)(puVar9 + 2) =
       QtPrivate::QSlotObject<void(DashboardPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar9 + 4) = local_10;
  *(long **)(puVar9 + 6) = local_8;
  QObject::connectImpl
            ((Connection *)&local_30,uVar8,&local_20,param_1,&local_10,puVar9,0,0,
             &VehicleControllerData::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  uVar8 = FUN_0061ae00();
  local_40 = BtPhoneData::callStateChanged;
  uStack_38 = 0;
  local_30 = DashboardPage::updateBackKeyRegistration;
  uStack_28 = 0;
  puVar9 = operator_new(0x20);
  *puVar9 = 1;
  *(code **)(puVar9 + 2) =
       QtPrivate::QSlotObject<void(DashboardPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar9 + 4) = local_30;
  *(undefined8 *)(puVar9 + 6) = uStack_28;
  QObject::connectImpl
            (aCStack_50,uVar8,&local_40,param_1,(Connection *)&local_30,puVar9,0,0,
             &BtPhoneData::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_50);
  DashboardPage::slotsStartPowerChange((DashboardPage *)param_1);
  mmi::system::defaultSystemManager();
  if (local_48 != (long *)0x0) {
    plVar12 = local_48 + 1;
    do {
      lVar6 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_48 + 0x10))(local_48);
      piVar1 = (int *)((long)local_48 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  return;
}

