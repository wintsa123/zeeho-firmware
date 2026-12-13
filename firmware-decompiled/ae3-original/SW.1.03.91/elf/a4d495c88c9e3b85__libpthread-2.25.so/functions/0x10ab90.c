// 功能：功能未能确认；可见对 __pthread_mutex_unlock_full、CallSupervisor 的调用。
// rea decompile_all
// name: __pthread_mutex_unlock_usercnt
// address: 0x10ab90
// body: available
// range: 0x10ab90-0x10acf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10abe8 to 0x10a750 __pthread_mutex_unlock_full (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10acf0 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __pthread_mutex_unlock_usercnt(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  uVar2 = param_1[4];
  uVar7 = (ulong)(uVar2 & 0x7c);
  uVar1 = uVar2 & 0x17f;
  if ((uVar2 & 0x7c) != 0) {
    auVar8 = __pthread_mutex_unlock_full();
    return auVar8;
  }
  if (uVar1 != 0) {
    if (uVar1 == 0x100) {
      do {
        uVar1 = *param_1;
        uVar6 = (ulong)uVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar4) {
          *param_1 = uVar2 & 0x7c;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < (int)uVar1) {
        uVar6 = (ulong)(int)(uVar2 & 0x80 ^ 0x81);
        CallSupervisor(0);
      }
      goto LAB_0010abd0;
    }
    if ((uVar2 & 0x7f) == 1) {
      lVar5 = tpidr_el0;
      uVar6 = 1;
      if (param_1[2] != *(uint *)(lVar5 + -0x620)) {
LAB_0010ac78:
        uVar7 = 1;
        goto LAB_0010abd0;
      }
      uVar1 = param_1[1];
      param_1[1] = uVar1 - 1;
      if (uVar1 - 1 != 0) goto LAB_0010abd0;
    }
    else if ((uVar2 & 0x7f) != 3) {
      if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("type == PTHREAD_MUTEX_ERRORCHECK_NP","pthread_mutex_unlock.c",0x55,
                      "__pthread_mutex_unlock_usercnt");
      }
      lVar5 = tpidr_el0;
      uVar6 = (ulong)param_1[2];
      if (param_1[2] != *(uint *)(lVar5 + -0x620)) goto LAB_0010ac78;
      if (*param_1 == 0) {
        uVar7 = 1;
        goto LAB_0010abd0;
      }
    }
  }
  param_1[2] = 0;
  if (param_2 != 0) {
    param_1[3] = param_1[3] - 1;
  }
  uVar6 = 0;
  do {
    uVar1 = *param_1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (1 < (int)uVar1) {
    uVar6 = (ulong)(int)(uVar2 & 0x80 ^ 0x81);
    CallSupervisor(0);
  }
LAB_0010abd0:
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = uVar7;
  return auVar8;
}

