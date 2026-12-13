// 功能：检查 process。
// rea decompile_all
// name: check_process
// address: 0x427e44
// body: available
// range: 0x427e44-0x42840f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x427e78 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char check_process(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  undefined8 uVar8;
  bool bVar9;
  char cVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 local_20;
  undefined2 local_18;
  undefined1 local_16;
  undefined8 local_10;
  undefined2 local_8;
  undefined1 local_6;
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/validate.c",0x51d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar5 = ProcessTree_findProcess();
  puVar11 = (undefined8 *)param_1[0x1e];
  if (iVar5 == 0) {
    cVar10 = '\0';
    for (; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[1]) {
      cVar10 = '\x01';
      Event_post(param_1,0x200,1,*puVar11,"process is not running");
    }
    for (puVar11 = (undefined8 *)param_1[0x1f]; puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)puVar11[1]) {
      Event_post(param_1,0x40000000,0,*puVar11,"process is not running");
    }
  }
  else {
    for (; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[1]) {
      Event_post(param_1,0x200,0,*puVar11,"process is running with pid %d",iVar5);
    }
    cVar10 = '\0';
    for (puVar11 = (undefined8 *)param_1[0x1f]; puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)puVar11[1]) {
      cVar10 = '\x01';
      Event_post(param_1,0x40000000,1,*puVar11,"process is running with pid %d",iVar5);
    }
    if ((*(uint *)(param_1 + 0x31) >> 0xc & 1) != 0) {
      Event_post(param_1,0x1000,0,param_1[0x2c],
                 "process is running after previous exec error (slow starting or manually recovered?)"
                );
    }
    if ((*(uint *)(param_1 + 0x31) >> 2 & 1) != 0) {
      for (lVar13 = param_1[0xd]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x10)) {
        Event_post(param_1,4,0,*(undefined8 *)(lVar13 + 8),
                   "process is running after previous restart timeout (manually recovered?)");
      }
    }
    if ((DAT_004a5c92 >> 7 & 1) != 0) {
      cVar3 = ProcessTree_updateProcess(param_1,iVar5);
      if (cVar3 == '\0') {
        cVar10 = '\x01';
        LogError("\'%s\' failed to get service data\n",*param_1);
      }
      else {
        if (*(char *)param_1[0x32] == '\0') {
          Event_post(param_1,0x800,0,param_1[0x2b],"zombie check succeeded");
        }
        else {
          cVar10 = '\x01';
          Event_post(param_1,0x800,1,param_1[0x2b],"process with pid %d is a zombie",
                     *(undefined4 *)((char *)param_1[0x32] + 0xc));
        }
        iVar5 = *(int *)(param_1[0x32] + 4);
        if ((-1 < iVar5) && (iVar2 = *(int *)(param_1[0x32] + 0xc), -1 < iVar2)) {
          puVar11 = (undefined8 *)param_1[0x1a];
          if (iVar5 == iVar2) {
            for (; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[1]) {
              Event_post(param_1,0x40000,4,*puVar11,"process PID has not changed since last cycle");
            }
          }
          else {
            for (; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[1]) {
              Event_post(param_1,0x40000,2,*puVar11,"process PID changed from %d to %d",
                         *(undefined4 *)(param_1[0x32] + 4),*(undefined4 *)(param_1[0x32] + 0xc));
            }
          }
        }
        iVar5 = *(int *)(param_1[0x32] + 8);
        if ((-1 < iVar5) && (iVar2 = *(int *)(param_1[0x32] + 0x10), -1 < iVar2)) {
          puVar11 = (undefined8 *)param_1[0x1b];
          if (iVar5 == iVar2) {
            for (; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[1]) {
              Event_post(param_1,0x80000,4,*puVar11,"process PPID has not changed since last cycle")
              ;
            }
          }
          else {
            for (; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[1]) {
              Event_post(param_1,0x80000,2,*puVar11,"process PPID changed from %d to %d",
                         *(undefined4 *)(param_1[0x32] + 8),*(undefined4 *)(param_1[0x32] + 0x10));
            }
          }
        }
        cVar4 = FUN_00427974(param_1,*(undefined4 *)(param_1[0x32] + 0x14));
        piVar6 = (int *)param_1[0x21];
        cVar3 = '\x01';
        if (cVar4 != '\x01') {
          cVar3 = cVar10;
        }
        if ((piVar6 != (int *)0x0) && (-1 < *(int *)(param_1[0x32] + 0x18))) {
          if (*piVar6 == *(int *)(param_1[0x32] + 0x18)) {
            Event_post(param_1,0x80,0,*(undefined8 *)(piVar6 + 2),
                       "euid test succeeded [current euid = %d]");
          }
          else {
            cVar3 = '\x01';
            Event_post(param_1,0x80,1,*(undefined8 *)(piVar6 + 2),
                       "euid test failed for %s -- current euid is %d",*param_1);
          }
        }
        cVar4 = FUN_00427a04(param_1,*(undefined4 *)(param_1[0x32] + 0x1c));
        cVar10 = '\x01';
        if (cVar4 != '\x01') {
          cVar10 = cVar3;
        }
        cVar4 = FUN_00427a94(param_1,*(undefined8 *)(param_1[0x32] + 0x48));
        cVar3 = '\x01';
        if (cVar4 != '\x01') {
          cVar3 = cVar10;
        }
        pcVar12 = (char *)(param_1[0x32] + 0xf0);
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "";
        }
        bVar9 = false;
        for (plVar14 = (long *)param_1[0x23]; plVar14 != (long *)0x0; plVar14 = (long *)plVar14[2])
        {
          if ((*plVar14 == 0) || (iVar5 = Str_isEqual(pcVar12), iVar5 == 0)) {
            bVar9 = true;
            Event_post(param_1,0x400,1,plVar14[1],
                       "Security attribute test failed for %s -- current attribute is \'%s\'",
                       *param_1,pcVar12);
          }
          else {
            Event_post(param_1,0x400,0,plVar14[1],
                       "Security attribute test succeeded [current attribute = \'%s\']",pcVar12);
          }
        }
        lVar13 = param_1[0x14];
        cVar4 = '\x01';
        if (!bVar9) {
          cVar4 = cVar3;
        }
        while (cVar10 = cVar4, lVar13 != 0) {
          cVar4 = FUN_00426c60(param_1,lVar13);
          lVar13 = *(long *)(lVar13 + 0x18);
          if (cVar4 != '\x01') {
            cVar4 = cVar10;
          }
        }
      }
    }
    lVar13 = *(long *)(param_1[0x32] + 0x48) * 1000;
    for (lVar15 = param_1[0x12]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x158)) {
      if ((param_1[7] == 0) || (uVar7 = (ulong)*(uint *)(param_1[7] + 0x20c), (long)uVar7 < lVar13))
      {
        cVar4 = FUN_004273f4(param_1,lVar15);
        cVar3 = '\x01';
        if (cVar4 != '\x01') {
          cVar3 = cVar10;
        }
      }
      else {
        *(undefined1 *)(lVar15 + 0x102) = 2;
        lVar1 = lVar13;
        if (lVar13 < 0) {
          lVar1 = 0;
        }
        uVar16 = *param_1;
        local_20 = 0;
        local_18 = 0;
        local_16 = 0;
        uVar8 = Str_time2str((double)(long)(uVar7 - lVar1),&local_20);
        LogDebug("\'%s\' connection test paused for %s while the process is starting\n",uVar16,uVar8
                );
        cVar3 = cVar10;
      }
      cVar10 = cVar3;
    }
    for (lVar15 = param_1[0x13]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x158)) {
      if ((param_1[7] == 0) || (uVar7 = (ulong)*(uint *)(param_1[7] + 0x20c), (long)uVar7 < lVar13))
      {
        cVar4 = FUN_004273f4(param_1,lVar15);
        cVar3 = '\x01';
        if (cVar4 != '\x01') {
          cVar3 = cVar10;
        }
      }
      else {
        *(undefined1 *)(lVar15 + 0x102) = 2;
        lVar1 = lVar13;
        if (lVar13 < 0) {
          lVar1 = 0;
        }
        uVar16 = *param_1;
        local_10 = 0;
        local_8 = 0;
        local_6 = 0;
        uVar8 = Str_time2str((double)(long)(uVar7 - lVar1),&local_10);
        LogDebug("\'%s\' connection test paused for %s while the process is starting\n",uVar16,uVar8
                );
        cVar3 = cVar10;
      }
      cVar10 = cVar3;
    }
  }
  return cVar10;
}

