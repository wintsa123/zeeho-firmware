// 功能：功能未能确认；可见对 termsig_handler、throw_to_top_level 的调用。
// rea decompile_all
// name: execute_command_internal
// address: 0x42c738
// body: available
// range: 0x42c738-0x42e75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42ce9c to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42e748 to 0x41cfd4 sh_exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint execute_command_internal(ulong *param_1,int param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  char *pcVar16;
  size_t sVar17;
  char *pcVar18;
  long lVar19;
  ulong *puVar20;
  long *plVar21;
  void *__ptr;
  undefined8 *puVar22;
  uint uVar23;
  undefined8 uVar24;
  int iVar25;
  long *plVar26;
  undefined1 *puVar27;
  undefined8 *puVar28;
  ulong uVar29;
  uint *puVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  char *local_70;
  void *local_58;
  uint local_50;
  int local_48;
  long local_40;
  long local_38;
  uint local_30;
  uint local_28;
  int local_18;
  undefined4 local_10;
  uint local_c;
  long local_8;
  
  if ((breaking != 0) || (continuing != 0)) {
    return last_command_exit_value;
  }
  if (param_1 == (ulong *)0x0) {
    return 0;
  }
  if (read_but_dont_execute != 0) {
    return 0;
  }
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  run_pending_traps();
  uVar7 = *(uint *)((long)param_1 + 4);
  uVar14 = uVar7 & 4;
  DAT_004b0cb0 = param_1;
  if ((exit_immediately_on_error != 0) && ((uVar7 & 4) != 0)) {
    *(uint *)((long)param_1 + 4) = uVar7 | 8;
  }
  if ((*param_1 & 0x40ffffffff) == 0x400000000d) {
    uVar7 = FUN_0042e818(param_1,param_2,param_3,param_4,param_5);
    return uVar7;
  }
  uVar7 = (uint)*param_1;
  if (uVar7 == 0xe) {
    uVar7 = FUN_0042ec60(param_1,param_3,param_4,param_5);
    return uVar7;
  }
  if (uVar7 == 0xd) {
    uVar23 = 1;
LAB_0042c8c4:
    line_number_for_err_trap = line_number;
    pcVar16 = (char *)make_command_string(param_1);
    sVar17 = strlen(pcVar16);
    pcVar18 = (char *)xmalloc(sVar17 + 1);
    pcVar16 = strcpy(pcVar18,pcVar16);
    iVar8 = make_child(pcVar16,param_2);
    if (uVar23 == 0) {
      if (iVar8 == 0) {
        bVar5 = false;
        if ((uint)*param_1 == 9) {
          bVar6 = (param_3 == -1 && param_4 == -1) && param_2 != 0;
          if (param_3 != -1 || param_4 != -1) {
            bVar5 = param_2 == 0;
          }
        }
        else {
          bVar6 = false;
        }
        last_command_exit_value = FUN_0042e818(param_1,param_2,param_3,param_4,param_5);
        if ((char)(bVar5 + bVar6) == '\0') goto LAB_0042e740;
        subshell_exit(last_command_exit_value);
        goto LAB_0042e720;
      }
    }
    else {
      iVar9 = signal_is_trapped(0x42);
      if (((iVar9 != 0) && (iVar9 = signal_in_progress(0x41), iVar9 == 0)) && (running_trap == 0)) {
        if (the_printed_command_except_trap != (char *)0x0) {
          free(the_printed_command_except_trap);
        }
        sVar17 = strlen(the_printed_command);
        pcVar16 = (char *)xmalloc(sVar17 + 1);
        the_printed_command_except_trap = strcpy(pcVar16,the_printed_command);
      }
      if (iVar8 == 0) {
LAB_0042e720:
        last_command_exit_value = FUN_0042e818(param_1,param_2,param_3,param_4,param_5);
LAB_0042e740:
                    /* WARNING: Subroutine does not return */
        sh_exit(last_command_exit_value);
      }
    }
    FUN_0042b4c0(param_3,param_4);
    if (variable_context == 0) {
      unlink_fifo_list();
    }
    if (param_4 != -1) {
      return 0;
    }
    stop_pipeline(param_2,0);
    if (param_2 != 0) {
      if (interactive != 0) {
        describe_pid(iVar8);
      }
      run_pending_traps();
      last_command_exit_value = 0;
      return 0;
    }
    iVar9 = signal_is_trapped(0x42);
    uVar7 = 0;
    if (iVar9 != 0) {
      iVar9 = signal_is_ignored(0x42);
      uVar7 = (uint)(iVar9 == 0);
    }
    uVar14 = *(uint *)((long)param_1 + 4);
    uVar10 = wait_for(iVar8);
    uVar33 = line_number;
    if ((uVar14 & 4) != 0) {
      uVar10 = (uint)(uVar10 == 0);
    }
    last_command_exit_value = uVar10;
    if ((((uVar7 & uVar23) != 0) && ((uVar14 & 0xc) == 0)) && (uVar10 != 0)) {
      line_number = line_number_for_err_trap;
      run_error_trap();
    }
    if ((((uVar14 & 8) != 0 || uVar23 == 0) || ((uVar14 & 4) != 0)) ||
       (exit_immediately_on_error == 0)) {
LAB_0042c774:
      line_number = uVar33;
      return last_command_exit_value;
    }
    line_number = uVar33;
    if (uVar10 == 0) goto LAB_0042c774;
LAB_0042ca40:
    run_pending_traps();
LAB_0042ce98:
    uVar15 = 4;
LAB_0042ce9c:
                    /* WARNING: Subroutine does not return */
    jump_to_top_level(uVar15);
  }
  uVar33 = *(uint *)((long)param_1 + 4);
  uVar23 = uVar33 & 1;
  if ((uVar33 & 3) != 0) goto LAB_0042c8c4;
  bVar5 = false;
  if ((uVar7 < 0xd) && ((1L << ((ulong)uVar7 & 0x3f) & 0x1fafU) != 0)) {
    if ((param_4 != -1 || param_3 != -1) || (param_2 != 0)) goto LAB_0042c8c4;
    bVar5 = true;
  }
  if ((uVar33 >> 7 & 1) != 0) {
    if (param_2 == 0) {
      uVar7 = FUN_0042f550(param_1,param_3,param_4,param_5);
      DAT_004b0cb0 = (ulong *)0x0;
      return uVar7;
    }
    *(uint *)((long)param_1 + 4) = uVar33 | 2;
    uVar7 = execute_command_internal(param_1,1,param_3,param_4,param_5);
    return uVar7;
  }
  if ((bVar5) && (param_1[2] != 0)) {
    stdin_redir = stdin_redirects();
  }
  bVar5 = variable_context != 0;
  if (bVar5) {
    local_18 = num_fifos();
    local_58 = (void *)copy_fifo_list(&local_10);
    begin_unwind_frame("internal_fifos");
    add_unwind_protect(xfree,local_58);
  }
  local_c = (uint)bVar5;
  iVar8 = do_redirections(param_1[2],3);
  if (iVar8 != 0) {
    FUN_0042b4f8(redirection_undo_list);
    redirection_undo_list = 0;
    dispose_exec_redirects();
    if (local_c != 0) {
      free(local_58);
      discard_unwind_frame("internal_fifos");
    }
    last_command_exit_value = 1;
    return 1;
  }
  local_38 = redirection_undo_list;
  if (redirection_undo_list != 0) {
    local_38 = copy_redirects();
    dispose_redirects(redirection_undo_list);
    redirection_undo_list = 0;
  }
  local_40 = exec_redirection_undo_list;
  if (exec_redirection_undo_list != 0) {
    local_40 = copy_redirects();
    dispose_redirects(exec_redirection_undo_list);
    exec_redirection_undo_list = 0;
  }
  if ((local_40 != 0 || local_38 != 0) &&
     ((begin_unwind_frame("loop_redirections"), local_38 == 0 ||
      (add_unwind_protect(FUN_0042b4f8,local_38), local_40 != 0)))) {
    add_unwind_protect(dispose_redirects,local_40);
  }
  uVar7 = *(uint *)((long)param_1 + 4) & 8;
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  uVar23 = line_number;
  local_28 = (uint)(uVar14 != 0);
  switch((uint)*param_1) {
  case 0:
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar7 = line_number;
    iVar8 = check_identifier(*(undefined8 *)(puVar30 + 2),1);
    if (iVar8 == 0) {
      if (posixly_correct == 0) goto LAB_0042d1f0;
      uVar33 = 1;
      if (interactive_shell == 0) {
        last_command_exit_value = 2;
        goto LAB_0042ce98;
      }
    }
    else {
      loop_level = loop_level + 1;
      pcVar16 = (char *)**(undefined8 **)(puVar30 + 2);
      line_number = puVar30[1];
      puVar28 = (undefined8 *)expand_words_no_vars(*(undefined8 *)(puVar30 + 4));
      begin_unwind_frame(&DAT_00480dbc);
      add_unwind_protect(dispose_words,puVar28);
      if ((*puVar30 >> 3 & 1) != 0) {
        *(uint *)(*(long *)(puVar30 + 6) + 4) = *(uint *)(*(long *)(puVar30 + 6) + 4) | 8;
      }
      uVar33 = 0;
      for (puVar22 = puVar28; puVar22 != (undefined8 *)0x0; puVar22 = (undefined8 *)*puVar22) {
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        line_number = puVar30[1];
        command_string_index = 0;
        print_for_command_head(puVar30);
        if (echo_command_at_execute != 0) {
          xtrace_print_for_command_head(puVar30);
        }
        iVar8 = signal_in_progress(0x41);
        if ((iVar8 == 0) && (running_trap == 0)) {
          if (the_printed_command_except_trap != (char *)0x0) {
            free(the_printed_command_except_trap);
          }
          sVar17 = strlen(the_printed_command);
          pcVar18 = (char *)xmalloc(sVar17 + 1);
          the_printed_command_except_trap = strcpy(pcVar18,the_printed_command);
        }
        uVar33 = run_debug_trap();
        if ((debugging_mode == 0) || (uVar33 == 0)) {
          this_command_name = (undefined *)0x0;
          lVar19 = find_variable_last_nameref(pcVar16,1);
          if ((lVar19 == 0) || ((*(uint *)(lVar19 + 0x28) >> 0xb & 1) == 0)) {
            lVar19 = bind_variable(pcVar16,*(undefined8 *)puVar22[1],0);
LAB_0042cf90:
            if ((lVar19 != 0) && ((*(uint *)(lVar19 + 0x28) & 0x4002) == 0)) {
              if ((*pcVar16 == 'I') &&
                 (((pcVar16[1] == 'F' && (pcVar16[2] == 'S')) && (pcVar16[3] == '\0')))) {
                setifs();
              }
              uVar33 = execute_command(*(undefined8 *)(puVar30 + 6));
              if ((job_control == 0) || (interactive_shell == 0)) {
                reap_dead_jobs();
              }
              if (terminating_signal != 0) {
                termsig_handler(terminating_signal);
              }
              if (interrupt_state != 0) {
                throw_to_top_level();
              }
              if (breaking == 0) {
                if ((continuing == 0) || (continuing = continuing + -1, continuing == 0))
                goto LAB_0042d0cc;
              }
              else {
                breaking = breaking + -1;
              }
              break;
            }
            if ((((lVar19 != 0) && ((*(uint *)(lVar19 + 0x28) >> 1 & 1) != 0)) &&
                (interactive_shell == 0)) && (line_number = uVar7, posixly_correct != 0))
            goto LAB_0042cfd0;
          }
          else {
            iVar8 = valid_nameref_value(*(undefined8 *)puVar22[1],1);
            if (iVar8 != 0) {
              lVar19 = bind_variable_value(lVar19,*(undefined8 *)puVar22[1],0);
              goto LAB_0042cf90;
            }
            sh_invalidid(*(undefined8 *)puVar22[1]);
          }
          line_number = uVar7;
          dispose_words(puVar28);
          discard_unwind_frame(&DAT_00480dbc);
          loop_level = loop_level + -1;
          goto LAB_0042d1f0;
        }
LAB_0042d0cc:
      }
      loop_level = loop_level + -1;
      line_number = uVar7;
      dispose_words(puVar28);
      discard_unwind_frame(&DAT_00480dbc);
LAB_0042d0ac:
    }
    break;
  case 1:
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar7 = line_number;
    line_number = puVar30[1];
    command_string_index = 0;
    print_case_command_head(puVar30);
    if (echo_command_at_execute != 0) {
      xtrace_print_case_command_head(puVar30);
    }
    iVar8 = signal_in_progress(0x41);
    if ((iVar8 == 0) && (running_trap == 0)) {
      if (the_printed_command_except_trap != (char *)0x0) {
        free(the_printed_command_except_trap);
      }
      sVar17 = strlen(the_printed_command);
      pcVar16 = (char *)xmalloc(sVar17 + 1);
      the_printed_command_except_trap = strcpy(pcVar16,the_printed_command);
    }
    iVar8 = run_debug_trap();
    if ((debugging_mode == 0) || (iVar8 == 0)) {
      lVar19 = expand_word_unsplit(*(undefined8 *)(puVar30 + 2),0);
      if (lVar19 == 0) {
        pcVar16 = (char *)xmalloc(1);
        pcVar16 = strcpy(pcVar16,"");
      }
      else {
        pcVar16 = (char *)string_list();
      }
      dispose_words(lVar19);
      local_50 = *puVar30 & 8;
      begin_unwind_frame("case");
      add_unwind_protect(xfree,pcVar16);
      plVar21 = *(long **)(puVar30 + 4);
      uVar33 = 0;
LAB_0042db68:
      if (plVar21 != (long *)0x0) {
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        for (plVar26 = (long *)plVar21[1]; plVar26 != (long *)0x0; plVar26 = (long *)*plVar26) {
          lVar19 = expand_word_leave_quoted(plVar26[1],0);
          if ((((lVar19 == 0) || (*(undefined8 **)(lVar19 + 8) == (undefined8 *)0x0)) ||
              (pcVar18 = (char *)**(undefined8 **)(lVar19 + 8), pcVar18 == (char *)0x0)) ||
             (*pcVar18 == '\0')) {
            puVar27 = (undefined1 *)xmalloc(1);
            *puVar27 = 0;
          }
          else {
            puVar27 = (undefined1 *)quote_string_for_globbing(pcVar18,1);
          }
          uVar14 = 0;
          if (extended_glob != 0) {
            uVar14 = 0x20;
          }
          uVar23 = 0;
          if (match_ignore_case != 0) {
            uVar23 = 0x10;
          }
          iVar8 = strmatch(puVar27,pcVar16,uVar14 | uVar23);
          free(puVar27);
          dispose_words(lVar19);
          if (iVar8 != 1) goto LAB_0042dc50;
          if (terminating_signal != 0) {
            termsig_handler(terminating_signal);
          }
          if (interrupt_state != 0) {
            throw_to_top_level();
          }
        }
        goto LAB_0042db94;
      }
LAB_0042dc84:
      free(pcVar16);
      discard_unwind_frame("case");
      line_number = uVar7;
      goto LAB_0042d0ac;
    }
    line_number = uVar7;
    goto LAB_0042d4b0;
  case 2:
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar24 = 0;
    goto LAB_0042dcf8;
  case 3:
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar7 = line_number;
    *(uint *)(*(long *)(puVar30 + 2) + 4) = *(uint *)(*(long *)(puVar30 + 2) + 4) | 8;
    iVar8 = execute_command();
    line_number = uVar7;
    if (iVar8 == 0) {
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      lVar19 = *(long *)(puVar30 + 4);
    }
    else {
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      lVar19 = *(long *)(puVar30 + 6);
    }
    if ((lVar19 != 0) && ((*puVar30 >> 3 & 1) != 0)) {
      *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
    }
    uVar33 = execute_command();
    break;
  case 4:
    iVar8 = signal_is_trapped(0x42);
    bVar5 = false;
    if (iVar8 != 0) {
      iVar8 = signal_is_ignored(0x42);
      bVar5 = iVar8 == 0;
    }
    puVar30 = (uint *)param_1[3];
    if ((uVar7 != 0) && (puVar30 != (uint *)0x0)) {
      *puVar30 = *puVar30 | 8;
    }
    if ((*(uint *)((long)param_1 + 4) >> 10 & 1) != 0) {
      *puVar30 = *puVar30 | 0x400;
    }
    line_number = puVar30[1];
    line_number_for_err_trap = line_number;
    uVar33 = FUN_00419130(puVar30,param_3,param_4,param_2,param_5);
    line_number = uVar23;
    dispose_used_env_vars();
    if ((already_making_children != 0) && (param_4 == -1)) {
      stop_pipeline(param_2,0);
      if (param_2 == 0) {
        if (last_made_pid != -1) {
          uVar33 = wait_for(last_made_pid);
        }
      }
      else {
        local_28 = interactive;
        if (interactive != 0) {
          describe_pid(last_made_pid);
          local_28 = 0;
        }
        uVar33 = 0;
      }
    }
    if (uVar7 != 0) {
      bVar5 = false;
    }
    if (((bVar5) && (((local_28 ^ 1) & (uint)(param_3 == -1)) != 0)) &&
       (uVar33 != 0 && param_4 == -1)) {
      line_number = line_number_for_err_trap;
      last_command_exit_value = uVar33;
      run_error_trap();
      line_number = uVar23;
    }
    if ((!(uVar7 == 0 && local_28 == 0)) ||
       ((((posixly_correct == 0 || (interactive != 0)) || (DAT_004b0cc8 == 0)) &&
        (((local_28 = exit_immediately_on_error, exit_immediately_on_error == 0 ||
          (local_28 = 0, !(param_3 == -1 && param_4 == -1))) || (uVar33 == 0)))))) break;
    last_command_exit_value = uVar33;
    run_pending_traps();
    if (((exit_immediately_on_error != 0) && (iVar8 = signal_is_trapped(0), iVar8 != 0)) &&
       (iVar8 = unwind_protect_tag_on_stack("saved-redirects"), iVar8 != 0)) {
      run_unwind_frame("saved-redirects");
    }
    goto LAB_0042ce98;
  case 5:
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    iVar8 = check_identifier(*(undefined8 *)(puVar30 + 2),1);
    uVar7 = line_number;
    line_number = uVar7;
    if (iVar8 != 0) {
      line_number = puVar30[1];
      command_string_index = 0;
      print_select_command_head(puVar30);
      if (echo_command_at_execute != 0) {
        xtrace_print_select_command_head(puVar30);
      }
      iVar8 = signal_in_progress(0x41);
      if ((iVar8 == 0) && (running_trap == 0)) {
        if (the_printed_command_except_trap != (char *)0x0) {
          free(the_printed_command_except_trap);
        }
        sVar17 = strlen(the_printed_command);
        pcVar16 = (char *)xmalloc(sVar17 + 1);
        the_printed_command_except_trap = strcpy(pcVar16,the_printed_command);
      }
      iVar8 = run_debug_trap();
      if ((debugging_mode == 0) || (iVar8 == 0)) {
        loop_level = loop_level + 1;
        uVar24 = **(undefined8 **)(puVar30 + 2);
        plVar21 = (long *)expand_words_no_vars(*(undefined8 *)(puVar30 + 4));
        iVar8 = list_length();
        if (plVar21 != (long *)0x0 && iVar8 != 0) {
          begin_unwind_frame("select");
          add_unwind_protect(dispose_words,plVar21);
          if ((*puVar30 >> 3 & 1) != 0) {
            *(uint *)(*(long *)(puVar30 + 6) + 4) = *(uint *)(*(long *)(puVar30 + 6) + 4) | 8;
          }
          bVar5 = true;
LAB_0042d504:
          line_number = puVar30[1];
          local_70 = (char *)get_string_value(&DAT_004814b8);
          if (local_70 == (char *)0x0) {
            local_70 = "#? ";
          }
          if (terminating_signal != 0) {
            termsig_handler(terminating_signal);
          }
          if (interrupt_state != 0) {
            throw_to_top_level();
          }
          pcVar16 = (char *)get_string_value("COLUMNS");
          if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
            DAT_004b0ce8 = 0x50;
          }
          else {
            DAT_004b0ce8 = atoi(pcVar16);
          }
          iVar9 = 0;
          DAT_004b0cec = 8;
          plVar26 = plVar21;
          do {
            iVar11 = FUN_0041906c(*(undefined8 *)plVar26[1]);
            plVar26 = (long *)*plVar26;
            if (iVar9 < iVar11) {
              iVar9 = iVar11;
            }
          } while (plVar26 != (long *)0x0);
          if (iVar8 < 10) {
            iVar11 = 1;
          }
          else if (iVar8 < 100) {
            iVar11 = 2;
          }
          else if (iVar8 < 1000) {
            iVar11 = 3;
          }
          else if (iVar8 < 10000) {
            iVar11 = 4;
          }
          else {
            iVar11 = (99999 < iVar8) + 5;
          }
          if (!bVar5) goto LAB_0042d678;
          do {
            iVar12 = 1;
            iVar1 = iVar11 + 4 + iVar9;
            iVar31 = 0;
            if (iVar1 != 0) {
              iVar31 = DAT_004b0ce8 / iVar1;
            }
            if (iVar31 == 0) {
              iVar31 = 1;
            }
            iVar2 = 0;
            if (iVar31 != 0) {
              iVar2 = iVar8 / iVar31;
            }
            if (iVar8 != iVar2 * iVar31) {
              iVar2 = iVar2 + 1;
            }
            iVar31 = 0;
            if (iVar2 != 0) {
              iVar31 = iVar8 / iVar2;
            }
            if (iVar8 != iVar31 * iVar2) {
              iVar31 = iVar31 + 1;
            }
            if (iVar2 != 1) {
              iVar31 = iVar2;
            }
            if (9 < iVar31) {
              if (iVar31 < 100) {
                iVar12 = 2;
              }
              else if (iVar31 < 1000) {
                iVar12 = 3;
              }
              else if (iVar31 < 10000) {
                iVar12 = 4;
              }
              else {
                iVar12 = (99999 < iVar31) + 5;
              }
            }
            for (iVar2 = 0; iVar2 < iVar31; iVar2 = iVar2 + 1) {
              iVar32 = 0;
              iVar25 = iVar12;
              local_48 = iVar2;
LAB_0042d810:
              plVar26 = plVar21;
              iVar13 = local_48 + 1;
              do {
                iVar13 = iVar13 + -1;
                if (iVar13 == 0) {
                  fprintf(stderr,"%*d%s%s",iVar25,local_48 + 1,") ",*(char **)plVar26[1]);
                  iVar13 = FUN_0041906c(*(undefined8 *)plVar26[1]);
                  goto LAB_0042d7d0;
                }
                plVar26 = (long *)*plVar26;
              } while (plVar26 != (long *)0x0);
              iVar13 = 0;
LAB_0042d7d0:
              local_48 = local_48 + iVar31;
              if (local_48 < iVar8) {
                iVar25 = iVar25 + 2 + iVar13 + iVar32;
                iVar32 = iVar32 + iVar1;
                while (iVar25 < iVar32) {
                  iVar13 = 0;
                  if (DAT_004b0cec != 0) {
                    iVar13 = iVar32 / DAT_004b0cec;
                  }
                  iVar3 = 0;
                  if (DAT_004b0cec != 0) {
                    iVar3 = iVar25 / DAT_004b0cec;
                  }
                  if (iVar3 < iVar13) {
                    _IO_putc(9,stderr);
                    iVar13 = 0;
                    if (DAT_004b0cec != 0) {
                      iVar13 = iVar25 / DAT_004b0cec;
                    }
                    iVar25 = DAT_004b0cec + iVar13 * DAT_004b0cec;
                  }
                  else {
                    _IO_putc(0x20,stderr);
                    iVar25 = iVar25 + 1;
                  }
                }
                iVar25 = iVar12;
                if (iVar32 != 0) {
                  iVar25 = iVar11;
                }
                goto LAB_0042d810;
              }
              _IO_putc(10,stderr);
            }
LAB_0042d678:
            fputs(local_70,stderr);
            fflush(stderr);
            if (terminating_signal != 0) {
              termsig_handler(terminating_signal);
            }
            if (interrupt_state != 0) {
              throw_to_top_level();
            }
            iVar12 = read_builtin(0);
            if (iVar12 != 0) {
              puVar27 = (undefined1 *)0x0;
              putchar(10);
              goto LAB_0042d6d0;
            }
            pcVar16 = (char *)get_string_value("REPLY");
            puVar27 = (undefined1 *)0x0;
            if (pcVar16 == (char *)0x0) goto LAB_0042d6d0;
          } while (*pcVar16 == '\0');
          iVar9 = legal_number(pcVar16,&local_8);
          if (((iVar9 == 0) || (local_8 < 1)) || (iVar8 < local_8)) {
            puVar27 = &DAT_00492f93;
          }
          else {
            lVar19 = local_8;
            plVar26 = plVar21;
            while (lVar19 = lVar19 + -1, lVar19 != 0) {
              plVar26 = (long *)*plVar26;
              if (plVar26 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x42d93c);
                local_8 = lVar19;
                (*pcVar4)();
              }
            }
            puVar27 = *(undefined1 **)plVar26[1];
          }
LAB_0042d6d0:
          if (terminating_signal != 0) {
            termsig_handler(terminating_signal);
          }
          if (interrupt_state != 0) {
            throw_to_top_level();
          }
          if (puVar27 != (undefined1 *)0x0) {
            lVar19 = bind_variable(uVar24,puVar27,0);
            if (lVar19 == 0) {
LAB_0042d730:
              dispose_words(plVar21);
              discard_unwind_frame("select");
              loop_level = loop_level + -1;
              line_number = uVar7;
              goto LAB_0042d1f0;
            }
            if ((*(uint *)(lVar19 + 0x28) & 0x4002) != 0) {
              if ((((*(uint *)(lVar19 + 0x28) >> 1 & 1) == 0) || (interactive_shell != 0)) ||
                 (posixly_correct == 0)) goto LAB_0042d730;
              goto LAB_0042cfd0;
            }
            uVar33 = execute_command(*(undefined8 *)(puVar30 + 6));
            if ((job_control == 0) || (interactive_shell == 0)) {
              reap_dead_jobs();
            }
            if (terminating_signal != 0) {
              termsig_handler(terminating_signal);
            }
            if (interrupt_state != 0) {
              throw_to_top_level();
            }
            if (breaking != 0) {
              breaking = breaking + -1;
              goto LAB_0042d9a4;
            }
            if ((continuing != 0) && (continuing = continuing + -1, continuing != 0))
            goto LAB_0042d9a4;
            pcVar16 = (char *)get_string_value("REPLY");
            bVar5 = false;
            if (pcVar16 != (char *)0x0) {
              bVar5 = *pcVar16 == '\0';
            }
            goto LAB_0042d504;
          }
          uVar33 = 1;
LAB_0042d9a4:
          loop_level = loop_level + -1;
          line_number = uVar7;
          dispose_words(plVar21);
          discard_unwind_frame("select");
          break;
        }
        if (plVar21 != (long *)0x0) {
          dispose_words(plVar21);
        }
        line_number = uVar7;
      }
      goto LAB_0042d4b0;
    }
    goto LAB_0042d1f0;
  case 6:
    uVar29 = param_1[3];
    iVar8 = *(int *)(uVar29 + 0x18);
    uVar7 = *(uint *)((long)param_1 + 4) & 8;
    if (iVar8 == 0x7c) {
      iVar8 = signal_is_trapped(0x42);
      bVar5 = false;
      if (iVar8 != 0) {
        iVar8 = signal_is_ignored(0x42);
        bVar5 = iVar8 == 0;
      }
      local_50 = *(uint *)((long)param_1 + 4);
      local_30 = local_50 >> 3 & 1;
      uVar7 = local_50 >> 2 & 1;
      local_50 = local_50 & 8;
      line_number_for_err_trap = line_number;
      uVar33 = FUN_0041a690(param_1,param_2,param_3,param_4,param_5);
      if (param_2 != 0) {
        uVar7 = 0;
        uVar33 = 0;
      }
      if (local_50 != 0) {
        bVar5 = false;
      }
      if (bVar5) {
        uVar14 = uVar7 ^ 1;
        if (uVar33 == 0) {
          uVar14 = 0;
        }
        if (uVar14 != 0) {
          local_8 = CONCAT44(local_8._4_4_,line_number);
          line_number = line_number_for_err_trap;
          last_command_exit_value = uVar33;
          run_error_trap();
          line_number = (uint)local_8;
        }
      }
      if ((local_30 == 0 && uVar7 == 0) && (exit_immediately_on_error != 0)) {
        if (uVar33 != 0) {
          last_command_exit_value = uVar33;
          goto LAB_0042ca40;
        }
LAB_0042e1c4:
        uVar33 = 0;
      }
    }
    else {
      if (0x7c < iVar8) {
        if (1 < iVar8 - 0x120U) {
LAB_0042de4c:
          command_error("execute_connection",2,iVar8,0);
          uVar15 = 2;
          goto LAB_0042ce9c;
        }
        if (param_2 != 0) {
          *(uint *)((long)param_1 + 4) = *(uint *)((long)param_1 + 4) | 2;
          uVar33 = execute_command_internal(param_1,1,param_3,param_4,param_5);
          local_28 = 0;
          break;
        }
        lVar19 = *(long *)(uVar29 + 8);
        executing_list = executing_list + 1;
        if (lVar19 != 0) {
          *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
        }
        uVar33 = execute_command();
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        iVar8 = *(int *)(param_1[3] + 0x18);
        if (iVar8 == 0x120) {
          if (uVar33 == 0) goto LAB_0042e19c;
        }
        else if ((iVar8 == 0x121) && (uVar33 != 0)) {
LAB_0042e19c:
          lVar19 = *(long *)(param_1[3] + 0x10);
          if (uVar7 != 0 && lVar19 != 0) {
            *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
          }
          uVar33 = execute_command();
        }
        executing_list = executing_list + -1;
        break;
      }
      if (iVar8 == 0x26) {
        lVar19 = *(long *)(uVar29 + 8);
        if (lVar19 == 0) goto LAB_0042e1c4;
        if (uVar7 != 0) {
          *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
        }
        uVar14 = *(uint *)(lVar19 + 4);
        *(uint *)(lVar19 + 4) = uVar14 | 0x200;
        if (((subshell_environment != 0) || (job_control == 0)) && (stdin_redir == 0)) {
          *(uint *)(lVar19 + 4) = uVar14 | 0x600;
        }
        uVar33 = execute_command_internal(lVar19,1,param_3,param_4,param_5);
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        if ((*(uint *)(lVar19 + 4) >> 10 & 1) != 0) {
          *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) & 0xfffffbff;
        }
        lVar19 = *(long *)(param_1[3] + 0x10);
        if (lVar19 != 0) {
          if (uVar7 != 0) {
            *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
          }
          uVar33 = execute_command_internal(lVar19,param_2,param_3,param_4,param_5);
        }
      }
      else {
        if (iVar8 != 0x3b) goto LAB_0042de4c;
        if (uVar7 != 0) {
          lVar19 = *(long *)(uVar29 + 8);
          if (lVar19 != 0) {
            *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
          }
          lVar19 = *(long *)(uVar29 + 0x10);
          if (lVar19 != 0) {
            *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
          }
        }
        executing_list = executing_list + 1;
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        execute_command(*(undefined8 *)(param_1[3] + 8));
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        uVar33 = execute_command_internal
                           (*(undefined8 *)(param_1[3] + 0x10),param_2,param_3,param_4,param_5);
        executing_list = executing_list + -1;
      }
    }
    if (param_2 != 0) {
      local_28 = 0;
    }
    break;
  case 7:
    uVar29 = param_1[3];
    puVar28 = *(undefined8 **)(uVar29 + 8);
    iVar8 = check_identifier(puVar28,posixly_correct);
    if (iVar8 == 0) {
      if (posixly_correct != 0) {
        uVar33 = 1;
        if (interactive_shell == 0) {
          last_command_exit_value = 2;
          goto LAB_0042ce98;
        }
        break;
      }
    }
    else {
      if ((posixly_correct != 0) && (lVar19 = find_special_builtin(*puVar28), lVar19 != 0)) {
        internal_error("`%s\': is a special builtin",*puVar28);
        last_command_exit_value = 2;
        uVar15 = 4;
        if (interactive_shell != 0) {
          uVar15 = 2;
        }
        goto LAB_0042ce9c;
      }
      puVar22 = (undefined8 *)find_function(*puVar28);
      if ((puVar22 == (undefined8 *)0x0) || ((*(uint *)(puVar22 + 5) & 0x4002) == 0)) {
        bind_function_def(*puVar28,uVar29);
        bind_function(*puVar28,*(undefined8 *)(uVar29 + 0x10));
        goto LAB_0042d4b0;
      }
      if ((*(uint *)(puVar22 + 5) >> 1 & 1) != 0) {
        internal_error("%s: readonly function",*puVar22);
      }
    }
    goto LAB_0042d1f0;
  case 8:
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar24 = 1;
LAB_0042dcf8:
    uVar33 = FUN_0041a2dc(puVar30,uVar24);
    break;
  case 9:
    if (param_2 == 0) {
      puVar20 = *(ulong **)(param_1[3] + 8);
      if ((uVar7 != 0) && (puVar20 != (ulong *)0x0)) {
        *(uint *)((long)puVar20 + 4) = *(uint *)((long)puVar20 + 4) | 8;
      }
      uVar24 = 0;
    }
    else {
      *(uint *)((long)param_1 + 4) = *(uint *)((long)param_1 + 4) | 2;
      uVar24 = 1;
      puVar20 = param_1;
    }
    uVar33 = execute_command_internal(puVar20,uVar24,param_3,param_4,param_5);
    break;
  case 10:
    iVar8 = signal_is_trapped(0x42);
    bVar5 = false;
    if (iVar8 != 0) {
      iVar8 = signal_is_ignored(0x42);
      bVar5 = iVar8 == 0;
    }
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar10 = line_number;
    this_command_name = &DAT_004811d3;
    uVar23 = puVar30[1];
    line_number_for_err_trap = line_number;
    line_number = uVar23;
    if (((variable_context != 0) && (interactive_shell != 0)) &&
       (line_number = uVar23 - DAT_004b0ccc, (int)line_number < 0)) {
      line_number = 0;
    }
    command_string_index = 0;
    print_arith_command(*(undefined8 *)(puVar30 + 2));
    iVar8 = signal_in_progress(0x41);
    if (iVar8 == 0) {
      if (the_printed_command_except_trap != (char *)0x0) {
        free(the_printed_command_except_trap);
      }
      sVar17 = strlen(the_printed_command);
      pcVar16 = (char *)xmalloc(sVar17 + 1);
      the_printed_command_except_trap = strcpy(pcVar16,the_printed_command);
    }
    iVar8 = run_debug_trap();
    if ((debugging_mode == 0) || (iVar8 == 0)) {
      plVar21 = (long *)expand_words_no_vars(*(undefined8 *)(puVar30 + 2));
      if (echo_command_at_execute != 0) {
        xtrace_print_arith_cmd();
      }
      if (plVar21 == (long *)0x0) {
        lVar19 = 0;
        local_8 = CONCAT44(local_8._4_4_,1);
      }
      else {
        if (*plVar21 == 0) {
          __ptr = *(void **)plVar21[1];
        }
        else {
          __ptr = (void *)string_list(plVar21);
        }
        lVar19 = evalexp(__ptr,&local_8);
        line_number = uVar10;
        if (__ptr != *(void **)plVar21[1]) {
          free(__ptr);
        }
        dispose_words(plVar21);
      }
      if ((uint)local_8 == 0) {
        uVar33 = 1;
      }
      else {
        uVar33 = (uint)(lVar19 == 0);
      }
    }
    else {
      uVar33 = 0;
    }
    if (uVar7 != 0) {
      bVar5 = false;
    }
    if (bVar5) {
      uVar23 = uVar33;
      if (uVar14 != 0) {
        uVar23 = 0;
      }
      if (uVar23 != 0) {
        last_command_exit_value = 1;
        line_number = line_number_for_err_trap;
        run_error_trap();
      }
    }
    line_number = uVar10;
    if (((uVar14 != 0 || uVar7 != 0) || (exit_immediately_on_error == 0)) || (uVar33 == 0)) break;
    last_command_exit_value = 1;
    goto LAB_0042ca40;
  case 0xb:
    iVar8 = signal_is_trapped(0x42);
    bVar5 = false;
    if (iVar8 != 0) {
      iVar8 = signal_is_ignored(0x42);
      bVar5 = iVar8 == 0;
    }
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar23 = line_number;
    line_number_for_err_trap = line_number;
    this_command_name = &DAT_00480dd3;
    line_number = puVar30[1];
    if (((variable_context != 0) && (interactive_shell != 0)) &&
       (line_number = line_number - DAT_004b0ccc, (int)line_number < 0)) {
      line_number = 0;
    }
    command_string_index = 0;
    print_cond_command(puVar30);
    iVar8 = signal_in_progress(0x41);
    if (iVar8 == 0) {
      if (the_printed_command_except_trap != (char *)0x0) {
        free(the_printed_command_except_trap);
      }
      sVar17 = strlen(the_printed_command);
      pcVar16 = (char *)xmalloc(sVar17 + 1);
      the_printed_command_except_trap = strcpy(pcVar16,the_printed_command);
    }
    iVar8 = run_debug_trap();
    if ((debugging_mode == 0) || (iVar8 == 0)) {
      last_command_exit_value = FUN_0042b710(puVar30);
      uVar33 = last_command_exit_value;
    }
    else {
      uVar33 = 0;
    }
    if (uVar7 != 0) {
      bVar5 = false;
    }
    if ((bVar5) && (uVar14 == 0 && uVar33 != 0)) {
      line_number = line_number_for_err_trap;
      last_command_exit_value = uVar33;
      run_error_trap();
    }
    line_number = uVar23;
    if (((uVar14 == 0 && uVar7 == 0) && (exit_immediately_on_error != 0)) && (uVar33 != 0)) {
      last_command_exit_value = uVar33;
      goto LAB_0042ca40;
    }
    break;
  case 0xc:
    puVar30 = (uint *)param_1[3];
    if (uVar7 != 0) {
      *puVar30 = *puVar30 | 8;
    }
    uVar7 = line_number;
    loop_level = loop_level + 1;
    if ((*puVar30 >> 3 & 1) != 0) {
      *(uint *)(*(long *)(puVar30 + 8) + 4) = *(uint *)(*(long *)(puVar30 + 8) + 4) | 8;
    }
    this_command_name = &DAT_004811d3;
    uVar14 = puVar30[1];
    line_number = uVar14;
    if (((variable_context != 0) && (interactive_shell != 0)) &&
       (line_number = uVar14 - DAT_004b0ccc, (int)line_number < 0)) {
      line_number = 0;
    }
    FUN_00418b7c(*(undefined8 *)(puVar30 + 2),&local_8);
    uVar33 = 0;
    if ((uint)local_8 != 0) {
      do {
        line_number = uVar14;
        lVar19 = FUN_00418b7c(*(undefined8 *)(puVar30 + 4),&local_8);
        if ((uint)local_8 == 0) break;
        if ((job_control == 0) || (line_number = uVar7, interactive_shell == 0)) {
          line_number = uVar7;
          reap_dead_jobs();
        }
        if (lVar19 == 0) goto LAB_0042d34c;
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        uVar33 = execute_command(*(undefined8 *)(puVar30 + 8));
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        if (breaking != 0) {
          breaking = breaking + -1;
          goto LAB_0042d34c;
        }
        if ((continuing != 0) && (continuing = continuing + -1, continuing != 0)) goto LAB_0042d34c;
        line_number = uVar14;
        FUN_00418b7c(*(undefined8 *)(puVar30 + 6),&local_8);
      } while ((uint)local_8 != 0);
      uVar33 = 1;
LAB_0042d34c:
      loop_level = loop_level + -1;
      line_number = uVar7;
      goto LAB_0042d0ac;
    }
    line_number = uVar7;
