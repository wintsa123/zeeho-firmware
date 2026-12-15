// 功能：功能未能确认；可见对 QObject::QObject、mmi::power::defaultPowerManager 的调用。
// rea decompile_all
// name: FUN_005f9d50
// address: 0x5f9d50
// body: available
// range: 0x5f9d50-0x5fa007 inclusive
// range: 0x5fa648-0x5fa7b7 inclusive
// range: 0x5fa818-0x5fa847 inclusive
// range: 0x5fa870-0x5fa89f inclusive
// range: 0x5fa970-0x5faa33 inclusive
// range: 0x5facdc-0x5fad03 inclusive
// range: 0x5fad4c-0x5fad5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5fa004 to 0x5fb4e0 FUN_005fb4e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005fa9ac) */
/* WARNING: Removing unreachable block (ram,0x005fa9bc) */
/* WARNING: Removing unreachable block (ram,0x005fa818) */
/* WARNING: Removing unreachable block (ram,0x005fa828) */
/* WARNING: Removing unreachable block (ram,0x005fa870) */
/* WARNING: Removing unreachable block (ram,0x005fa880) */

void FUN_005f9d50(QObject *param_1,QObject *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  QTimer *pQVar8;
  undefined4 *puVar9;
  long *plVar10;
  Connection aCStack_1d8 [8];
  Connection aCStack_1d0 [72];
  QArrayData *local_188;
  QArrayData *local_180;
  QArrayData *local_178;
  undefined8 local_170;
  long *local_168;
  code *local_130;
  undefined8 uStack_128;
  code *local_120;
  undefined8 uStack_118;
  code *local_110;
  undefined8 uStack_108;
  code *local_100;
  undefined8 uStack_f8;
  
  QObject::QObject(param_1,param_2);
  param_1[0x10] = (QObject)0x1;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined ***)param_1 = &PTR_LAB_010077e0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 2;
  param_1[0x3c] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  param_1[0x68] = (QObject)0x1;
  *(undefined4 *)(param_1 + 0x6c) = 2;
  param_1[0x70] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  param_1[0x88] = (QObject)0x0;
  param_1[0x89] = (QObject)0x0;
  param_1[0x8a] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  param_1[0x94] = (QObject)0x0;
  param_1[0x95] = (QObject)0x0;
  param_1[0x96] = (QObject)0x1;
  param_1[0x97] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
                    /* try { // try from 005f9df0 to 005f9edb has its CatchHandler @ 005fadb0 */
  mmi::power::defaultPowerManager();
  plVar10 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = local_170;
  *(long **)(param_1 + 0x20) = local_168;
  local_170 = 0;
  local_168 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
    do {
      lVar7 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_168;
      if (local_168 != (long *)0x0) {
        plVar1 = local_168 + 1;
        do {
          lVar7 = *plVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = (int)lVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*local_168 + 0x10))(local_168);
          piVar2 = (int *)((long)plVar10 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  puVar6 = operator_new(0x20);
  puVar6[1] = 0x100000001;
  plVar10 = *(long **)(param_1 + 0x30);
  *puVar6 = &PTR_LAB_01004578;
  puVar6[2] = &PTR_onVehiclePowerStatus_01004540;
  puVar6[3] = param_1;
  *(undefined8 **)(param_1 + 0x28) = puVar6 + 2;
  *(undefined8 **)(param_1 + 0x30) = puVar6;
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
    do {
      lVar7 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  QMetaObject::normalizedType("WarnType");
                    /* try { // try from 005f9efc to 005f9eff has its CatchHandler @ 005fae18 */
  QMetaType::registerNormalizedType
            (&local_188,QtMetaTypePrivate::QMetaTypeFunctionHelper<WarnType,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WarnType,true>::Construct,4,0x14,0);
  if (*(int *)local_188 == 0) {
LAB_005fa650:
    QArrayData::deallocate(local_188,1,8);
  }
  else if (*(int *)local_188 != -1) {
    do {
      iVar3 = *(int *)local_188;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_188,0x10);
      if (bVar5) {
        *(int *)local_188 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005fa650;
  }
                    /* try { // try from 005f9f38 to 005f9f3b has its CatchHandler @ 005fadb0 */
  QMetaObject::normalizedType("std::string");
                    /* try { // try from 005f9f5c to 005f9f5f has its CatchHandler @ 005fae30 */
  QMetaType::registerNormalizedType
            (&local_180,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Construct,0x20,3
             ,0);
  if (*(int *)local_180 == 0) {
LAB_005fa7a8:
    QArrayData::deallocate(local_180,1,8);
  }
  else if (*(int *)local_180 != -1) {
    do {
      iVar3 = *(int *)local_180;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_180,0x10);
      if (bVar5) {
        *(int *)local_180 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005fa7a8;
  }
                    /* try { // try from 005f9f98 to 005f9f9b has its CatchHandler @ 005fadb0 */
  QMetaObject::normalizedType("OtaStatus");
                    /* try { // try from 005f9fbc to 005f9fbf has its CatchHandler @ 005fae2c */
  QMetaType::registerNormalizedType
            (&local_178,QtMetaTypePrivate::QMetaTypeFunctionHelper<OtaStatus,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<OtaStatus,true>::Construct,4,0x14,0);
  if (*(int *)local_178 == 0) {
LAB_005fa668:
    QArrayData::deallocate(local_178,1,8);
    lVar7 = *(long *)(param_1 + 0x48);
  }
  else {
    if (*(int *)local_178 != -1) {
      do {
        iVar3 = *(int *)local_178;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_178,0x10);
        if (bVar5) {
          *(int *)local_178 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005fa668;
    }
    lVar7 = *(long *)(param_1 + 0x48);
  }
  if (lVar7 == 0) {
    pQVar8 = operator_new(0x20);
                    /* try { // try from 005fa68c to 005fa68f has its CatchHandler @ 005fae6c */
    QTimer::QTimer(pQVar8,(QObject *)0x0);
    *(QTimer **)(param_1 + 0x48) = pQVar8;
    local_130 = QTimer::timeout;
    uStack_128 = 0;
    local_120 = PowerController::slotsDelayCatOffTimer;
    uStack_118 = 0;
                    /* try { // try from 005fa6b0 to 005fa717 has its CatchHandler @ 005fadb0 */
    puVar9 = operator_new(0x20);
    *puVar9 = 1;
    *(code **)(puVar9 + 2) =
         QtPrivate::QSlotObject<void(PowerController::*)(),QtPrivate::List<>,void>::impl;
    *(code **)(puVar9 + 4) = local_120;
    *(undefined8 *)(puVar9 + 6) = uStack_118;
    QObject::connectImpl
              (aCStack_1d8,pQVar8,&local_130,param_1,&local_120,puVar9,0,0,&QTimer::staticMetaObject
              );
    QMetaObject::Connection::~Connection(aCStack_1d8);
    lVar7 = *(long *)(param_1 + 0x50);
  }
  else {
    lVar7 = *(long *)(param_1 + 0x50);
  }
  if (lVar7 == 0) {
    pQVar8 = operator_new(0x20);
                    /* try { // try from 005fa720 to 005fa723 has its CatchHandler @ 005fae4c */
    QTimer::QTimer(pQVar8,(QObject *)0x0);
    *(QTimer **)(param_1 + 0x50) = pQVar8;
    local_110 = QTimer::timeout;
    uStack_108 = 0;
    local_100 = PowerController::slotsDelayTimeOutOffTimer;
    uStack_f8 = 0;
                    /* try { // try from 005fa744 to 005fa793 has its CatchHandler @ 005fadb0 */
    puVar9 = operator_new(0x20);
    *puVar9 = 1;
    *(code **)(puVar9 + 2) =
         QtPrivate::QSlotObject<void(PowerController::*)(),QtPrivate::List<>,void>::impl;
    *(code **)(puVar9 + 4) = local_100;
    *(undefined8 *)(puVar9 + 6) = uStack_f8;
    QObject::connectImpl
              (aCStack_1d0,pQVar8,&local_110,param_1,&local_100,puVar9,0,0,&QTimer::staticMetaObject
              );
    QMetaObject::Connection::~Connection(aCStack_1d0);
  }
  FUN_005fb4e0(&PTR_eventFilter_0100c000,PowerController::signalStartDelayCarOff);
  return;
}

