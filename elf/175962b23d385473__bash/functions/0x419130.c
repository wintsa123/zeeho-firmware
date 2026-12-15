// 功能：功能未能确认；可见对 termsig_handler、throw_to_top_level 的调用。
// rea decompile_all
// name: FUN_00419130
// address: 0x419130
// body: available
// range: 0x419130-0x41a2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4193f8 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x419798 to 0x41cfd4 sh_exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x419894 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_00419130(uint *param_1,int param_2,int param_3,int param_4,long param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  char *pcVar11;
  long lVar12;
  undefined8 uVar13;
  void *__ptr;
  undefined8 uVar14;
  undefined8 uVar15;
  char *pcVar16;
  long lVar17;
  char cVar18;
  undefined4 uVar19;
  void *pvVar20;
  void *pvVar21;
  long *plVar22;
  code *pcVar23;
  long *plVar24;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_004b0cc8 = 0;
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  if ((((variable_context != 0) && (interactive_shell != 0)) && (sourcelevel == 0)) &&
     (line_number = line_number - DAT_004b0ccc, line_number < 0)) {
    line_number = 0;
  }
  command_string_index = 0;
  print_simple_command(param_1);
  iVar6 = signal_in_progress(0x41);
  if ((iVar6 == 0) && (running_trap == 0)) {
    if (the_printed_command_except_trap != (char *)0x0) {
      free(the_printed_command_except_trap);
    }
    pcVar11 = (char *)0x0;
    if (the_printed_command != (char *)0x0) {
      sVar10 = strlen(the_printed_command);
      pcVar11 = (char *)xmalloc(sVar10 + 1);
      pcVar11 = strcpy(pcVar11,the_printed_command);
    }
    the_printed_command_except_trap = pcVar11;
  }
  uVar7 = run_debug_trap();
  uVar19 = last_asynchronous_pid;
  if ((debugging_mode != 0) && (uVar7 != 0)) {
    return 0;
  }
  lVar12 = *(long *)(param_1 + 2);
  if (lVar12 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(*(long *)(lVar12 + 8) + 8) & 2;
  }
  last_command_subst_pid = -1;
  uVar3 = (uint)(param_2 != -1);
  if (param_3 != -1) {
    uVar3 = 1;
  }
  bVar1 = uVar3 != 0;
  bVar5 = param_4 != 0;
  bVar4 = bVar1 || bVar5;
  if (param_2 == -1 && (bVar1 || bVar5)) {
    if ((((param_3 != -1) || (lVar12 == 0)) || (*(undefined8 **)(lVar12 + 8) == (undefined8 *)0x0))
       || ((pcVar11 = (char *)**(undefined8 **)(lVar12 + 8), pcVar11 == (char *)0x0 ||
           (*pcVar11 != '%')))) goto LAB_00419410;
    bVar4 = false;
    param_2 = -1;
  }
  else if (bVar1 || bVar5) {
LAB_00419410:
    maybe_make_export_env();
    sVar10 = strlen(the_printed_command_except_trap);
    pcVar11 = (char *)xmalloc(sVar10 + 1);
    pcVar11 = strcpy(pcVar11,the_printed_command_except_trap);
    iVar6 = make_child(pcVar11,param_4);
    if (iVar6 != 0) {
      if (param_3 != -1) {
        uVar7 = last_command_exit_value;
      }
      FUN_0042b4c0(param_2,param_3);
      if ((param_3 == -1) && (variable_context == 0)) {
        unlink_fifo_list();
      }
      FUN_00418b3c(0);
      return uVar7;
    }
    *param_1 = *param_1 | 0x40;
    uVar7 = 8;
    if (uVar3 != 0) {
      uVar7 = 0x18;
    }
    subshell_environment = uVar7 | 1;
    if (param_4 == 0) {
      subshell_environment = uVar7;
    }
    if (param_5 != 0) {
      close_fd_bitmap();
    }
    stdin_redir = stdin_redir | param_2 != -1;
    FUN_0042bba0(param_2,param_3);
    coproc_closeall();
    last_asynchronous_pid = uVar19;
    if (sigterm_received != 0) {
      termsig_handler(0xf);
    }
    if (param_4 != 0) {
      subshell_level = subshell_level + 1;
    }
    param_3 = -1;
    bVar4 = true;
    param_2 = -1;
  }
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  iVar6 = posixly_correct;
  plVar22 = *(long **)(param_1 + 2);
  uVar7 = *param_1 & 0x20;
  if ((*param_1 >> 5 & 1) == 0) {
    current_fds_to_close = param_5;
    if (plVar22 != (long *)0x0) {
      do {
        if ((*(uint *)(plVar22[1] + 8) >> 2 & 1) == 0) break;
        plVar22 = (long *)*plVar22;
      } while (plVar22 != (long *)0x0);
      do {
        if (iVar6 == 0) goto LAB_00419724;
        if (plVar22 == (long *)0x0) break;
        if (((((undefined8 *)plVar22[1] == (undefined8 *)0x0) ||
             (pcVar11 = *(char **)plVar22[1], pcVar11 == (char *)0x0)) || (*pcVar11 != 'c')) ||
           (iVar8 = strcmp(pcVar11,"command"), iVar8 != 0)) goto LAB_0041972c;
        plVar22 = (long *)*plVar22;
      } while( true );
    }
    goto LAB_0041932c;
  }
  plVar22 = (long *)copy_word_list(plVar22);
  goto LAB_0041935c;
