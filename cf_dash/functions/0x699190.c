// 功能：功能未能确认；可见对 QTimer::QTimer、mmi::settings::defaultSettingsManager 的调用。
// rea decompile_all
// name: FUN_00699190
// address: 0x699190
// body: available
// range: 0x699190-0x699777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00699678) */
/* WARNING: Removing unreachable block (ram,0x0069938c) */
/* WARNING: Removing unreachable block (ram,0x00699390) */
/* WARNING: Removing unreachable block (ram,0x00699398) */
/* WARNING: Removing unreachable block (ram,0x006993a0) */
/* WARNING: Removing unreachable block (ram,0x00699478) */
/* WARNING: Removing unreachable block (ram,0x0069948c) */
/* WARNING: Removing unreachable block (ram,0x00699494) */
/* WARNING: Removing unreachable block (ram,0x006995f4) */
/* WARNING: Removing unreachable block (ram,0x00699314) */
/* WARNING: Removing unreachable block (ram,0x00699318) */
/* WARNING: Removing unreachable block (ram,0x00699320) */
/* WARNING: Removing unreachable block (ram,0x00699328) */
/* WARNING: Removing unreachable block (ram,0x006996b0) */
/* WARNING: Removing unreachable block (ram,0x006996c4) */
/* WARNING: Removing unreachable block (ram,0x006996cc) */
/* WARNING: Removing unreachable block (ram,0x006996d4) */
/* WARNING: Removing unreachable block (ram,0x006994ec) */
/* WARNING: Removing unreachable block (ram,0x006992a4) */
/* WARNING: Removing unreachable block (ram,0x006992a8) */
/* WARNING: Removing unreachable block (ram,0x006992b0) */
/* WARNING: Removing unreachable block (ram,0x006992b8) */
/* WARNING: Removing unreachable block (ram,0x006996d8) */
/* WARNING: Removing unreachable block (ram,0x006996ec) */
/* WARNING: Removing unreachable block (ram,0x006996f4) */
/* WARNING: Removing unreachable block (ram,0x006996fc) */
/* WARNING: Removing unreachable block (ram,0x00699570) */
/* WARNING: Removing unreachable block (ram,0x00699230) */
/* WARNING: Removing unreachable block (ram,0x00699234) */
/* WARNING: Removing unreachable block (ram,0x0069923c) */
/* WARNING: Removing unreachable block (ram,0x00699244) */
/* WARNING: Removing unreachable block (ram,0x00699700) */
/* WARNING: Removing unreachable block (ram,0x00699714) */
/* WARNING: Removing unreachable block (ram,0x0069971c) */
/* WARNING: Removing unreachable block (ram,0x00699724) */
/* WARNING: Removing unreachable block (ram,0x00699448) */
/* WARNING: Removing unreachable block (ram,0x00699458) */
/* WARNING: Removing unreachable block (ram,0x00699578) */
/* WARNING: Removing unreachable block (ram,0x00699588) */
/* WARNING: Removing unreachable block (ram,0x006995a4) */
/* WARNING: Removing unreachable block (ram,0x006995ac) */
/* WARNING: Removing unreachable block (ram,0x00699418) */
/* WARNING: Removing unreachable block (ram,0x00699428) */
/* WARNING: Removing unreachable block (ram,0x006994f4) */
/* WARNING: Removing unreachable block (ram,0x00699504) */
/* WARNING: Removing unreachable block (ram,0x00699520) */
/* WARNING: Removing unreachable block (ram,0x00699528) */
/* WARNING: Removing unreachable block (ram,0x006993b8) */
/* WARNING: Removing unreachable block (ram,0x006993c8) */
/* WARNING: Removing unreachable block (ram,0x006995fc) */
/* WARNING: Removing unreachable block (ram,0x0069960c) */
/* WARNING: Removing unreachable block (ram,0x00699628) */
/* WARNING: Removing unreachable block (ram,0x00699630) */
/* WARNING: Removing unreachable block (ram,0x006993e8) */
/* WARNING: Removing unreachable block (ram,0x006993f8) */
/* WARNING: Removing unreachable block (ram,0x00699680) */
/* WARNING: Removing unreachable block (ram,0x00699690) */
/* WARNING: Removing unreachable block (ram,0x0069949c) */
/* WARNING: Removing unreachable block (ram,0x006994a4) */

void FUN_00699190(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00689e58();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_LAB_0100a950;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
                    /* try { // try from 006991d0 to 006991d3 has its CatchHandler @ 00699778 */
  QTimer::QTimer((QTimer *)(param_1 + 0x12),(QObject *)0x0);
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((long)param_1 + 0xb1) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
                    /* try { // try from 006991e8 to 00699347 has its CatchHandler @ 006997a4 */
  mmi::settings::defaultSettingsManager();
  plVar8 = (long *)param_1[0xd];
  param_1[0xc] = local_40;
  param_1[0xd] = local_38;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  uVar7 = FUN_00636ad0();
  param_1[0x10] = uVar7;
  mmi::vehicle_controller::defaultVehicleControllerSettingManager();
  plVar8 = (long *)param_1[0xf];
  param_1[0xe] = local_30;
  param_1[0xf] = local_28;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  uVar7 = FUN_00646bc0();
  param_1[0x11] = uVar7;
  mmi::notification::defaultNotificationManager2();
  plVar8 = (long *)param_1[0x1a];
  param_1[0x19] = local_20;
  param_1[0x1a] = local_18;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  FUN_006977b0(param_1);
  FUN_00696950(param_1);
  mmi::input::IInputManager::getDefault();
  plVar8 = (long *)param_1[0x18];
  param_1[0x17] = local_10;
  param_1[0x18] = local_8;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return;
}

