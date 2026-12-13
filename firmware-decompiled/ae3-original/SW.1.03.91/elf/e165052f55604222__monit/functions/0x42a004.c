// 功能：检查 remote_host。
// rea decompile_all
// name: check_remote_host
// address: 0x42a004
// body: available
// range: 0x42a004-0x42a19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42a034 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char check_remote_host(undefined8 *param_1)

{
  char cVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  char cVar7;
  double dVar8;
  undefined8 local_10;
  undefined2 local_8;
  undefined1 local_6;
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/validate.c",0x690);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  cVar7 = '\0';
  piVar2 = (int *)0x0;
  piVar5 = (int *)param_1[0x10];
  do {
    if (piVar5 == (int *)0x0) {
      lVar6 = param_1[0x12];
      cVar1 = cVar7;
      if ((piVar2 == (int *)0x0) || ((char)piVar2[4] != '\0')) {
        while (cVar7 = cVar1, lVar6 != 0) {
          cVar1 = FUN_004273f4(param_1,lVar6);
          lVar6 = *(long *)(lVar6 + 0x158);
          if (cVar1 != '\x01') {
            cVar1 = cVar7;
          }
        }
      }
      else if (lVar6 != 0) {
        LogDebug("\'%s\' icmp ping failed, skipping any port connection tests\n",*param_1);
LAB_0042a15c:
        cVar7 = '\x01';
      }
      return cVar7;
    }
    if (*piVar5 != 8) {
      LogError("\'%s\' error -- unknown ICMP type: [%d]\n",*param_1);
      goto LAB_0042a15c;
    }
    dVar8 = (double)icmp_echo(param_1[0x37],*(undefined1 *)((long)piVar5 + 0x11),piVar5 + 8,
                              piVar5[1],piVar5[3],piVar5[2]);
    *(double *)(piVar5 + 6) = dVar8;
    if (dVar8 == -2.0) {
      uVar4 = *param_1;
      *(undefined1 *)(piVar5 + 4) = 2;
      LogDebug("\'%s\' ping test skipped -- the monit user has no permission to create raw socket, please run monit as root\n"
               ,uVar4);
    }
    else {
      uVar4 = *(undefined8 *)(piVar5 + 0x2c);
      if (dVar8 == -1.0) {
        *(undefined1 *)(piVar5 + 4) = 0;
        cVar7 = '\x01';
        Event_post(param_1,0x4000,1,uVar4,"ping test failed");
      }
      else {
        *(undefined1 *)(piVar5 + 4) = 1;
        local_10 = 0;
        local_8 = 0;
        local_6 = 0;
        uVar3 = Str_time2str(&local_10);
        Event_post(param_1,0x4000,0,uVar4,"ping test succeeded [response time %s]",uVar3);
      }
    }
    piVar2 = piVar5;
    piVar5 = *(int **)(piVar5 + 0x2e);
  } while( true );
}