LAB_00419fbc:
  pcVar11 = the_printed_command_except_trap;
  if (the_printed_command_except_trap == (char *)0x0) {
    pcVar11 = "";
  }
  sVar10 = strlen(pcVar11);
  pcVar16 = (char *)xmalloc(sVar10 + 1);
  pcVar11 = the_printed_command_except_trap;
  if (the_printed_command_except_trap == (char *)0x0) {
    pcVar11 = "";
  }
  pcVar11 = strcpy(pcVar16,pcVar11);
  if (((!bVar4) && ((*param_1 >> 6 & 1) != 0)) && (iVar6 = fifos_pending(), 0 < iVar6)) {
    *param_1 = *param_1 & 0xffffffbf;
  }
  uVar9 = *param_1;
  lVar12 = *(long *)(param_1 + 4);
  uVar14 = *(undefined8 *)plVar22[1];
  uVar7 = (uint)(param_2 == -1) & uVar9 >> 6;
  if ((restricted != 0) && (lVar17 = mbschr(uVar14,0x2f), lVar17 != 0)) {
    internal_error("%s: restricted: cannot specify `/\' in command names",uVar14);
    uVar9 = 1;
    last_command_exit_value = 1;
    if ((uVar7 != 0) && (param_3 == -1)) {
      iVar6 = 1;
      goto LAB_004193f8;
    }
    pvVar21 = (void *)0x0;
LAB_0041a19c:
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    FUN_0042b4c0(param_2,param_3);
    if (variable_context == 0) {
      unlink_fifo_list();
    }
    if (pvVar21 != (void *)0x0) {
      free(pvVar21);
    }
    goto LAB_00419988;
  }
  uVar19 = 3;
  if ((uVar9 & 0x4000) == 0) {
    uVar19 = 1;
  }
  pvVar21 = (void *)search_for_command(uVar14,uVar19);
  if (pvVar21 != (void *)0x0) {
    maybe_make_export_env();
    put_command_name_into_env(pvVar21);
  }
  if ((uVar7 == 0) || (param_3 != -1)) {
    sVar10 = strlen(pcVar11);
    pcVar16 = (char *)xmalloc(sVar10 + 1);
    pcVar16 = strcpy(pcVar16,pcVar11);
    iVar6 = make_child(pcVar16,param_4);
    if (iVar6 != 0) {
      uVar9 = 0;
      goto LAB_0041a19c;
    }
  }
  reset_terminating_signals();
  restore_original_signals();
  if (sigterm_received != 0) {
    termsig_handler(0xf);
  }
  if (param_4 == 0) {
    if (param_5 != 0) goto LAB_0041a124;
    FUN_0042bba0(param_2,param_3);
    iVar6 = interactive;
  }
  else {
    if ((((uVar9 >> 10 & 1) != 0) && (param_2 == -1)) &&
       (iVar6 = stdin_redirects(lVar12), iVar6 == 0)) {
      FUN_0042bb2c();
    }
    setup_async_signals();
    if (param_5 != 0) {
LAB_0041a124:
      close_fd_bitmap(param_5);
    }
    FUN_0042bba0(param_2,param_3);
    iVar6 = interactive;
    if (param_4 != 0) {
      interactive = 0;
    }
  }
  subshell_environment = subshell_environment | 8;
  if ((lVar12 == 0) || (iVar8 = do_redirections(lVar12,1), iVar8 == 0)) {
    if (param_4 != 0) {
      interactive = iVar6;
    }
    if (pvVar21 == (void *)0x0) {
      lVar12 = find_function("command_not_found_handle");
      if (lVar12 == 0) {
        uVar13 = printable_filename(uVar14,0);
        internal_error("%s: command not found",uVar13);
        iVar6 = 0x7f;
      }
      else {
        kill_current_pipeline();
        uVar13 = make_word("command_not_found_handle");
        uVar13 = make_word_list(uVar13,plVar22);
        iVar6 = execute_shell_function(lVar12,uVar13);
      }
    }
    else {
      if (sigterm_received != 0) {
        termsig_handler(0xf);
      }
      uVar13 = strvec_from_word_list(plVar22,0,0,0);
      iVar6 = shell_execve(pvVar21,uVar13,export_env);
    }
    goto LAB_004193f8;
  }
  unlink_fifo_list();
  goto LAB_0041a16c;
