// 功能：功能未能确认；可见对 QObject::QObject、QMetaObject::normalizedType 的调用。
// rea decompile_all
// name: FUN_005bcb00
// address: 0x5bcb00
// body: available
// range: 0x5bcb00-0x5bd243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005bcfa8) */
/* WARNING: Removing unreachable block (ram,0x005bcfb8) */
/* WARNING: Removing unreachable block (ram,0x005bcfd8) */
/* WARNING: Removing unreachable block (ram,0x005bcfe8) */
/* WARNING: Removing unreachable block (ram,0x005bcf28) */
/* WARNING: Removing unreachable block (ram,0x005bcf38) */
/* WARNING: Removing unreachable block (ram,0x005bd044) */
/* WARNING: Removing unreachable block (ram,0x005bd054) */
/* WARNING: Removing unreachable block (ram,0x005bcf58) */
/* WARNING: Removing unreachable block (ram,0x005bd1e8) */
/* WARNING: Removing unreachable block (ram,0x005bcf68) */
/* WARNING: Removing unreachable block (ram,0x005bcf98) */
/* WARNING: Removing unreachable block (ram,0x005bd150) */
/* WARNING: Removing unreachable block (ram,0x005bd160) */

void FUN_005bcb00(QObject *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  QTimer QVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  QTimer *this;
  undefined4 *puVar8;
  code *pcVar9;
  long *plVar10;
  undefined8 uVar11;
  long *plVar12;
  Connection aCStack_78 [8];
  Connection aCStack_70 [8];
  QArrayData *local_68;
  undefined8 local_60;
  long *local_58;
  undefined8 local_50;
  long *local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  long *local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 **)(param_1 + 0x40) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x48) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x58) = &QArrayData::shared_null;
  *(undefined ***)param_1 = &PTR_LAB_01006a28;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  param_1[0x54] = (QObject)0x0;
  param_1[0x55] = (QObject)0x0;
  param_1[0x56] = (QObject)0x0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  param_1[100] = (QObject)0x0;
  param_1[0x65] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x68) = 1;
  *(undefined4 *)(param_1 + 0x70) = 0;
  param_1[0x78] = (QObject)0x1;
  *(QObject **)(param_1 + 0x88) = param_1 + 0x98;
  *(undefined8 *)(param_1 + 0x90) = 0;
  param_1[0x98] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  param_1[0xd8] = (QObject)0x0;
  param_1[0xd9] = (QObject)0x0;
                    /* try { // try from 005bcbb0 to 005bcbb3 has its CatchHandler @ 005bd2d4 */
  QMetaObject::normalizedType("OtaStatus");
                    /* try { // try from 005bcbd4 to 005bcbd7 has its CatchHandler @ 005bd2ac */
  QMetaType::registerNormalizedType
            (&local_68,QtMetaTypePrivate::QMetaTypeFunctionHelper<OtaStatus,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<OtaStatus,true>::Construct,4,0x14,0);
  if (*(int *)local_68 == 0) {
LAB_005bcf18:
    QArrayData::deallocate(local_68,1,8);
  }
  else if (*(int *)local_68 != -1) {
    do {
      iVar2 = *(int *)local_68;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar5) {
        *(int *)local_68 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005bcf18;
  }
                    /* try { // try from 005bcc04 to 005bcc6f has its CatchHandler @ 005bd2d4 */
  mmi::upgrade::defaultUpgradeManager();
  plVar10 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_60;
  *(long **)(param_1 + 0x18) = local_58;
  local_60 = 0;
  local_58 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar12 = plVar10 + 1;
    do {
      lVar6 = *plVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar5) {
        *(int *)plVar12 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_58;
      if (local_58 != (long *)0x0) {
        plVar12 = local_58 + 1;
        do {
          lVar6 = *plVar12;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar5) {
            *(int *)plVar12 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*local_58 + 0x10))(local_58);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  plVar10 = operator_new(0x20);
  plVar10[1] = 0x100000001;
  *plVar10 = (long)&PTR_LAB_01003ff0;
                    /* try { // try from 005bcc90 to 005bcc93 has its CatchHandler @ 005bd2c0 */
  FUN_005bb6a8(plVar10 + 2,param_1);
  local_10 = (code *)(**(code **)(*plVar10 + 0x20))(plVar10,&std::_Sp_make_shared_tag::typeinfo);
  plVar12 = *(long **)(param_1 + 0x38);
  *(code **)(param_1 + 0x30) = local_10;
  *(long **)(param_1 + 0x38) = plVar10;
  if (plVar12 == (long *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    pcVar9 = *(code **)*puVar7;
    local_8 = plVar10;
  }
  else {
    plVar10 = plVar12 + 1;
    do {
      lVar6 = *plVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar5) {
        *(int *)plVar10 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      piVar1 = (int *)((long)plVar12 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(code **)(param_1 + 0x30);
      local_8 = *(long **)(param_1 + 0x38);
      pcVar9 = *(code **)*puVar7;
    }
    else {
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(code **)(param_1 + 0x30);
      local_8 = *(long **)(param_1 + 0x38);
      pcVar9 = *(code **)*puVar7;
    }
    if (local_8 == (long *)0x0) goto LAB_005bcd10;
  }
  plVar10 = local_8 + 1;
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar5) {
      *(int *)plVar10 = (int)*plVar10 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
LAB_005bcd10:
                    /* try { // try from 005bcd18 to 005bcd1b has its CatchHandler @ 005bd2dc */
  (*pcVar9)(puVar7,&local_10);
  plVar10 = local_8;
  if (local_8 != (long *)0x0) {
    plVar12 = local_8 + 1;
    do {
      lVar6 = *plVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar5) {
        *(int *)plVar12 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
                    /* try { // try from 005bcd4c to 005bcdb7 has its CatchHandler @ 005bd2d4 */
  mmi::audio::defaultAudioEffectManager();
  plVar10 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = local_50;
  *(long **)(param_1 + 0x28) = local_48;
  local_50 = 0;
  local_48 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar12 = plVar10 + 1;
    do {
      lVar6 = *plVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar5) {
        *(int *)plVar12 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_48;
      if (local_48 != (long *)0x0) {
        plVar12 = local_48 + 1;
        do {
          lVar6 = *plVar12;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar5) {
            *(int *)plVar12 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*local_48 + 0x10))(local_48);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  this = operator_new(0x20);
                    /* try { // try from 005bcdc0 to 005bcdc3 has its CatchHandler @ 005bd244 */
  QTimer::QTimer(this,param_1);
  QVar3 = this[0x1c];
  *(QTimer **)(param_1 + 0xd0) = this;
  this[0x1c] = (QTimer)((byte)QVar3 | 1);
                    /* try { // try from 005bcde0 to 005bceff has its CatchHandler @ 005bd2d4 */
  QTimer::setInterval((int)this);
  uVar11 = *(undefined8 *)(param_1 + 0xd0);
  local_40 = QTimer::timeout;
  uStack_38 = 0;
  local_30 = OtaData::slotOnCheckingTimeout;
  uStack_28 = 0;
  puVar8 = operator_new(0x20);
  *puVar8 = 1;
  *(code **)(puVar8 + 2) = QtPrivate::QSlotObject<void(OtaData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar8 + 4) = local_30;
  *(undefined8 *)(puVar8 + 6) = uStack_28;
  QObject::connectImpl
            (aCStack_78,uVar11,&local_40,param_1,&local_30,puVar8,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_78);
  local_20 = OtaData::showOtaPage;
  uStack_18 = 0;
  local_10 = OtaData::slotOnShowOtaPage;
  local_8 = (long *)0x0;
  puVar8 = operator_new(0x20);
  *puVar8 = 1;
  *(code **)(puVar8 + 2) = QtPrivate::QSlotObject<void(OtaData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar8 + 4) = local_10;
  *(long **)(puVar8 + 6) = local_8;
  QObject::connectImpl
            (aCStack_70,param_1,&local_20,param_1,&local_10,puVar8,2,0,&OtaData::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_70);
  puVar8 = operator_new(0x18);
  *puVar8 = 1;
  *(undefined1 **)(puVar8 + 2) = &LAB_005bb5f0;
  *(QObject **)(puVar8 + 4) = param_1;
  QTimer::singleShotImpl(1000,0,param_1,puVar8);
  return;
}

