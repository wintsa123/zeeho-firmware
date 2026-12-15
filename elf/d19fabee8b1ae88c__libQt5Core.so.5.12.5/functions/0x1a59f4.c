// 功能：功能未能确认；可见对 QElapsedTimer::start、syscall 的调用。
// rea decompile_all
// name: QBasicMutex::lockInternal
// address: 0x1a59f4
// body: available
// range: 0x1a59f4-0x1a5b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBasicMutex::lockInternal(int) */

undefined8 __thiscall QBasicMutex::lockInternal(QBasicMutex *this,int param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  long lStack_8;
  
  local_20 = 0x8000000000000000;
  uStack_18 = 0x8000000000000000;
  QElapsedTimer::start((QElapsedTimer *)&local_20);
  if (param_1 == 0) {
LAB_001a5a2c:
    uVar3 = 0;
  }
  else {
    do {
      lVar4 = *(long *)this;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(this,0x10);
      if (bVar2) {
        *(undefined8 *)this = 3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 != 0) {
      lVar7 = (long)param_1 * 1000000;
      lVar4 = lVar7;
      do {
        while (-1 < lVar7) {
          local_10 = lVar4 / 1000000000;
          lStack_8 = lVar4 % 1000000000;
          lVar4 = syscall(0x62,this,0x80,3,&local_10,0,0);
          if (((int)lVar4 != 0) && (piVar5 = __errno_location(), *piVar5 == 0x6e))
          goto LAB_001a5a2c;
          do {
            lVar4 = *(long *)this;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(this,0x10);
            if (bVar2) {
              *(undefined8 *)this = 3;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (lVar4 == 0) goto LAB_001a5a48;
          lVar4 = QElapsedTimer::nsecsElapsed((QElapsedTimer *)&local_20);
          lVar4 = lVar7 - lVar4;
          if (lVar4 < 1) goto LAB_001a5a2c;
        }
        FUN_001a5b88(this,3);
        do {
          lVar6 = *(long *)this;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(this,0x10);
          if (bVar2) {
            *(undefined8 *)this = 3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      } while (lVar6 != 0);
    }
LAB_001a5a48:
    uVar3 = 1;
  }
  return uVar3;
}