LAB_00419724:
  uVar7 = 0;
LAB_0041972c:
  bVar5 = false;
  bVar1 = false;
  lVar12 = 0;
  for (plVar24 = plVar22; plVar24 != (long *)0x0; plVar24 = (long *)*plVar24) {
    if ((*(uint *)((undefined8 *)plVar24[1] + 1) >> 2 & 1) == 0) {
      pcVar11 = *(char **)plVar24[1];
      if ((*pcVar11 == '-') && (pcVar11 = strpbrk(pcVar11 + 1,"Aag"), pcVar11 != (char *)0x0)) {
        if (lVar12 == 0) {
          lVar12 = builtin_address_internal(*(undefined8 *)plVar22[1],0);
          if ((lVar12 == 0) || ((*(uint *)(lVar12 + 0x10) >> 4 & 1) == 0)) break;
          *(uint *)(plVar22[1] + 8) = *(uint *)(plVar22[1] + 8) | 0x10000;
        }
        if ((*(uint *)(plVar22[1] + 8) >> 0x10 & 1) != 0) {
          pcVar11 = (char *)(*(long *)plVar24[1] + 1);
          pcVar16 = strchr(pcVar11,0x41);
          if (pcVar16 == (char *)0x0) {
            pcVar16 = strchr(pcVar11,0x61);
            if (pcVar16 != (char *)0x0) {
              bVar1 = true;
            }
          }
          else {
            uVar7 = 1;
          }
          pcVar11 = strchr(pcVar11,0x67);
          if (pcVar11 != (char *)0x0) {
            bVar5 = true;
          }
        }
      }
    }
    else {
      if (lVar12 == 0) {
        lVar12 = builtin_address_internal(*(undefined8 *)plVar22[1],0);
        if ((lVar12 == 0) || ((*(uint *)(lVar12 + 0x10) >> 4 & 1) == 0)) break;
        *(uint *)(plVar22[1] + 8) = *(uint *)(plVar22[1] + 8) | 0x10000;
      }
      lVar17 = plVar24[1];
      uVar3 = *(uint *)(lVar17 + 8) | 0x200b0;
      if (uVar7 != 0) {
        uVar3 = *(uint *)(lVar17 + 8) | 0x4200b0;
      }
      uVar2 = uVar3 | 0x800000;
      if (!bVar1) {
        uVar2 = uVar3;
      }
      *(uint *)(lVar17 + 8) = uVar2;
      if (bVar5) {
        *(uint *)(lVar17 + 8) = uVar2 | 0x2000000;
      }
      if ((*(uint *)(lVar12 + 0x10) & 0x50) == 0x10) {
        *(uint *)(lVar17 + 8) = *(uint *)(lVar17 + 8) | 0x2000000;
      }
    }
  }
