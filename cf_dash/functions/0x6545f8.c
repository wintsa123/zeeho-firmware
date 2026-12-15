// 功能：功能未能确认；可见对 mmi::input::IInputManager::getDefault、mmi::notification::defaultNotificationManager2 的调用。
// rea decompile_all
// name: FUN_006545f8
// address: 0x6545f8
// body: available
// range: 0x6545f8-0x6548ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00654868) */
/* WARNING: Removing unreachable block (ram,0x006546e4) */
/* WARNING: Removing unreachable block (ram,0x006546e8) */
/* WARNING: Removing unreachable block (ram,0x006546f0) */
/* WARNING: Removing unreachable block (ram,0x006546f8) */
/* WARNING: Removing unreachable block (ram,0x00654770) */
/* WARNING: Removing unreachable block (ram,0x00654784) */
/* WARNING: Removing unreachable block (ram,0x0065478c) */
/* WARNING: Removing unreachable block (ram,0x006547e4) */
/* WARNING: Removing unreachable block (ram,0x00654678) */
/* WARNING: Removing unreachable block (ram,0x0065467c) */
/* WARNING: Removing unreachable block (ram,0x00654684) */
/* WARNING: Removing unreachable block (ram,0x0065468c) */
/* WARNING: Removing unreachable block (ram,0x006548a0) */
/* WARNING: Removing unreachable block (ram,0x006548b4) */
/* WARNING: Removing unreachable block (ram,0x006548bc) */
/* WARNING: Removing unreachable block (ram,0x006548c4) */
/* WARNING: Removing unreachable block (ram,0x00654740) */
/* WARNING: Removing unreachable block (ram,0x00654750) */
/* WARNING: Removing unreachable block (ram,0x006547ec) */
/* WARNING: Removing unreachable block (ram,0x006547fc) */
/* WARNING: Removing unreachable block (ram,0x00654818) */
/* WARNING: Removing unreachable block (ram,0x00654820) */
/* WARNING: Removing unreachable block (ram,0x00654710) */
/* WARNING: Removing unreachable block (ram,0x00654720) */
/* WARNING: Removing unreachable block (ram,0x00654870) */
/* WARNING: Removing unreachable block (ram,0x00654880) */
/* WARNING: Removing unreachable block (ram,0x00654794) */
/* WARNING: Removing unreachable block (ram,0x0065479c) */

void FUN_006545f8(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_005ed1f8();
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_01008890;
  param_1[7] = 0;
  param_1[8] = 0;
                    /* try { // try from 00654630 to 0065469f has its CatchHandler @ 006548f0 */
  mmi::input::IInputManager::getDefault();
  plVar7 = (long *)param_1[6];
  param_1[5] = local_20;
  param_1[6] = local_18;
  if (plVar7 != (long *)0x0) {
    plVar1 = plVar7 + 1;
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
      (**(code **)(*plVar7 + 0x10))(plVar7);
      piVar2 = (int *)((long)plVar7 + 0xc);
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
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  mmi::notification::defaultNotificationManager2();
  plVar7 = (long *)param_1[8];
  param_1[7] = local_10;
  param_1[8] = local_8;
  if (plVar7 != (long *)0x0) {
    plVar1 = plVar7 + 1;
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
      (**(code **)(*plVar7 + 0x10))(plVar7);
      piVar2 = (int *)((long)plVar7 + 0xc);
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
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  return;
}

