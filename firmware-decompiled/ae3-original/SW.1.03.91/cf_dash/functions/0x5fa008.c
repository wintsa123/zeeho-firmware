// 功能：功能未能确认；可见对 QObject::connectImpl、Connection 的调用。
// rea decompile_all
// name: FUN_005fa008
// address: 0x5fa008
// body: available
// range: 0x5fa008-0x5fa647 inclusive
// range: 0x5fa7b8-0x5fa817 inclusive
// range: 0x5fa848-0x5fa86f inclusive
// range: 0x5fa8a0-0x5fa96f inclusive
// range: 0x5faa34-0x5facdb inclusive
// range: 0x5fad04-0x5fad4b inclusive
// range: 0x5fad60-0x5fadaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005fa940) */
/* WARNING: Removing unreachable block (ram,0x005fa950) */
/* WARNING: Removing unreachable block (ram,0x005fa8d0) */
/* WARNING: Removing unreachable block (ram,0x005fa848) */
/* WARNING: Removing unreachable block (ram,0x005fad2c) */
/* WARNING: Removing unreachable block (ram,0x005fa858) */
/* WARNING: Removing unreachable block (ram,0x005fa8c0) */
/* WARNING: Removing unreachable block (ram,0x005faaf4) */
/* WARNING: Removing unreachable block (ram,0x005fab04) */
/* WARNING: Removing unreachable block (ram,0x005faa70) */
/* WARNING: Removing unreachable block (ram,0x005faa80) */
/* WARNING: Removing unreachable block (ram,0x005fa7e8) */
/* WARNING: Removing unreachable block (ram,0x005fa7f8) */
/* WARNING: Removing unreachable block (ram,0x005fa7b8) */
/* WARNING: Removing unreachable block (ram,0x005fa7c8) */
/* WARNING: Removing unreachable block (ram,0x005fa910) */
/* WARNING: Removing unreachable block (ram,0x005fa920) */
/* WARNING: Removing unreachable block (ram,0x005fa8e0) */
/* WARNING: Removing unreachable block (ram,0x005fa8f0) */
/* WARNING: Removing unreachable block (ram,0x005fac04) */
/* WARNING: Removing unreachable block (ram,0x005fac14) */

