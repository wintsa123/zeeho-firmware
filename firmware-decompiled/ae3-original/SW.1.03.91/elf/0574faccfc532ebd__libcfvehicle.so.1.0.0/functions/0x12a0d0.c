// 功能：功能未能确认；可见对 mmi::utils::Looper::unregisterHandler、mmi::utils::Looper::stop 的调用。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::stop
// address: 0x12a0d0
// body: available
// range: 0x12a0d0-0x12a307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012a258) */
/* WARNING: Removing unreachable block (ram,0x0012a268) */
/* WARNING: Removing unreachable block (ram,0x0012a124) */
/* WARNING: Removing unreachable block (ram,0x0012a228) */
/* WARNING: Removing unreachable block (ram,0x0012a238) */
/* mmi::vehicle::VehicleInfoManagerService::stop() */

void __thiscall mmi::vehicle::VehicleInfoManagerService::stop(VehicleInfoManagerService *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  undefined8 local_10;
  long *local_8;
  
  _mmi_vlog(6,"Vehicle",0xef,&LAB_001323e0);
  plVar7 = *(long **)(this + 0x130);
  local_10 = *(undefined8 *)(this + 0x50);
  local_8 = *(long **)(this + 0x58);
  pcVar8 = *(code **)(*plVar7 + 8);
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 0012a140 to 0012a143 has its CatchHandler @ 0012a308 */
  (*pcVar8)(plVar7,&local_10,&DAT_0014ce98);
  plVar7 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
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
      (**(code **)(*local_8 + 0x10))(local_8);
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
  local_10 = 0;
  local_8 = (long *)0x0;
                    /* try { // try from 0012a190 to 0012a193 has its CatchHandler @ 0012a328 */
  (**(code **)(**(long **)(this + 8) + 0x10))(*(long **)(this + 8),&local_10);
  plVar7 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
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
      (**(code **)(*local_8 + 0x10))(local_8);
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
  (**(code **)(**(long **)(this + 8) + 8))(*(long **)(this + 8));
  this[0x140] = (VehicleInfoManagerService)0x0;
  if (*(int *)(this + 0x38) != 0) {
    mmi::utils::Looper::unregisterHandler((int)*(undefined8 *)(this + 0x18));
  }
  mmi::utils::Looper::stop(SUB81(*(undefined8 *)(this + 0x18),0));
  return;
}

