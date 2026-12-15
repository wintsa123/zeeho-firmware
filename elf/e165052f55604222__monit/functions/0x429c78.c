// 功能：检查 program。
// rea decompile_all
// name: check_program
// address: 0x429c78
// body: available
// range: 0x429c78-0x42a003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429cac to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 check_program(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined8 local_10;
  undefined2 local_8;
  undefined1 local_6;
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar4 = "AssertException: s at %s:%d\naborting..\n";
    uVar9 = 0x640;
  }
  else {
    if (param_1[10] != 0) {
      lVar5 = Time_now();
      lVar12 = *(long *)param_1[10];
      if (lVar12 == 0) {
        uVar9 = 8;
      }
      else {
        uVar9 = Process_getErrorStream(lVar12);
        FUN_004278e4(uVar9,*(undefined8 *)(param_1[10] + 0x30));
        uVar9 = Process_getInputStream(lVar12);
        FUN_004278e4(uVar9,*(undefined8 *)(param_1[10] + 0x30));
        iVar2 = Process_exitStatus(lVar12);
        if (iVar2 < 0) {
          uVar9 = *param_1;
          lVar10 = (lVar5 - *(long *)(param_1[10] + 0x18)) * 1000;
          if (lVar10 <= *(int *)(param_1[10] + 0x20)) {
            LogDebug("\'%s\' status check deferred - waiting on program to exit\n",uVar9);
            return 8;
          }
          local_10 = 0;
          local_8 = 0;
          local_6 = 0;
          uVar6 = Str_time2str((double)lVar10,&local_10);
          iVar2 = Process_getPid(lVar12);
          LogError("\'%s\' program timed out after %s. Killing program with pid %ld\n",uVar9,uVar6,
                   (long)iVar2);
          uVar9 = 1;
          Process_kill(lVar12);
          Process_waitFor(lVar12);
        }
        else {
          uVar9 = 0;
        }
        lVar10 = param_1[10];
        uVar3 = Process_exitStatus(lVar12);
        *(undefined4 *)(lVar10 + 0x24) = uVar3;
        StringBuffer_trim(*(undefined8 *)(param_1[10] + 0x30));
        StringBuffer_clear(*(undefined8 *)(param_1[10] + 0x28));
        uVar6 = *(undefined8 *)(param_1[10] + 0x28);
        uVar7 = StringBuffer_toString(*(undefined8 *)(param_1[10] + 0x30));
        StringBuffer_append(uVar6,"%s",uVar7);
        iVar2 = StringBuffer_length(*(undefined8 *)(param_1[10] + 0x30));
        if (iVar2 == 0) {
          pcVar4 = "no output";
        }
        else {
          pcVar4 = (char *)StringBuffer_toString(*(undefined8 *)(param_1[10] + 0x30));
        }
        for (pcVar13 = (char *)param_1[0x1c]; pcVar13 != (char *)0x0;
            pcVar13 = *(char **)(pcVar13 + 0x10)) {
          iVar2 = *(int *)(param_1[10] + 0x24);
          if (pcVar13[1] == '\x06') {
            if (*pcVar13 == '\0') {
              *pcVar13 = '\x01';
              *(int *)(pcVar13 + 4) = iVar2;
            }
            else {
              cVar1 = Util_evalQExpression(6,(long)iVar2,(long)*(int *)(pcVar13 + 4));
              if (cVar1 == '\0') {
                uVar3 = *(undefined4 *)(param_1[10] + 0x24);
                pcVar11 = "status didn\'t change (%d) -- %s";
                uVar7 = *(undefined8 *)(pcVar13 + 8);
                uVar6 = 4;
                goto LAB_00429f64;
              }
              Event_post(param_1,0x200000,2,*(undefined8 *)(pcVar13 + 8),
                         "status changed (%d -> %d) -- %s",*(undefined4 *)(pcVar13 + 4),
                         *(undefined4 *)(param_1[10] + 0x24),pcVar4);
              *(undefined4 *)(pcVar13 + 4) = *(undefined4 *)(param_1[10] + 0x24);
            }
          }
          else {
            cVar1 = Util_evalQExpression(pcVar13[1],(long)iVar2,(long)*(int *)(pcVar13 + 4));
            uVar3 = *(undefined4 *)(param_1[10] + 0x24);
            if (cVar1 == '\0') {
              pcVar11 = "status succeeded (%d) -- %s";
              uVar6 = 0;
              uVar7 = *(undefined8 *)(pcVar13 + 8);
LAB_00429f64:
              Event_post(param_1,0x200000,uVar6,uVar7,pcVar11,uVar3,pcVar4);
            }
            else {
              uVar9 = 1;
              Event_post(param_1,0x200000,1,*(undefined8 *)(pcVar13 + 8),"status failed (%d) -- %s",
                         uVar3,pcVar4);
            }
          }
        }
        Process_free(param_1[10]);
      }
      cVar1 = FUN_00426498(param_1);
      if ((cVar1 == '\0') && (*(char *)((long)param_1 + 0x12) != '\0')) {
        StringBuffer_clear(*(undefined8 *)(param_1[10] + 0x30));
        puVar14 = (undefined8 *)param_1[10];
        uVar6 = Command_execute(puVar14[1]);
        *puVar14 = uVar6;
        if (*(long *)param_1[10] == 0) {
          piVar8 = __errno_location();
          uVar6 = param_1[0x2c];
          uVar9 = 1;
          uVar7 = param_1[0x37];
          pcVar4 = strerror(*piVar8);
          Event_post(param_1,0x200000,1,uVar6,"failed to execute \'%s\' -- %s",uVar7,pcVar4);
        }
        else {
          Event_post(param_1,0x200000,0,param_1[0x2c],"program started");
          *(long *)(param_1[10] + 0x18) = lVar5;
        }
      }
      return uVar9;
    }
    pcVar4 = "AssertException: s->program at %s:%d\naborting..\n";
    uVar9 = 0x641;
  }
  LogCritical(pcVar4,"src/validate.c",uVar9);
                    /* WARNING: Subroutine does not return */
  abort();
}