void FUN_005fa008(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  QTimer *this;
  code *pcVar13;
  long unaff_x19;
  long *plVar14;
  long unaff_x29;
  
  *(undefined8 *)(unaff_x29 + 0x120) = param_2;
  *(undefined8 *)(unaff_x29 + 0x128) = 0;
  *(undefined8 *)(unaff_x29 + 0x130) = param_1;
  *(undefined8 *)(unaff_x29 + 0x138) = 0;
                    /* try { // try from 005fa014 to 005fa3df has its CatchHandler @ 005fadb0 */
  puVar10 = operator_new(0x20);
  uVar4 = *(undefined8 *)(unaff_x29 + 0x130);
  uVar5 = *(undefined8 *)(unaff_x29 + 0x138);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(PowerController::*)(),QtPrivate::List<>,void>::impl;
  *(undefined8 *)(puVar10 + 4) = uVar4;
  *(undefined8 *)(puVar10 + 6) = uVar5;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x48));
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x48));
  *(code **)(unaff_x29 + 0x140) = PowerController::signalStopDelayCarOff;
  *(undefined8 *)(unaff_x29 + 0x148) = 0;
  *(code **)(unaff_x29 + 0x150) = PowerController::slotsStopDelayCarOff;
  *(undefined8 *)(unaff_x29 + 0x158) = 0;
  puVar10 = operator_new(0x20);
  uVar4 = *(undefined8 *)(unaff_x29 + 0x150);
  uVar5 = *(undefined8 *)(unaff_x29 + 0x158);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(PowerController::*)(),QtPrivate::List<>,void>::impl;
  *(undefined8 *)(puVar10 + 4) = uVar4;
  *(undefined8 *)(puVar10 + 6) = uVar5;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x50));
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x50));
  *(code **)(unaff_x29 + 0x160) = PowerController::signalStartDelayTimeOutOff;
  *(undefined8 *)(unaff_x29 + 0x168) = 0;
  *(code **)(unaff_x29 + 0x170) = PowerController::slotsStartDelayTimeOutOff;
  *(undefined8 *)(unaff_x29 + 0x178) = 0;
  puVar10 = operator_new(0x20);
  uVar4 = *(undefined8 *)(unaff_x29 + 0x170);
  uVar5 = *(undefined8 *)(unaff_x29 + 0x178);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(PowerController::*)(),QtPrivate::List<>,void>::impl;
  *(undefined8 *)(puVar10 + 4) = uVar4;
  *(undefined8 *)(puVar10 + 6) = uVar5;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x58));
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x58));
  *(code **)(unaff_x29 + 0x180) = PowerController::signalStopDelayTimeOutOff;
  *(undefined8 *)(unaff_x29 + 0x188) = 0;
  *(code **)(unaff_x29 + 400) = PowerController::slotsStopDelayTimeOutOff;
  *(undefined8 *)(unaff_x29 + 0x198) = 0;
  puVar10 = operator_new(0x20);
  uVar4 = *(undefined8 *)(unaff_x29 + 400);
  uVar5 = *(undefined8 *)(unaff_x29 + 0x198);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(PowerController::*)(),QtPrivate::List<>,void>::impl;
  *(undefined8 *)(puVar10 + 4) = uVar4;
  *(undefined8 *)(puVar10 + 6) = uVar5;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x60));
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x60));
  *(code **)(unaff_x29 + 0x1a0) = PowerController::signalShowPowerOffPage;
  *(undefined8 *)(unaff_x29 + 0x1a8) = 0;
  *(code **)(unaff_x29 + 0x1b0) = PowerController::slotsShowPowerOffPage;
  *(undefined8 *)(unaff_x29 + 0x1b8) = 0;
  puVar10 = operator_new(0x20);
  uVar4 = *(undefined8 *)(unaff_x29 + 0x1b0);
  uVar5 = *(undefined8 *)(unaff_x29 + 0x1b8);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::
       QSlotObject<void(PowerController::*)(std::__cxx11::string_const&),QtPrivate::List<std::__cxx11::string_const&>,void>
       ::impl;
  *(undefined8 *)(puVar10 + 4) = uVar4;
  *(undefined8 *)(puVar10 + 6) = uVar5;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x68));
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x68));
  *(code **)(unaff_x29 + 0x1c0) = PowerController::signalHidePowerOffPage;
  *(undefined8 *)(unaff_x29 + 0x1c8) = 0;
  *(code **)(unaff_x29 + 0x1d0) = PowerController::slotsHidePowerOffPage;
  *(undefined8 *)(unaff_x29 + 0x1d8) = 0;
  puVar10 = operator_new(0x20);
  uVar4 = *(undefined8 *)(unaff_x29 + 0x1d0);
  uVar5 = *(undefined8 *)(unaff_x29 + 0x1d8);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::
       QSlotObject<void(PowerController::*)(std::__cxx11::string_const&),QtPrivate::List<std::__cxx11::string_const&>,void>
       ::impl;
  *(undefined8 *)(puVar10 + 4) = uVar4;
  *(undefined8 *)(puVar10 + 6) = uVar5;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x70));
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x70));
  uVar11 = FUN_005bd2f8();
  *(code **)(unaff_x29 + 0x1e0) = OtaData::signalOtaStateChang;
  *(undefined8 *)(unaff_x29 + 0x1e8) = 0;
  *(code **)(unaff_x29 + 0x1f0) = PowerController::slotsOtaState;
  *(undefined8 *)(unaff_x29 + 0x1f8) = 0;
  puVar10 = operator_new(0x20);
  uVar4 = *(undefined8 *)(unaff_x29 + 0x1f0);
  uVar5 = *(undefined8 *)(unaff_x29 + 0x1f8);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(PowerController::*)(OtaStatus),QtPrivate::List<OtaStatus>,void>::
       impl;
  *(undefined8 *)(puVar10 + 4) = uVar4;
  *(undefined8 *)(puVar10 + 6) = uVar5;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x78),uVar11,unaff_x29 + 0x1e0);
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x78));
  mmi::audio::defaultAudioEffectManager();
  plVar14 = *(long **)(unaff_x19 + 0xa0);
  uVar4 = *(undefined8 *)(unaff_x29 + 0xb8);
  *(undefined8 *)(unaff_x19 + 0x98) = *(undefined8 *)(unaff_x29 + 0xb0);
  *(undefined8 *)(unaff_x19 + 0xa0) = uVar4;
  *(undefined8 *)(unaff_x29 + 0xb0) = 0;
  *(undefined8 *)(unaff_x29 + 0xb8) = 0;
  if (plVar14 != (long *)0x0) {
    plVar1 = plVar14 + 1;
    do {
      lVar8 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar2 = (int *)((long)plVar14 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
      plVar14 = *(long **)(unaff_x29 + 0xb8);
    }
    else {
      plVar14 = *(long **)(unaff_x29 + 0xb8);
    }
    if (plVar14 != (long *)0x0) {
      plVar1 = plVar14 + 1;
      do {
        lVar8 = *plVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *(int *)plVar1 = (int)lVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar8 == 1) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        piVar2 = (int *)((long)plVar14 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar3 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
  }
  mmi::boot_animation::getBootAnimationManagerInstance();
  plVar14 = *(long **)(unaff_x19 + 0xc0);
  uVar4 = *(undefined8 *)(unaff_x29 + 200);
  *(undefined8 *)(unaff_x19 + 0xb8) = *(undefined8 *)(unaff_x29 + 0xc0);
  *(undefined8 *)(unaff_x19 + 0xc0) = uVar4;
  *(undefined8 *)(unaff_x29 + 0xc0) = 0;
  *(undefined8 *)(unaff_x29 + 200) = 0;
  if (plVar14 != (long *)0x0) {
    plVar1 = plVar14 + 1;
    do {
      lVar8 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar2 = (int *)((long)plVar14 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
      plVar14 = *(long **)(unaff_x29 + 200);
    }
    else {
      plVar14 = *(long **)(unaff_x29 + 200);
    }
    if (plVar14 != (long *)0x0) {
      plVar1 = plVar14 + 1;
      do {
        lVar8 = *plVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *(int *)plVar1 = (int)lVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar8 == 1) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        piVar2 = (int *)((long)plVar14 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar3 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
  }
  puVar12 = operator_new(0x20);
  puVar12[1] = 0x100000001;
  plVar14 = *(long **)(unaff_x19 + 0xb0);
  *puVar12 = &PTR_LAB_010045b0;
  puVar12[2] = &PTR_LAB_01004528;
  puVar12[3] = unaff_x19;
  *(undefined8 **)(unaff_x19 + 0xa8) = puVar12 + 2;
  *(undefined8 **)(unaff_x19 + 0xb0) = puVar12;
  if (plVar14 == (long *)0x0) {
    plVar14 = *(long **)(unaff_x19 + 0xb8);
    pcVar13 = *(code **)(*plVar14 + 0x28);
    *(undefined8 **)(unaff_x29 + 0x200) = puVar12 + 2;
    *(undefined8 **)(unaff_x29 + 0x208) = puVar12;
  }
  else {
    plVar1 = plVar14 + 1;
    do {
      lVar8 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar2 = (int *)((long)plVar14 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
      plVar14 = *(long **)(unaff_x19 + 0xb8);
      puVar12 = *(undefined8 **)(unaff_x19 + 0xb0);
      pcVar13 = *(code **)(*plVar14 + 0x28);
      *(undefined8 *)(unaff_x29 + 0x200) = *(undefined8 *)(unaff_x19 + 0xa8);
      *(undefined8 **)(unaff_x29 + 0x208) = puVar12;
    }
    else {
      plVar14 = *(long **)(unaff_x19 + 0xb8);
      puVar12 = *(undefined8 **)(unaff_x19 + 0xb0);
      pcVar13 = *(code **)(*plVar14 + 0x28);
      *(undefined8 *)(unaff_x29 + 0x200) = *(undefined8 *)(unaff_x19 + 0xa8);
      *(undefined8 **)(unaff_x29 + 0x208) = puVar12;
    }
    if (puVar12 == (undefined8 *)0x0) goto LAB_005fa474;
  }
  piVar2 = (int *)(puVar12 + 1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar7) {
      *piVar2 = *piVar2 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
LAB_005fa474:
  lVar8 = unaff_x29 + 0x200;
                    /* try { // try from 005fa480 to 005fa483 has its CatchHandler @ 005fae50 */
  (*pcVar13)(plVar14,lVar8);
  plVar14 = *(long **)(unaff_x29 + 0x208);
  if (plVar14 != (long *)0x0) {
    plVar1 = plVar14 + 1;
    do {
      lVar9 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar2 = (int *)((long)plVar14 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
  }
  plVar14 = *(long **)(unaff_x19 + 0x18);
  lVar9 = *(long *)(unaff_x19 + 0x30);
  pcVar13 = *(code **)(*plVar14 + 0x20);
  *(undefined8 *)(unaff_x29 + 0x200) = *(undefined8 *)(unaff_x19 + 0x28);
  *(long *)(unaff_x29 + 0x208) = lVar9;
  if (lVar9 != 0) {
    piVar2 = (int *)(lVar9 + 8);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = *piVar2 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
                    /* try { // try from 005fa4ec to 005fa4ef has its CatchHandler @ 005fae68 */
  (*pcVar13)(plVar14,lVar8);
  plVar14 = *(long **)(unaff_x29 + 0x208);
  if (plVar14 != (long *)0x0) {
    plVar1 = plVar14 + 1;
    do {
      lVar9 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar2 = (int *)((long)plVar14 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
  }
                    /* try { // try from 005fa524 to 005fa58f has its CatchHandler @ 005fadb0 */
  mmi::bt::getClassicBtManagerInstance();
  plVar14 = *(long **)(unaff_x19 + 0xe0);
  uVar4 = *(undefined8 *)(unaff_x29 + 0xd8);
  *(undefined8 *)(unaff_x19 + 0xd8) = *(undefined8 *)(unaff_x29 + 0xd0);
  *(undefined8 *)(unaff_x19 + 0xe0) = uVar4;
  *(undefined8 *)(unaff_x29 + 0xd0) = 0;
  *(undefined8 *)(unaff_x29 + 0xd8) = 0;
  if (plVar14 != (long *)0x0) {
    plVar1 = plVar14 + 1;
    do {
      lVar9 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar2 = (int *)((long)plVar14 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
      plVar14 = *(long **)(unaff_x29 + 0xd8);
    }
    else {
      plVar14 = *(long **)(unaff_x29 + 0xd8);
    }
    if (plVar14 != (long *)0x0) {
      plVar1 = plVar14 + 1;
      do {
        lVar9 = *plVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar9 == 1) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        piVar2 = (int *)((long)plVar14 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar3 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
  }
  this = operator_new(0x20);
                    /* try { // try from 005fa598 to 005fa59b has its CatchHandler @ 005fae34 */
  QTimer::QTimer(this,(QObject *)0x0);
  *(QTimer **)(unaff_x19 + 0x60) = this;
  *(undefined8 *)(unaff_x29 + 0x208) = 0;
  *(code **)(unaff_x29 + 0x200) = QTimer::timeout;
                    /* try { // try from 005fa5b4 to 005fa683 has its CatchHandler @ 005fadb0 */
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) = FUN_005f97d0;
  *(long *)(puVar10 + 4) = unaff_x19;
  QObject::connectImpl((Connection *)(unaff_x29 + 0x80),this,lVar8);
  QMetaObject::Connection::~Connection((Connection *)(unaff_x29 + 0x80));
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined1 **)(puVar10 + 2) = &LAB_005f8780;
  *(long *)(puVar10 + 4) = unaff_x19;
  QMetaObject::invokeMethodImpl();
  return;
}