LAB_0042d1f0:
    uVar33 = 1;
    break;
  default:
    command_error("execute_command",1,(uint)*param_1,0);
LAB_0042d4b0:
    uVar33 = 0;
  }
  if (local_38 == 0) {
    if (local_40 == 0) goto LAB_0042e634;
LAB_0042d9f4:
    dispose_redirects(local_40);
  }
  else {
    do_redirections(local_38,1);
    dispose_redirects(local_38);
    if (local_40 != 0) goto LAB_0042d9f4;
  }
  discard_unwind_frame("loop_redirections");
LAB_0042e634:
  if (local_c != 0) {
    iVar8 = num_fifos();
    if (local_18 < iVar8) {
      close_new_fifos(local_58,local_10);
    }
    free(local_58);
    discard_unwind_frame("internal_fifos");
  }
  if (local_28 != 0) {
    uVar33 = (uint)(uVar33 == 0);
  }
  if ((uint)*param_1 - 10 < 2) {
    set_pipestatus_from_exit(uVar33);
  }
  last_command_exit_value = uVar33;
  run_pending_traps();
  DAT_004b0cb0 = (ulong *)0x0;
  return last_command_exit_value;
LAB_0042dc50:
  lVar19 = plVar21[2];
  if ((lVar19 != 0) && (local_50 != 0)) {
    *(uint *)(lVar19 + 4) = *(uint *)(lVar19 + 4) | 8;
  }
  uVar33 = execute_command();
  if ((*(uint *)(plVar21 + 3) & 1) == 0) goto LAB_0042e74c;
  plVar21 = (long *)*plVar21;
  if (plVar21 == (long *)0x0) goto LAB_0042dc84;
  goto LAB_0042dc50;
LAB_0042e74c:
  if ((*(uint *)(plVar21 + 3) >> 1 & 1) == 0) goto LAB_0042dc84;
LAB_0042db94:
  plVar21 = (long *)*plVar21;
  goto LAB_0042db68;
LAB_0042cfd0:
  uVar15 = 1;
  last_command_exit_value = 1;
  goto LAB_0042ce9c;
}

