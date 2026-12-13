// 功能：功能未能确认；可见对 ptrace、__errno_location 的调用。
// rea decompile_all
// name: FUN_004645dc
// address: 0x4645dc
// body: available
// range: 0x4645dc-0x464cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004645dc(long *param_1,int param_2,int param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  int *piVar10;
  char *pcVar11;
  long lVar12;
  int local_50;
  int local_4c;
  long *local_10;
  __ptrace_request local_4;
  
  lVar4 = *param_1;
  lVar5 = FUN_004252ec(lVar4);
  if ((int)param_1[2] != 0) {
    if ((int)param_1[4] != 0xb) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x10c2,"%s: Assertion `%s\' failed.",
                   "void linux_resume_one_lwp_throw(lwp_info*, int, int, siginfo_t*)",
                   "lwp->waitstatus.kind == TARGET_WAITKIND_IGNORE");
    }
    iVar3 = (int)param_1[0x14];
    if ((DAT_004d1228 != 0) && (iVar3 == 0)) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x10c9,"%s: Assertion `%s\' failed.",
                   "void linux_resume_one_lwp_throw(lwp_info*, int, int, siginfo_t*)",
                   "!stabilizing_threads || (fast_tp_collecting != fast_tpoint_collect_result::not_collecting)"
                  );
    }
    if ((*(long *)(lVar4 + 0x58) == 0) ||
       (lVar12 = param_1[9], lVar6 = FUN_0045d904(param_1), lVar12 == lVar6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_004493e4(lVar4);
    }
    if ((param_3 == 0) ||
       ((((int)param_1[10] == 0 && (param_1[0x12] == 0)) &&
        (iVar2 = FUN_004645b8(param_1), iVar2 != 0)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    local_50 = param_3;
    if (bVar1) {
      FUN_00464368(param_1,param_3,param_4);
      local_50 = 0;
    }
    uVar7 = DAT_004ce700;
    if ((int)param_1[10] == 0) {
      DAT_004ce700 = lVar4;
      local_4c = param_2;
      if (param_1[0xd] != 0) {
        if (DAT_004ce358 != 0) {
          uVar9 = FUN_0044d914(param_1[0xd]);
          FUN_0040b5b8("  pending reinsert at 0x%s\n",uVar9);
        }
        iVar2 = FUN_0045cb58();
        if ((iVar2 != 0) && (iVar3 == 0)) {
          if (param_2 == 0) {
            FUN_0040d450("BAD - reinserting but not stepping.");
          }
          if (*(int *)((long)param_1 + 0xc) != 0) {
            FUN_0040d450("BAD - reinserting and suspended(%d).",*(undefined4 *)((long)param_1 + 0xc)
                        );
          }
        }
        local_4c = FUN_00460f6c(lVar4);
      }
      if (iVar3 == 1) {
        if (DAT_004ce358 != 0) {
          uVar9 = FUN_0045c98c(lVar4);
          FUN_0040b5b8("lwp %ld wants to get out of fast tracepoint jump pad (exit-jump-pad-bkpt)\n"
                       ,uVar9);
        }
      }
      else if (iVar3 == 2) {
        if (DAT_004ce358 != 0) {
          uVar9 = FUN_0045c98c(lVar4);
          FUN_0040b5b8("lwp %ld wants to get out of fast tracepoint jump pad single-stepping\n",
                       uVar9);
        }
        iVar3 = FUN_0045cb58();
        if (iVar3 == 0) {
          FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                       ,0x1120,
                       "moving out of jump pad single-stepping not implemented on this target");
        }
        else {
          local_4c = 1;
        }
      }
      if (*(long *)(lVar4 + 0x58) != 0) {
        if (DAT_004ce358 != 0) {
          uVar9 = FUN_0045c98c(lVar4);
          FUN_0040b5b8("lwp %ld has a while-stepping action -> forcing step.\n",uVar9);
        }
        local_4c = FUN_00464530(param_1);
      }
      if ((*(long *)(lVar5 + 0x48) != 0) && (PTR_FUN_004cae48 != (undefined *)0x0)) {
        uVar9 = FUN_0042b5cc(DAT_004ce700,1);
        lVar5 = (*(code *)PTR_FUN_004cae48)(uVar9);
        param_1[9] = lVar5;
        if (DAT_004ce358 != 0) {
          if (local_4c == 0) {
            pcVar8 = "continue";
          }
          else {
            pcVar8 = "step";
          }
          FUN_0040b5b8("  %s from pc 0x%lx\n",pcVar8,param_1[9]);
        }
      }
      if ((param_1[0x12] == 0) || (iVar3 = FUN_004645b8(param_1), iVar3 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        for (local_10 = param_1 + 0x12; *(long *)(*local_10 + 0x88) != 0;
            local_10 = (long *)(*local_10 + 0x88)) {
        }
        local_50 = *(int *)*local_10;
        if (*(int *)(*local_10 + 8) != 0) {
          uVar9 = FUN_0045c98c(lVar4);
          ptrace(PTRACE_SETSIGINFO,uVar9,0,*local_10 + 8);
        }
        free((void *)*local_10);
        *local_10 = 0;
      }
      if (DAT_004ce358 != 0) {
        uVar9 = FUN_0045c98c(lVar4);
        if (local_4c == 0) {
          pcVar8 = "continue";
        }
        else {
          pcVar8 = "step";
        }
        if ((int)param_1[1] == 0) {
          pcVar11 = "not expected";
        }
        else {
          pcVar11 = "expected";
        }
        FUN_0040b5b8("Resuming lwp %ld (%s, signal %d, stop %s)\n",uVar9,pcVar8,local_50,pcVar11);
      }
      if (PTR_FUN_004caee8 != (undefined *)0x0) {
        (*(code *)PTR_FUN_004caee8)(param_1);
      }
      FUN_0042b754(lVar4);
      piVar10 = __errno_location();
      *piVar10 = 0;
      *(int *)(param_1 + 0xe) = local_4c;
      if (local_4c == 0) {
        iVar3 = FUN_00461d1c(param_1);
        if (iVar3 == 0) {
          local_4 = PTRACE_CONT;
        }
        else {
          local_4 = PTRACE_SYSCALL;
        }
      }
      else {
        local_4 = PTRACE_SINGLESTEP;
      }
      uVar9 = FUN_0045c98c(lVar4);
      ptrace(local_4,uVar9,0,(long)local_50);
      DAT_004ce700 = uVar7;
      piVar10 = __errno_location();
      if (*piVar10 != 0) {
        FUN_0044d628("resuming thread");
      }
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)(param_1 + 0xb) = 0;
    }
    else if (DAT_004ce358 != 0) {
      uVar7 = FUN_0045c98c(lVar4);
      if (param_2 == 0) {
        pcVar8 = "continue";
      }
      else {
        pcVar8 = "step";
      }
      if ((int)param_1[1] == 0) {
        pcVar11 = "not expected";
      }
      else {
        pcVar11 = "expected";
      }
      FUN_0040b5b8("Not resuming lwp %ld (%s, stop %s); has pending status\n",uVar7,pcVar8,pcVar11);
    }
  }
  return;
}

