// 功能：功能未能确认；可见对 jump_to_top_level、maybe_make_export_env 的调用。
// rea decompile_all
// name: command_substitute
// address: 0x442f20
// body: available
// range: 0x442f20-0x443643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44301c to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x443168 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x443254 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * command_substitute(byte *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  __pid_t _Var9;
  int iVar10;
  uint uVar11;
  int iVar12;
  void *__ptr;
  undefined8 *puVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  char *unaff_x24;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  undefined4 local_a4;
  uint local_9c;
  int local_98;
  int local_88;
  int local_84;
  char local_80 [128];
  
  if (param_1 == (byte *)0x0) {
LAB_00442f30:
    return (undefined8 *)0x0;
  }
  bVar4 = *param_1;
  pbVar14 = param_1;
  if (bVar4 == 0) goto LAB_00442f30;
  while( true ) {
    uVar11 = (&sh_syntaxtab)[(int)(uint)bVar4] & 0x2000;
    if ((((uint)(&sh_syntaxtab)[(int)(uint)bVar4] >> 0xd & 1) == 0) && (bVar4 != 10)) break;
    pbVar14 = pbVar14 + 1;
    if (pbVar14 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    bVar4 = *pbVar14;
    if (bVar4 == 0) {
      return (undefined8 *)0x0;
    }
  }
  if ((wordexp_only != 0) && (read_but_dont_execute != 0)) {
    last_command_exit_value = 0x7d;
                    /* WARNING: Subroutine does not return */
    jump_to_top_level(3);
  }
  if ((subst_assign_varlist == 0) || (DAT_004b2140 == 0)) {
    maybe_make_export_env();
  }
  local_9c = interactive;
  if ((interactive != 0) && (local_9c = uVar11, sourcelevel == 0)) {
    local_9c = 0x10;
  }
  iVar8 = pipe(&local_88);
  iVar12 = pipeline_pgrp;
  uVar7 = last_made_pid;
  if (iVar8 < 0) {
    sys_error(&DAT_0049343d,"cannot make pipe for command substitution");
LAB_00442fe0:
    last_made_pid = local_a4;
    close(local_88);
    close(local_84);
    return (undefined8 *)0x0;
  }
  local_a4 = last_made_pid;
  if ((subshell_environment >> 4 & 1) == 0) {
    pipeline_pgrp = shell_pgrp;
  }
  cleanup_the_pipeline();
  uVar6 = last_asynchronous_pid;
  iVar8 = make_child(0,subshell_environment & 1);
  last_asynchronous_pid = uVar6;
  if (iVar8 == 0) {
    reset_signal_handlers();
    if (interrupt_state != 0) {
      _Var9 = getpid();
      kill(_Var9,2);
      interrupt_state = 0;
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    subshell_environment = subshell_environment | 0x80;
  }
  set_sigchld_handler();
  stop_making_children();
  if (iVar8 != 0) {
    pipeline_pgrp = iVar12;
    if (iVar8 < 0) {
      sys_error("cannot make child for command substitution");
      goto LAB_00442fe0;
    }
    close(local_84);
    iVar12 = local_88;
    uVar17 = uVar11;
    uVar16 = uVar11;
    for (pcVar21 = ifs_value; (pcVar21 != (char *)0x0 && (cVar3 = *pcVar21, cVar3 != '\0'));
        pcVar21 = pcVar21 + 1) {
      uVar16 = uVar16 | cVar3 == '\x01';
      uVar17 = uVar17 | cVar3 == '\x7f';
    }
    __ptr = (void *)0x0;
    lVar18 = 0;
    uVar19 = uVar11;
    uVar20 = uVar11;
    uVar15 = uVar11;
    while (-1 < iVar12) {
      lVar18 = lVar18 + -1;
      if (lVar18 < 1) {
        lVar18 = zread(iVar12,local_80,0x80);
        if (lVar18 < 1) break;
        unaff_x24 = local_80;
      }
      cVar3 = *unaff_x24;
      if (cVar3 == '\0') {
        if (uVar11 == 0) {
          uVar11 = 1;
          internal_warning(&DAT_0049343d,"command substitution: ignored null byte in input");
        }
      }
      else {
        if ((int)uVar20 <= (int)(uVar15 + 2)) {
          uVar20 = ((uVar15 + 2) - uVar20 & 0xffffff80) + uVar20 + 0x80;
          __ptr = (void *)xrealloc(__ptr,(long)(int)uVar20);
        }
        puVar1 = (undefined1 *)((long)__ptr + (long)(int)uVar15);
        if ((param_2 & 3) == 0) {
          uVar2 = (uVar16 ^ 1) & 1;
          if (cVar3 != '\x01') {
            uVar2 = 0;
          }
          if (uVar2 == 0) {
            uVar2 = (uVar17 ^ 1) & 1;
            if (cVar3 != '\x7f') {
              uVar2 = 0;
            }
            if ((uVar2 != 0) ||
               (((cVar3 == ' ' && (ifs_value != (char *)0x0)) && (*ifs_value == '\0')))) {
              *puVar1 = 1;
              goto LAB_00443430;
            }
          }
          else {
            uVar19 = 0x200000;
            *puVar1 = 1;
            uVar15 = uVar15 + 1;
          }
        }
        else {
          *(undefined1 *)((long)__ptr + (long)(int)uVar15) = 1;
LAB_00443430:
          uVar15 = uVar15 + 1;
        }
        *(char *)((long)__ptr + (long)(int)uVar15) = cVar3;
        uVar15 = uVar15 + 1;
      }
      unaff_x24 = unaff_x24 + 1;
    }
    if (__ptr == (void *)0x0) {
      if (uVar15 == 0) goto LAB_0044350c;
    }
    else {
      *(undefined1 *)((long)__ptr + (long)(int)uVar15) = 0;
      if (uVar15 == 0) {
        free(__ptr);
        __ptr = (void *)0x0;
        goto LAB_0044350c;
      }
    }
    if ((param_2 & 3) != 0) {
      do {
        lVar18 = (long)(int)uVar15;
        do {
          iVar12 = (int)lVar18;
          if ((iVar12 < 1) || (*(char *)((long)__ptr + lVar18 + -1) != '\n')) {
            *(undefined1 *)((long)__ptr + lVar18) = 0;
            goto LAB_0044350c;
          }
          lVar5 = lVar18 + -2;
          lVar18 = lVar18 + -1;
        } while (*(char *)((long)__ptr + lVar5) != '\x01');
        uVar15 = iVar12 - 2;
      } while( true );
    }
    strip_trailing(__ptr,uVar15 - 1,1);
LAB_0044350c:
    close(local_88);
    current_command_subst_pid = iVar8;
    last_command_exit_value = wait_for(iVar8);
    last_made_pid = uVar7;
    last_command_subst_pid = iVar8;
    if ((last_command_exit_value == 0x82) && (last_command_exit_signal == 2)) {
      _Var9 = getpid();
      kill(_Var9,2);
    }
    if ((((interactive != 0) && (pipeline_pgrp != 0)) && (running_in_background == 0)) &&
       ((subshell_environment & 0x11) == 0)) {
      give_terminal_to(pipeline_pgrp,0);
    }
    puVar13 = (undefined8 *)alloc_word_desc();
    *puVar13 = __ptr;
    *(uint *)(puVar13 + 1) = uVar19;
    return puVar13;
  }
  interactive = 0;
  set_sigint_handler();
  free_pushed_string_input();
  fpurge(stdout);
  iVar8 = dup2(local_84,1);
  iVar12 = local_84;
  if (iVar8 < 0) {
    sys_error(&DAT_0049343d,"command_substitute: cannot duplicate pipe as fd 1");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar10 = fileno(stdin);
  iVar8 = local_84;
  if (iVar12 != iVar10) {
    iVar10 = fileno(stdout);
    iVar12 = local_84;
    if ((iVar8 != iVar10) && (iVar8 = fileno(stderr), iVar12 != iVar8)) {
      close(local_84);
    }
  }
  iVar12 = local_88;
  iVar10 = fileno(stdin);
  iVar8 = local_88;
  if (iVar12 != iVar10) {
    iVar10 = fileno(stdout);
    iVar12 = local_88;
    if ((iVar8 != iVar10) && (iVar8 = fileno(stderr), iVar12 != iVar8)) {
      close(local_88);
    }
  }
  subshell_environment = subshell_environment | 4;
  change_flag(0x76,0x2b);
  if (inherit_errexit == 0) {
    builtin_ignoring_errexit = 0;
    change_flag(0x65,0x2b);
  }
  set_shellopts();
  if (expanding_redir != 0) {
    flush_temporary_env();
    expanding_redir = 0;
  }
  remove_quoted_escapes(param_1);
  startup_state = 2;
  local_98 = __sigsetjmp(top_level,0);
  if (local_98 == 0) {
    if (return_catch_flag != 0) {
      local_98 = 0;
      uVar11 = __sigsetjmp(return_catch);
      goto LAB_00443228;
    }
  }
  else {
LAB_00443228:
    if ((local_98 == 4) || (local_98 == 3)) goto LAB_0044323c;
    if (local_98 != 0) {
      last_command_exit_value = 1;
      goto LAB_0044323c;
    }
    if (uVar11 != 0) {
      last_command_exit_value = return_catch_value;
      goto LAB_0044323c;
    }
  }
  subshell_level = subshell_level + 1;
  last_command_exit_value = parse_and_execute(param_1,"command substitution",local_9c | 4);
  subshell_level = subshell_level + -1;
LAB_0044323c:
  iVar12 = run_exit_trap();
  unlink_fifo_list();
                    /* WARNING: Subroutine does not return */
  exit(iVar12);
}

