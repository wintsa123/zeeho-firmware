// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: QSemaphore::tryAcquire
// address: 0x1a71ac
// body: available
// range: 0x1a71ac-0x1a726b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSemaphore::tryAcquire(int, int) */

undefined1 __thiscall QSemaphore::tryAcquire(QSemaphore *this,int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = *(ulong *)this;
  do {
    if ((int)uVar6 < param_1) {
      if (param_2 == 0) {
        return 0;
      }
      do {
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(this,0x10);
        if (bVar2) {
          *(long *)this = *(long *)this + 0x100000000;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (uVar6 >> 0x20 == 0x7fffffff) {
        uVar3 = 0;
      }
      else {
        if (param_2 < 0) {
          param_2 = -1;
        }
        cVar4 = FUN_001a7384(this,uVar6 + 0x100000000,CONCAT44(param_1,param_1) + 0x100000000,
                             param_2);
        if (cVar4 == '\0') {
          do {
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(this,0x10);
            if (bVar2) {
              *(long *)this = *(long *)this + -0x100000000;
              cVar4 = ExclusiveMonitorsStatus();
            }
            uVar3 = 0;
          } while (cVar4 != '\0');
        }
        else {
          uVar3 = 1;
        }
      }
      return uVar3;
    }
    do {
      uVar5 = *(ulong *)this;
      bVar2 = uVar5 != uVar6;
      if (bVar2) break;
      cVar4 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(this,0x10);
      if (bVar1) {
        *(ulong *)this = uVar6 - CONCAT44(param_1,param_1);
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    uVar6 = uVar5;
    if (!bVar2) {
      return 1;
    }
  } while( true );
}

