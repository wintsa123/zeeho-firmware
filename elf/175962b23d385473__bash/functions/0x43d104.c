// 功能：停止 pipeline。
// rea decompile_all
// name: stop_pipeline
// address: 0x43d104
// body: available
// range: 0x43d104-0x43d753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint stop_pipeline(int param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  __pid_t _Var9;
  long *plVar10;
  long *plVar11;
  char *pcVar12;
  size_t sVar13;
  char *__dest;
  int *piVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong extraout_x8;
  ulong uVar20;
  ulong extraout_x9;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  sigset_t sStack_200;
  sigset_t sStack_180;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_200);
  sigaddset(&sStack_200,0x11);
  sigemptyset(&sStack_180);
  iVar6 = sigprocmask(0,&sStack_200,&sStack_180);
  FUN_0043b4c8(iVar6);
  if (DAT_004a7f8c == 0) {
    DAT_004a7f8c = 8;
    plVar10 = (long *)xmalloc(0x40);
    uVar7 = DAT_004a7f8c;
    jobs = plVar10;
    for (lVar15 = 0; (int)lVar15 < (int)uVar7; lVar15 = lVar15 + 1) {
      plVar10[lVar15] = 0;
    }
    _DAT_004a7f90 = 0;
    DAT_004a7f94._4_4_ = 0;
  }
  if (interactive == 0) {
    iVar6 = _DAT_004a7f90;
    if (_DAT_004a7f90 != 0) {
      iVar6 = _DAT_004a7f90 + 1;
    }
    lVar15 = (long)iVar6;
    do {
      uVar7 = (uint)lVar15;
      if ((int)DAT_004a7f8c <= (int)uVar7) break;
      plVar10 = jobs + lVar15;
      lVar15 = lVar15 + 1;
    } while (*plVar10 != 0);
  }
  else {
    plVar10 = jobs + (int)DAT_004a7f8c;
    uVar7 = DAT_004a7f8c;
    while ((plVar10 = plVar10 + -1, uVar7 != 0 && (*plVar10 == 0))) {
      uVar7 = uVar7 - 1;
    }
  }
  if ((((interactive_shell == 0) || (subshell_environment != 0)) && (uVar7 == DAT_004a7f8c)) &&
     ((0xfff < (int)uVar7 && (DAT_004b1070 == 0)))) {
    reap_dead_jobs();
    uVar7 = DAT_004a7f94._4_4_ & 7;
    if (-1 < (int)-DAT_004a7f94._4_4_) {
      uVar7 = -(-DAT_004a7f94._4_4_ & 7);
    }
    uVar22 = ((int)(DAT_004a7f94._4_4_ + 7) / 8) * 8;
    uVar1 = uVar22 + 8;
    if (uVar7 != 0 && (int)uVar7 < 5) {
      uVar1 = uVar22;
    }
    sigemptyset(&sStack_100);
    sigaddset(&sStack_100,0x11);
    sigemptyset(&sStack_80);
    sigprocmask(0,&sStack_100,&sStack_80);
    if (DAT_004a7f8c == uVar1) {
      plVar10 = jobs;
    }
    else {
      plVar10 = (long *)xmalloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    }
    uVar23 = 0xffffffff;
    puVar17 = &js;
    uVar22 = 0xffffffff;
    uVar19 = (ulong)DAT_004a7f8c;
    uVar20 = (ulong)(uint)DAT_004a7fa0;
    uVar21 = (ulong)DAT_004a7fa0._4_4_;
    DAT_004a7f7c = 0;
    DAT_004a7f9c = 0;
    uVar7 = 0;
    plVar16 = jobs;
    for (uVar18 = 0; iVar6 = (int)uVar18, iVar6 < (int)uVar19; uVar18 = uVar18 + 1) {
      if (plVar16[uVar18] != 0) {
        plVar10[(int)uVar7] = plVar16[uVar18];
        if (iVar6 == (int)uVar20) {
          uVar22 = uVar7;
        }
        if (iVar6 == (int)uVar21) {
          uVar23 = uVar7;
        }
        uVar7 = uVar7 + 1;
        if (*(int *)(plVar16[uVar18] + 0x14) == 4) {
          *(int *)((long)puVar17 + 0x2c) = *(int *)((long)puVar17 + 0x2c) + 1;
          iVar6 = FUN_00438740(uVar18 & 0xffffffff);
          *(int *)((long)puVar17 + 0xc) = *(int *)((long)puVar17 + 0xc) + iVar6;
          uVar20 = extraout_x8;
          uVar21 = extraout_x9;
        }
      }
    }
    uVar2 = uVar7;
    if ((int)uVar7 < 1) {
      uVar2 = 1;
    }
    _DAT_004a7f90 = (ulong)(uVar2 - 1);
    DAT_004a7f8c = uVar1;
    DAT_004a7f94._4_4_ = uVar7;
    for (lVar15 = (long)(int)uVar7; (int)lVar15 < (int)uVar1; lVar15 = lVar15 + 1) {
      plVar10[lVar15] = 0;
    }
    if (plVar16 != plVar10) {
      free(plVar16);
      jobs = plVar10;
    }
    if (uVar22 == 0xffffffff) {
      if (uVar23 != 0xffffffff) goto LAB_0043d318;
LAB_0043d320:
      if ((uint)DAT_004a7fa0 != 0xffffffff) goto LAB_0043d460;
LAB_0043d330:
      FUN_00439b9c();
    }
    else {
      DAT_004a7fa0._0_4_ = uVar22;
      if (uVar23 != 0xffffffff) {
LAB_0043d318:
        DAT_004a7fa0._4_4_ = uVar23;
        goto LAB_0043d320;
      }
LAB_0043d460:
      if (((DAT_004a7fa0._4_4_ == 0xffffffff) || (_DAT_004a7f90 < (int)(uint)DAT_004a7fa0)) ||
         (_DAT_004a7f90 < (int)DAT_004a7fa0._4_4_)) goto LAB_0043d330;
    }
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    if ((_DAT_004a7f90 != 0) || (uVar7 = 0, *jobs != 0)) {
      uVar7 = _DAT_004a7f90 + 1;
    }
  }
  if (DAT_004a7f8c == uVar7) {
    DAT_004a7f8c = uVar7 + 8;
    plVar10 = (long *)xrealloc(jobs,-(ulong)(DAT_004a7f8c >> 0x1f) & 0xfffffff800000000 |
                                    (ulong)DAT_004a7f8c << 3);
    uVar1 = DAT_004a7f8c;
    jobs = plVar10;
    for (lVar15 = (long)(int)uVar7; (int)lVar15 < (int)uVar1; lVar15 = lVar15 + 1) {
      plVar10[lVar15] = 0;
    }
  }
  if (the_pipeline == (long *)0x0) {
    puVar17 = (undefined8 *)0x0;
    if (param_1 == 0) goto LAB_0043d650;
  }
  else {
    puVar17 = (undefined8 *)xmalloc(0x38);
    plVar10 = the_pipeline;
    iVar6 = 1;
    plVar16 = the_pipeline;
    while (plVar11 = (long *)*plVar16, plVar11 != the_pipeline) {
      iVar6 = iVar6 + 1;
      plVar16 = plVar11;
    }
    *plVar16 = 0;
    if ((plVar10 != (long *)0x0) && (*plVar10 != 0)) {
      plVar11 = (long *)list_reverse(plVar10);
    }
    puVar17[1] = plVar11;
    for (plVar10 = plVar11; (long *)*plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
    }
    *plVar10 = (long)plVar11;
    *(undefined4 *)(puVar17 + 3) = 0;
    uVar8 = pipeline_pgrp;
    the_pipeline = (long *)0x0;
    pipeline_pgrp = 0;
    *(undefined4 *)(puVar17 + 2) = uVar8;
    if (job_control != 0) {
      *(undefined4 *)(puVar17 + 3) = 4;
    }
    bVar5 = false;
    bVar4 = false;
    plVar10 = plVar11;
    do {
      bVar4 = (bool)(bVar4 | (int)plVar10[2] == 1);
      pcVar12 = (char *)((long)plVar10 + 0xc);
      plVar10 = (long *)*plVar10;
      bVar5 = (bool)(bVar5 | *pcVar12 == '\x7f');
    } while (plVar11 != plVar10);
    if (bVar4) {
      uVar8 = 1;
    }
    else {
      uVar8 = 4;
      if (bVar5) {
        uVar8 = 2;
      }
    }
    *(undefined4 *)((long)puVar17 + 0x14) = uVar8;
    pcVar12 = (char *)get_string_value(&DAT_00480deb);
    if (pcVar12 == (char *)0x0) {
      pcVar12 = (char *)get_working_directory("job-working-directory");
      if (pcVar12 == (char *)0x0) {
        __dest = (char *)xmalloc(10);
        pcVar12 = "<unknown>";
        goto LAB_0043d5b0;
      }
    }
    else {
      sVar13 = strlen(pcVar12);
      __dest = (char *)xmalloc(sVar13 + 1);
LAB_0043d5b0:
      pcVar12 = strcpy(__dest,pcVar12);
    }
    *puVar17 = pcVar12;
    puVar17[4] = param_2;
    puVar17[5] = 0;
    puVar17[6] = 0;
    jobs[(int)uVar7] = (long)puVar17;
    if ((*(int *)((long)puVar17 + 0x14) == 4) && ((*(uint *)(puVar17 + 3) & 1) != 0)) {
      FUN_00438ea8(uVar7);
    }
    if (*(int *)((long)puVar17 + 0x14) == 4) {
      DAT_004a7f7c = DAT_004a7f7c + iVar6;
      DAT_004a7f9c = DAT_004a7f9c + 1;
    }
    _DAT_004a7f90 = CONCAT44((undefined4)DAT_004a7f94,uVar7);
    DAT_004a7f80 = DAT_004a7f80 + iVar6;
    DAT_004a7f94._4_4_ = DAT_004a7f94._4_4_ + 1;
    DAT_004a7fa8 = puVar17;
    if (param_1 == 0) {
      *(uint *)(puVar17 + 3) = *(uint *)(puVar17 + 3) | 1;
      iVar6 = shell_pgrp;
      if (job_control != 0) {
        iVar3 = *(int *)(puVar17 + 2);
        if (((iVar3 != 0) && ((subshell_environment & 1) == 0)) && (running_in_background == 0)) {
          _Var9 = tcgetpgrp(shell_tty);
          if (_Var9 < 0) {
            piVar14 = __errno_location();
            if (*piVar14 == 0x19) goto LAB_0043d650;
          }
          if (iVar3 == _Var9) {
            terminal_pgrp = iVar3;
          }
          else if (iVar6 == _Var9) {
            give_terminal_to(iVar3,0);
          }
        }
      }
      goto LAB_0043d650;
    }
    *(uint *)(puVar17 + 3) = *(uint *)(puVar17 + 3) & 0xfffffffe | 0x20;
    DAT_004a7fb0 = puVar17;
  }
  FUN_00439b9c();
LAB_0043d650:
  already_making_children = 0;
  sigprocmask(2,&sStack_180,(sigset_t *)0x0);
  if (puVar17 == (undefined8 *)0x0) {
    uVar7 = (uint)DAT_004a7fa0;
  }
  return uVar7;
}

