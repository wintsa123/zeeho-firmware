// 功能：VehicleControllerManagerService：发送 NotificationData。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData
// address: 0x1ad0d8
// body: available
// range: 0x1ad0d8-0x1ad357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ad1e4) */
/* WARNING: Removing unreachable block (ram,0x001ad2e8) */
/* WARNING: Removing unreachable block (ram,0x001ad2f8) */
/* WARNING: Removing unreachable block (ram,0x001ad318) */
/* WARNING: Removing unreachable block (ram,0x001ad2a0) */
/* WARNING: Removing unreachable block (ram,0x001ad2b0) */
/* mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData(mmi::notification::NotificationID2,
   mmi::notification::NotificationType2, unsigned long, unsigned int, bool, bool) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData
          (VehicleControllerManagerService *this,undefined4 param_2,undefined1 param_3,
          undefined8 param_4,undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  long *plVar10;
  long local_10;
  long *local_8;
  
  lVar7 = mmi::GetSystemUtcTimeMs();
  plVar8 = operator_new(0x78);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_00248a98;
  plVar8[2] = lVar7;
  plVar8[3] = 0;
  *(undefined4 *)(plVar8 + 4) = 0;
  *(undefined4 *)((long)plVar8 + 0x24) = param_2;
  *(undefined1 *)(plVar8 + 5) = param_3;
  *(undefined1 *)((long)plVar8 + 0x29) = 0;
  *(undefined1 *)((long)plVar8 + 0x2a) = 3;
  *(undefined2 *)((long)plVar8 + 0x2c) = 0;
  plVar8[6] = (long)(plVar8 + 8);
                    /* try { // try from 001ad17c to 001ad17f has its CatchHandler @ 001ad3a4 */
  FUN_001a91e8(plVar8 + 6,"");
  plVar8[10] = (long)(plVar8 + 0xc);
                    /* try { // try from 001ad194 to 001ad197 has its CatchHandler @ 001ad358 */
  FUN_001a91e8(plVar8 + 10,"");
  *(undefined1 *)(plVar8 + 0xe) = 0;
  pcVar9 = *(code **)(*plVar8 + 0x20);
  *(undefined1 *)((long)plVar8 + 0x71) = param_6;
  *(undefined1 *)((long)plVar8 + 0x72) = param_7;
  plVar1 = plVar8 + 1;
  local_10 = (*pcVar9)(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  plVar10 = *(long **)(this + 0x70);
  pcVar9 = *(code **)(*plVar10 + 0x20);
  *(undefined8 *)(local_10 + 8) = param_4;
  *(undefined4 *)(local_10 + 0x10) = param_5;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *(int *)plVar1 = (int)*plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  local_8 = plVar8;
                    /* try { // try from 001ad1f8 to 001ad1fb has its CatchHandler @ 001ad380 */
  (*pcVar9)(plVar10,&local_10);
  plVar10 = local_8;
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  do {
    lVar7 = *plVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *(int *)plVar1 = (int)lVar7 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if ((int)lVar7 == 1) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    piVar3 = (int *)((long)plVar8 + 0xc);
    do {
      iVar4 = *piVar3;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar6) {
        *piVar3 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar4 == 1) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  return;
}