LAB_0041932c:
  if ((*param_1 >> 3 & 1) != 0) {
    comsub_ignore_return = comsub_ignore_return + 1;
  }
  plVar22 = (long *)expand_words(*(undefined8 *)(param_1 + 2));
  if ((*param_1 >> 3 & 1) != 0) {
    comsub_ignore_return = comsub_ignore_return + -1;
  }
  current_fds_to_close = 0;
LAB_0041935c:
  if (plVar22 != (long *)0x0) {
    begin_unwind_frame("simple-command");
    if (echo_command_at_execute != 0) {
      xtrace_print_word_list(plVar22,1);
    }
    uVar7 = *param_1 & 0x10;
    if ((*param_1 >> 4 & 1) == 0) {
      if ((posixly_correct == 0) ||
         (pcVar23 = (code *)find_special_builtin(*(undefined8 *)plVar22[1]), pcVar23 == (code *)0x0)
         ) {
        pcVar23 = (code *)0x0;
        lVar12 = find_function(*(undefined8 *)plVar22[1]);
      }
      else {
        lVar12 = 0;
        uVar7 = 1;
      }
    }
    else {
      lVar12 = 0;
      pcVar23 = (code *)0x0;
      uVar7 = 0;
    }
    if ((((posixly_correct != 0) && (uVar7 != 0)) && (interactive_shell == 0)) &&
       (tempenv_assign_error != 0)) {
LAB_00419884:
      last_command_exit_value = 1;
                    /* WARNING: Subroutine does not return */
      jump_to_top_level(4);
    }
    tempenv_assign_error = 0;
    add_unwind_protect(dispose_words,plVar22);
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    for (plVar24 = plVar22; (long *)*plVar24 != (long *)0x0; plVar24 = (long *)*plVar24) {
    }
    uVar13 = *(undefined8 *)plVar24[1];
    if ((**(char **)plVar22[1] != '%') || (bVar4)) {
      if ((((job_control != 0) && (((uVar9 == 0 && param_4 == 0) && !bVar4 && (*plVar22 == 0)))) &&
          (**(char **)plVar22[1] != '\0')) &&
         (((*(long *)(param_1 + 4) == 0 && (param_2 == -1 && param_3 == -1)) &&
          (pcVar11 = (char *)get_string_value("auto_resume"), pcVar11 != (char *)0x0)))) {
        if (*pcVar11 == 'e') {
          iVar6 = strcmp(pcVar11,"exact");
          cVar18 = '\x19';
          if (iVar6 == 0) {
            cVar18 = '\x1c';
          }
        }
        else if (*pcVar11 == 's') {
          iVar6 = strcmp(pcVar11,"substring");
          cVar18 = (iVar6 == 0) + '\x19';
        }
        else {
          cVar18 = '\x19';
        }
        iVar6 = get_job_by_name(*(undefined8 *)plVar22[1],cVar18);
        if (iVar6 != -1) {
          run_unwind_frame("simple-command");
          this_command_name = &DAT_004813e2;
          last_shell_builtin = this_shell_builtin;
          this_shell_builtin = (code *)builtin_address();
          uVar7 = start_job(iVar6,1);
          if ((int)uVar7 < 0) {
            uVar7 = 1;
          }
          return uVar7;
        }
      }
      do {
        this_command_name = *(undefined **)plVar22[1];
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        if (lVar12 == 0 && pcVar23 == (code *)0x0) {
          pcVar23 = (code *)find_shell_builtin(this_command_name);
        }
        last_shell_builtin = this_shell_builtin;
        this_shell_builtin = pcVar23;
        if (pcVar23 != (code *)0x0 || lVar12 != 0) {
          if (pcVar23 != (code *)0x0) {
            local_c = executing_builtin;
            local_8 = executing_command_builtin;
            unwind_protect_mem(&executing_builtin,4);
            unwind_protect_mem(&executing_command_builtin,4);
          }
          if (!bVar4) {
            uVar9 = *param_1;
            uVar14 = *(undefined8 *)(param_1 + 4);
            begin_unwind_frame("saved_fifos");
            iVar6 = num_fifos();
            pvVar21 = (void *)copy_fifo_list(&local_4);
            if (pvVar21 != (void *)0x0) {
              add_unwind_protect(xfree,pvVar21);
            }
            iVar8 = do_redirections(uVar14,3);
            lVar17 = redirection_undo_list;
            if (iVar8 == 0) {
              if (pcVar23 == exec_builtin) {
                dispose_redirects(redirection_undo_list);
                lVar17 = exec_redirection_undo_list;
                exec_redirection_undo_list = 0;
                if (lVar17 != 0) goto LAB_00419da4;
LAB_00419dcc:
                redirection_undo_list = 0;
                uVar9 = FUN_00418c70(pcVar23,plVar22,uVar9,0);
              }
              else {
                dispose_exec_redirects();
                if (lVar17 != 0) {
LAB_00419da4:
                  begin_unwind_frame("saved-redirects");
                  add_unwind_protect(FUN_0042b4f8,lVar17);
                }
                redirection_undo_list = 0;
                if (pcVar23 != (code *)0x0) goto LAB_00419dcc;
                uVar9 = FUN_0042ee40(lVar12,plVar22,uVar9,param_5,0,0);
              }
              fflush(stdout);
              fpurge(stdout);
              iVar8 = ferror(stdout);
              if (iVar8 != 0) {
                clearerr(stdout);
              }
              if ((pcVar23 == command_builtin) && (this_shell_builtin == exec_builtin)) {
                if (lVar17 != 0) {
                  dispose_redirects(lVar17);
                }
                redirection_undo_list = exec_redirection_undo_list;
                exec_redirection_undo_list = 0;
                if (lVar17 != 0) goto LAB_00419e58;
              }
              else if (lVar17 != 0) {
                redirection_undo_list = lVar17;
LAB_00419e58:
                discard_unwind_frame("saved-redirects");
              }
              if (redirection_undo_list != 0) {
                FUN_0042b4f8();
                redirection_undo_list = 0;
              }
              iVar8 = num_fifos();
              if (iVar6 < iVar8) {
                close_new_fifos(pvVar21,local_4);
              }
              if (pvVar21 != (void *)0x0) {
                free(pvVar21);
              }
              discard_unwind_frame("saved_fifos");
              if (pcVar23 != (code *)0x0) {
                if (0x100 < (int)uVar9) {
                  if (uVar9 - 0x103 < 3) goto LAB_00419ebc;
                  switch(uVar9) {
                  case 0x101:
                    goto switchD_00419f48_caseD_101;
                  case 0x102:
                    uVar9 = 2;
                    break;
                  default:
                    uVar9 = 0;
                  }
                  goto LAB_00419f50;
                }
                goto LAB_00419f68;
              }
              if (uVar9 == 0x102) {
                uVar9 = 2;
              }
              else if (0x100 < (int)uVar9) goto LAB_00419d48;
            }
            else {
              FUN_0042b4f8(redirection_undo_list);
              redirection_undo_list = 0;
              dispose_exec_redirects();
              free(pvVar21);
              if (pcVar23 == (code *)0x0) {
LAB_00419d48:
                uVar9 = 1;
              }
              else {
LAB_00419ebc:
                if (posixly_correct == 0) {
switchD_00419f48_caseD_101:
                  uVar9 = 1;
LAB_00419f50:
                  if (uVar7 == 0) goto LAB_00419f68;
                }
                else {
                  if (uVar7 == 0) {
                    uVar9 = 1;
                    goto LAB_00419f68;
                  }
                  uVar9 = uVar7;
                  if (interactive_shell == 0) goto LAB_00419884;
                }
                DAT_004b0cc8 = 1;
LAB_00419f68:
                if (((posixly_correct != 0) && (uVar7 != 0)) && (temporary_env != 0)) {
                  merge_temporary_env();
                }
              }
            }
            set_pipestatus_from_exit(uVar9);
            goto LAB_00419984;
          }
          reset_signal_handlers();
          subshell_environment = subshell_environment | 0x80;
          if (param_4 == 0) {
            subshell_level = subshell_level + 1;
          }
          else {
            if ((((*param_1 >> 10 & 1) != 0) && (param_2 == -1)) &&
               (iVar6 = stdin_redirects(*(undefined8 *)(param_1 + 4)), iVar6 == 0)) {
              FUN_0042bb2c();
            }
            setup_async_signals();
          }
          FUN_0041a464(plVar22,*(undefined8 *)(param_1 + 4),pcVar23,lVar12,param_2,param_3,param_4,
                       param_5,*param_1);
          subshell_level = subshell_level + -1;
        }
        if (((autocd == 0) || (interactive == 0)) || ((undefined8 *)plVar22[1] == (undefined8 *)0x0)
           ) goto LAB_00419fbc;
        pvVar20 = *(void **)plVar22[1];
        __ptr = (void *)search_for_command(pvVar20,0);
        pvVar21 = __ptr;
        if (__ptr == (void *)0x0) {
          pvVar21 = pvVar20;
        }
        iVar6 = file_isdir(pvVar21);
        free(__ptr);
        if (iVar6 == 0) goto LAB_00419fbc;
        uVar14 = make_word(&DAT_00480d8c);
        uVar14 = make_word_list(uVar14,plVar22);
        uVar15 = make_word(&DAT_0049456e);
        plVar22 = (long *)make_word_list(uVar15,uVar14);
        xtrace_print_word_list(plVar22,0);
        lVar12 = find_function(&DAT_0049456e);
      } while( true );
    }
    this_command_name = &DAT_004813e2;
    if (param_4 != 0) {
      this_command_name = &DAT_004813df;
    }
    last_shell_builtin = this_shell_builtin;
    this_shell_builtin = (code *)builtin_address();
    uVar9 = (*this_shell_builtin)(plVar22);
LAB_00419984:
    pcVar11 = (char *)0x0;
LAB_00419988:
    FUN_00418b3c(uVar13);
    if (pcVar11 != (char *)0x0) {
      free(pcVar11);
    }
    dispose_words(plVar22);
    if (pcVar23 != (code *)0x0) {
      executing_builtin = local_c;
      executing_command_builtin = local_8;
    }
    discard_unwind_frame("simple-command");
    this_command_name = (undefined *)0x0;
    return uVar9;
  }
  lVar12 = *(long *)(param_1 + 4);
  iVar6 = 0;
  this_command_name = (undefined *)0x0;
  if (bVar4) {
    param_4 = 0;
  }
  for (plVar22 = (long *)lVar12; plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
    iVar6 = iVar6 + (*(uint *)(plVar22 + 2) & 1);
  }
  if ((iVar6 != 0 || param_2 != -1) || (param_4 != 0 || param_3 != -1)) {
    iVar6 = make_child(0,param_4);
    if (iVar6 == 0) {
      restore_original_signals();
      FUN_0042bba0(param_2,param_3);
      coproc_closeall();
      subshell_environment = (uint)(param_4 != 0);
      if (param_2 != -1 || param_3 != -1) {
        subshell_environment = subshell_environment | 0x10;
      }
      iVar8 = do_redirections(lVar12,1);
      iVar6 = 0;
      if (iVar8 != 0) {
LAB_0041a16c:
        iVar6 = 1;
      }
LAB_004193f8:
                    /* WARNING: Subroutine does not return */
      exit(iVar6);
    }
    FUN_0042b4c0(param_2,param_3);
    if (param_3 == -1) {
      unlink_fifo_list();
    }
  }
  else {
    iVar6 = do_redirections(lVar12,3);
    FUN_0042b4f8(redirection_undo_list);
    redirection_undo_list = 0;
    if (iVar6 != 0) {
      uVar7 = 1;
      goto LAB_00419790;
    }
    if (last_command_subst_pid != -1) {
      uVar7 = last_command_exit_value;
      goto LAB_00419790;
    }
  }
  uVar7 = 0;
LAB_00419790:
  if (!bVar4) {
    FUN_00418b3c(0);
    set_pipestatus_from_exit(uVar7);
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  sh_exit(uVar7);
}

