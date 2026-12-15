// 功能：功能未能确认；可见对 __sigsetjmp、xtrace_init 的调用。
// rea decompile_all
// name: main
// address: 0x41b6f4
// body: available
// range: 0x41b6f4-0x41cbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41b730 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void main(uint param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  __uid_t _Var4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  int *piVar13;
  void *pvVar14;
  __off64_t _Var15;
  uint uVar16;
  undefined **ppuVar17;
  undefined8 uVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined **ppuVar23;
  long lVar24;
  undefined8 local_f8;
  undefined8 *local_f0;
  uint local_e4;
  int local_dc;
  uint local_d8;
  undefined1 auStack_d0 [80];
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar3 = __sigsetjmp(top_level,0);
  if (iVar3 == 0) {
    xtrace_init();
    check_dev_tty();
    while (debugging_login_shell != 0) {
      sleep(3);
    }
    set_default_locale();
    _Var4 = getuid();
    if (_Var4 != current_user) {
      if (DAT_004a78c8 != (void *)0x0) {
        free(DAT_004a78c8);
      }
      if (DAT_004a78d0 != (void *)0x0) {
        free(DAT_004a78d0);
      }
      if (DAT_004a78d8 != (void *)0x0) {
        free(DAT_004a78d8);
      }
      DAT_004a78c8 = (void *)0x0;
      DAT_004a78d0 = (void *)0x0;
      DAT_004a78d8 = (void *)0x0;
    }
    ppuVar17 = &PTR_mbrtowc_004a7000;
    current_user = _Var4;
    DAT_004a78c0 = getgid();
    DAT_004a78bc = geteuid();
    DAT_004a78c4 = getegid();
    if (current_user == DAT_004a78bc) {
      DAT_004af798 = (uint)(DAT_004a78c0 != DAT_004a78c4);
    }
    else {
      DAT_004af798 = 1;
    }
    pcVar8 = getenv("POSIXLY_CORRECT");
    if ((pcVar8 != (char *)0x0) || (pcVar8 = getenv("POSIX_PEDANTIC"), pcVar8 != (char *)0x0)) {
      posixly_correct = 1;
    }
    iVar3 = __sigsetjmp(subshell_top_level,1);
    local_f8 = param_3;
    local_f0 = param_2;
    local_e4 = param_1;
    if (iVar3 != 0) {
      local_e4 = subshell_argc;
      local_f0 = subshell_argv;
      local_f8 = subshell_envp;
      DAT_004af7a0 = 0;
    }
    DAT_004af7a4 = 0;
    local_d8 = 1;
    if ((int)local_e4 < 1) {
      local_d8 = local_e4;
    }
    command_execution_string = 0;
    local_dc = 0;
    read_from_stdin = 0;
    want_pending_command = 0;
    DAT_004af7a8 = stdin;
    login_shell = 0;
    DAT_004af7b0 = 0;
    default_buffered_input = -1;
    if ((shell_initialized != 0) || (shell_name != (char *)0x0)) {
      if (*shell_name == '-') {
        shell_name = shell_name + 1;
      }
      primary_prompt = s__s__v___0047f513;
      secondary_prompt = &DAT_0047f51c;
      interactive = 0;
      last_command_exit_value = 0;
      ppuVar17 = (undefined **)0x1;
      interactive_shell = 0;
      line_number = 0;
      DAT_004af7b4 = 1;
      DAT_004af7b8 = 1;
      forced_interactive = 0;
      executing = 0;
      DAT_004af7c0 = 0;
      running_in_background = 0;
      DAT_004af7c4 = 0;
      subshell_environment = 0;
      current_command_number = 1;
      expand_aliases = 0;
      enable_history_list = 0;
      bash_history_reinit(0);
      restricted = 0;
      PTR_s____bashrc_004a78e8 = s____bashrc_0047f51f;
      delete_all_contexts(shell_variables);
      delete_all_variables(shell_functions);
      reinit_special_variables();
      bashline_reinitialize();
      DAT_004af7a4 = 1;
      iVar3 = __sigsetjmp(top_level,0);
      if (iVar3 != 0) goto LAB_0041b72c;
    }
    shell_environment = local_f8;
    pcVar8 = (char *)*local_f0;
    if (pcVar8 == (char *)0x0) {
      shell_name = "bash";
    }
    else {
      shell_name = (char *)base_pathname(pcVar8);
      if (*pcVar8 == '-') {
        if (*shell_name == '-') {
          shell_name = shell_name + 1;
        }
        login_shell = 1;
      }
    }
    if (*shell_name == 's') {
      if (shell_name[1] == 'h') {
        if (shell_name[2] == '\0') {
          DAT_004af7c8 = DAT_004af7c8 + 1;
        }
      }
      else if ((shell_name[1] == 'u') && (shell_name[2] == '\0')) {
        DAT_004af7cc = DAT_004af7cc + 1;
      }
    }
    if (pcVar8 == (char *)0x0) {
      pcVar8 = "bash";
    }
    shell_name = pcVar8;
    if (dollar_vars != (char *)0x0) {
      free(dollar_vars);
    }
    sVar9 = strlen(shell_name);
    pcVar8 = (char *)xmalloc(sVar9 + 1);
    dollar_vars = strcpy(pcVar8,shell_name);
    if (((shell_name == (char *)0x0) || (*shell_name == '\0')) ||
       ((*shell_name == '-' && (shell_name[1] == '\0')))) {
      shell_name = "bash";
    }
    shell_start_time = time((time_t *)0x0);
    for (; local_e4 != local_d8; local_d8 = local_d8 + 1) {
      uVar20 = -(ulong)(local_d8 >> 0x1f) & 0xfffffff800000000 | (ulong)local_d8 << 3;
      ppuVar17 = *(undefined ***)((long)local_f0 + uVar20);
      if ((ppuVar17 == (undefined **)0x0) || (*(char *)ppuVar17 != '-')) goto LAB_0041bb14;
      if ((*(char *)((long)ppuVar17 + 1) == '-') && (*(char *)((long)ppuVar17 + 2) != '\0')) {
        bVar1 = true;
        ppuVar23 = (undefined **)((long)ppuVar17 + 1);
      }
      else {
        bVar1 = false;
        ppuVar23 = ppuVar17;
      }
      uVar22 = 0;
      while( true ) {
        pcVar8 = (&PTR_s_debug_0049462a_3_0047efe0)[uVar22 * 4];
        if (pcVar8 == (char *)0x0) {
          if (!bVar1) goto LAB_0041bb14;
          report_error("%s: invalid option",ppuVar17);
          goto LAB_0041bbbc;
        }
        if ((*(char *)((long)ppuVar23 + 1) == *pcVar8) &&
           (iVar3 = strcmp((char *)((long)ppuVar23 + 1),pcVar8), iVar3 == 0)) break;
        uVar22 = uVar22 + 1;
      }
      uVar22 = -((uVar22 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 | (uVar22 & 0xffffffff) << 5;
      if (*(int *)((long)&DAT_0047efe8 + uVar22) == 1) {
        **(undefined4 **)((long)&PTR_DAT_0047eff0 + uVar22) = 1;
      }
      else {
        local_d8 = local_d8 + 1;
        lVar24 = *(long *)((long)local_f0 + uVar20 + 8);
        if (lVar24 == 0) goto LAB_0041bc44;
        **(long **)((long)&DAT_0047eff8 + uVar22) = lVar24;
      }
    }
    local_d8 = local_e4;
LAB_0041bb14:
    if (DAT_004af7d0 == 0) {
      if (DAT_004af7c0 == 0) {
        echo_input_at_read = verbose_flag;
        this_command_name = shell_name;
        uVar7 = 0;
LAB_0041bcb4:
        if (local_e4 == local_d8) {
          local_d8 = local_e4;
        }
        else {
          pbVar10 = (byte *)local_f0[(int)local_d8];
          if (pbVar10 != (byte *)0x0) {
            bVar2 = *pbVar10;
            ppuVar17 = (undefined **)(ulong)bVar2;
            if (bVar2 == 0x2d || bVar2 == 0x2b) goto LAB_0041bf88;
          }
        }
        do {
          if (DAT_004af7b0 != 0) {
            login_shell = ~login_shell;
          }
          set_login_shell("login_shell",login_shell != 0);
          if (dump_po_strings != 0) {
            dump_translatable_strings = 1;
          }
          if (dump_translatable_strings != 0) {
            read_but_dont_execute = 1;
          }
          if ((DAT_004af798 != 0) && (privileged_mode == 0)) {
            disable_priv_mode();
          }
          if (want_pending_command != 0) {
            command_execution_string = local_f0[(int)local_d8];
            if (command_execution_string == 0) {
              pcVar8 = "-c";
              goto LAB_0041bc44;
            }
            local_d8 = local_d8 + 1;
          }
          this_command_name = (char *)0x0;
          if (forced_interactive == 0) {
            if (((command_execution_string == 0) && (wordexp_only == 0)) &&
               ((local_d8 == local_e4 || (read_from_stdin != 0)))) {
              iVar3 = fileno(stdin);
              iVar3 = isatty(iVar3);
              if (iVar3 != 0) {
                iVar3 = fileno(stderr);
                iVar3 = isatty(iVar3);
                if (iVar3 != 0) goto LAB_0041bd78;
              }
            }
            FUN_00418710();
          }
          else {
LAB_0041bd78:
            interactive = 1;
            startup_state = 1;
            interactive_shell = 1;
            enable_history_list = 1;
            expand_aliases = 1;
            remember_on_history = 1;
          }
          if ((login_shell != 0) && (interactive_shell != 0)) {
            ppuVar17 = (undefined **)0x2;
            iVar3 = 3;
            do {
              iVar5 = iVar3 + 1;
              fcntl(iVar3,2,1);
              iVar3 = iVar5;
            } while (iVar5 != 0x14);
          }
          if (posixly_correct != 0) {
            bind_variable("POSIXLY_CORRECT","y",0);
            sv_strict_posix("POSIXLY_CORRECT");
          }
          if (DAT_004af7e0 != (void *)0x0) {
            ppuVar17 = (undefined **)0x0;
            while ((int)ppuVar17 < (int)DAT_004af7d8) {
              lVar24 = (long)ppuVar17 * 0x10;
              ppuVar17 = (undefined **)((long)ppuVar17 + 1);
              iVar3 = shopt_setopt(*(undefined8 *)((long)DAT_004af7e0 + lVar24),
                                   *(int *)((long)DAT_004af7e0 + lVar24 + 8) == 0x2d);
              if (iVar3 != 0) goto LAB_0041b72c;
            }
            free(DAT_004af7e0);
            DAT_004af7d4 = 0;
            DAT_004af7d8 = 0;
            DAT_004af7e0 = (void *)0x0;
          }
          FUN_004189c4();
          set_default_lang();
          set_default_locale_vars();
          uVar16 = 0x4af760;
          if (interactive_shell != 0) {
            pcVar8 = (char *)get_string_value("TERM");
            pcVar11 = (char *)get_string_value("EMACS");
            pcVar12 = (char *)get_string_value("INSIDE_EMACS");
            if (pcVar12 == (char *)0x0) {
              if (pcVar11 == (char *)0x0) {
LAB_0041c26c:
                uVar16 = uVar7;
              }
              else {
                pcVar12 = strstr(pcVar11," (term:");
                if (pcVar12 != (char *)0x0) {
                  uVar16 = 1;
                  ppuVar17 = (undefined **)0x1;
                  goto LAB_0041be60;
                }
                if (*pcVar11 != 't') goto LAB_0041c26c;
                iVar3 = strcmp(pcVar11,"t");
                uVar16 = (uint)(iVar3 == 0);
              }
              ppuVar17 = (undefined **)(ulong)uVar7;
            }
            else {
              pcVar11 = strstr(pcVar12,",term:");
              ppuVar17 = (undefined **)(ulong)(pcVar11 != (char *)0x0);
              uVar16 = 1;
            }
LAB_0041be60:
            if (*pcVar8 == 'e') {
              iVar3 = strcmp(pcVar8,"emacs");
              uVar19 = (uint)(iVar3 == 0);
            }
            else {
              uVar19 = uVar7;
            }
            uVar19 = uVar19 | no_line_editing;
            if (uVar16 == 0) {
              uVar6 = 0;
            }
            else if (*pcVar8 == 'd') {
              no_line_editing = uVar19;
              iVar3 = strcmp(pcVar8,"dumb");
              uVar6 = (uint)(iVar3 == 0);
            }
            else {
              uVar6 = uVar7;
            }
            no_line_editing = uVar19 | uVar6;
            if ((uVar16 == 0) && (*pcVar8 == 'e')) {
              iVar3 = strncmp(pcVar8,"emacs",5);
              uVar16 = (uint)(iVar3 == 0);
            }
            if ((int)ppuVar17 != 0) {
              if (*pcVar8 == 'e') {
                running_under_emacs = uVar16;
                iVar3 = strncmp(pcVar8,"eterm",5);
                ppuVar17 = (undefined **)(ulong)(iVar3 == 0);
              }
              else {
                ppuVar17 = (undefined **)(ulong)uVar7;
              }
            }
            running_under_emacs = uVar16 + (int)ppuVar17;
            uVar16 = running_under_emacs;
            if (running_under_emacs != 0) {
              gnu_error_format = 1;
            }
          }
          iVar3 = exit_immediately_on_error;
          iVar5 = __sigsetjmp(top_level,1);
          if (iVar5 == 0) {
LAB_0041c2c0:
            bVar1 = interactive_shell != 0;
            if (bVar1) {
              change_flag(0x69,0x2d);
            }
            else {
              unbind_variable(&DAT_0047f5aa);
              unbind_variable(&DAT_0047f5ae);
            }
            interactive = (uint)bVar1;
            restricted_shell = shell_is_restricted(shell_name);
            iVar3 = exit_immediately_on_error;
            uVar19 = restricted;
            ppuVar17 = (undefined **)(ulong)restricted;
            restricted = 0;
            if ((local_dc == 0) && (DAT_004af798 == 0)) {
              exit_immediately_on_error = 0;
              if ((interactive_shell == 0) &&
                 ((((DAT_004af7b8 == 0 && (login_shell == 0)) && (DAT_004af7c8 == 0)) &&
                  (command_execution_string != 0)))) {
                iVar5 = fileno(stdin);
                iVar5 = isnetconn(iVar5);
                if ((iVar5 == 0) || (1 < shell_level)) goto LAB_0041c4bc;
                maybe_execute_file(PTR_s____bashrc_004a78e8,1);
              }
              else {
LAB_0041c4bc:
                uVar7 = 0;
                if (interactive_shell != 0) {
                  uVar7 = set_job_control(0);
                }
                bVar1 = false;
                if (((int)login_shell < 0) && (posixly_correct == 0)) {
                  DAT_004af7b8 = DAT_004af7b8 + 1;
                  if ((DAT_004af7b4 == 0) &&
                     ((maybe_execute_file("/etc/profile",1), DAT_004af7c8 != 0 ||
                      ((iVar5 = maybe_execute_file("~/.bash_profile",1), iVar5 == 0 &&
                       (iVar5 = maybe_execute_file("~/.bash_login",1), iVar5 == 0)))))) {
                    maybe_execute_file("~/.profile",1);
                  }
                  bVar1 = true;
                }
                if ((interactive_shell == 0) && ((DAT_004af7cc == 0 || (login_shell == 0)))) {
                  if ((posixly_correct == 0) &&
                     (((DAT_004af7c8 == 0 && (privileged_mode == 0)) &&
                      (iVar5 = DAT_004af7a0 + 1, bVar1 = DAT_004af7a0 == 0, DAT_004af7a0 = iVar5,
                      bVar1)))) {
                    get_string_value("BASH_ENV");
                    FUN_0041cec4();
                  }
                }
                else {
                  if (posixly_correct == 0) {
                    if ((((login_shell != 0) && (!bVar1)) &&
                        (DAT_004af7b8 = DAT_004af7b8 + 1, DAT_004af7b4 == 0)) &&
                       ((maybe_execute_file("/etc/profile",1), DAT_004af7c8 != 0 ||
                        ((iVar5 = maybe_execute_file("~/.bash_profile",1), iVar5 == 0 &&
                         (iVar5 = maybe_execute_file("~/.bash_login",1), iVar5 == 0)))))) {
                      maybe_execute_file("~/.profile",1);
                    }
                    if (DAT_004af7c8 != 0) goto joined_r0x0041c6c0;
                    if (DAT_004af7b8 == 0) {
                      maybe_execute_file(PTR_s____bashrc_004a78e8,1);
                    }
                  }
                  else if (interactive_shell != 0) {
joined_r0x0041c6c0:
                    if ((privileged_mode == 0) &&
                       (bVar1 = DAT_004af7a0 == 0, DAT_004af7a0 = DAT_004af7a0 + 1, bVar1)) {
                      get_string_value("ENV");
                      FUN_0041cec4();
                    }
                  }
                  set_job_control(uVar7);
                }
              }
              exit_immediately_on_error = exit_immediately_on_error + iVar3;
            }
            uVar16 = 0x4af760;
            if (DAT_004af7c8 != 0) {
              uVar16 = 0x47f4f4;
              bind_variable("POSIXLY_CORRECT","y",0);
              sv_strict_posix("POSIXLY_CORRECT");
            }
            if (uVar19 == 0) {
              restricted = (uint)(restricted != 0);
            }
            else {
              restricted = 1;
            }
            if (DAT_004af7a4 == 0) {
              maybe_make_restricted(shell_name);
            }
            cmd_init();
            uwp_init();
            if (command_execution_string == 0) {
              if ((local_d8 != local_e4) && (read_from_stdin == 0)) {
                pcVar8 = (char *)local_f0[(int)local_d8];
                sVar9 = strlen(pcVar8);
                pcVar11 = (char *)xmalloc(sVar9 + 1);
                pcVar11 = strcpy(pcVar11,pcVar8);
                iVar3 = open64(pcVar11,0);
                if (iVar3 < 0) {
                  piVar13 = __errno_location();
                  if (*piVar13 == 2) {
                    iVar5 = absolute_program(pcVar11);
                    iVar3 = *piVar13;
                    if (iVar5 == 0) {
                      pcVar12 = (char *)find_path_file(pcVar8);
                      if (pcVar12 == (char *)0x0) {
                        *piVar13 = iVar3;
                      }
                      else {
                        free(pcVar11);
                        iVar3 = open64(pcVar12,0);
                        pcVar11 = pcVar12;
                        if (-1 < iVar3) goto LAB_0041c78c;
                      }
                    }
                  }
                  iVar3 = *piVar13;
                  file_error(pcVar11);
                  iVar3 = (iVar3 == 2) + 0x7e;
                }
                else {
LAB_0041c78c:
                  free(dollar_vars);
                  if (exec_argv0 == (char *)0x0) {
                    sVar9 = strlen(pcVar8);
                    pcVar12 = (char *)xmalloc(sVar9 + 1);
                  }
                  else {
                    sVar9 = strlen(exec_argv0);
                    pcVar12 = (char *)xmalloc(sVar9 + 1);
                    pcVar8 = exec_argv0;
                  }
                  dollar_vars = strcpy(pcVar12,pcVar8);
                  if (exec_argv0 != (char *)0x0) {
                    free(exec_argv0);
                    exec_argv0 = (char *)0x0;
                  }
                  iVar5 = file_isdir(pcVar11);
                  if (iVar5 == 0) {
                    lVar24 = find_variable("FUNCNAME");
                    if ((lVar24 == 0) || ((*(uint *)(lVar24 + 0x28) >> 2 & 1) == 0)) {
                      uVar18 = 0;
                    }
                    else {
                      uVar18 = *(undefined8 *)(lVar24 + 8);
                    }
                    lVar24 = find_variable("BASH_SOURCE");
                    if ((lVar24 == 0) || ((*(uint *)(lVar24 + 0x28) >> 2 & 1) == 0)) {
                      uVar21 = 0;
                    }
                    else {
                      uVar21 = *(undefined8 *)(lVar24 + 8);
                    }
                    lVar24 = find_variable("BASH_LINENO");
                    if ((lVar24 == 0) || ((*(uint *)(lVar24 + 0x28) >> 2 & 1) == 0)) {
                      lVar24 = 0;
                    }
                    else {
                      lVar24 = *(long *)(lVar24 + 8);
                    }
                    array_rshift(uVar21,1,pcVar11);
                    if (lVar24 != 0) {
                      iVar5 = executing_line_number();
                      pvVar14 = (void *)itos((long)iVar5);
                      array_rshift(lVar24,1,pvVar14);
                      free(pvVar14);
                    }
                    array_rshift(uVar18,1,&DAT_0047f609);
                    uVar7 = isatty(iVar3);
                    if ((uVar7 != 0) || (_Var15 = lseek64(iVar3,0,1), _Var15 == -1)) {
LAB_0041c988:
                      ppuVar17 = (undefined **)&current_user;
                      iVar3 = move_to_high_fd(iVar3,1,0xffffffff);
                      default_buffered_input = iVar3;
                      fcntl(iVar3,2,1);
                      if ((interactive_shell == 0) || (uVar7 == 0)) {
                        if ((forced_interactive != 0) && (uVar7 == 0)) {
                          FUN_00418710();
                          startup_state = 1;
                          interactive_shell = 1;
                          expand_aliases = 1;
                          enable_history_list = 1;
                          remember_on_history = 1;
                        }
                      }
                      else {
                        dup2(iVar3,0);
                        close(iVar3);
                        default_buffered_input = 0;
                      }
                      free(pcVar11);
                      reading_shell_script = 1;
                      local_d8 = local_d8 + 1;
                      goto LAB_0041c9fc;
                    }
                    uVar20 = read(iVar3,auStack_d0,0x50);
                    if ((int)uVar20 < 0) {
                      piVar13 = __errno_location();
                      iVar5 = *piVar13;
                      iVar3 = FUN_0047ef90(iVar3,auStack_80);
                      if ((iVar3 == 0) && ((local_70 & 0xf000) == 0x4000)) {
                        *piVar13 = 0x15;
                      }
                      else {
                        *piVar13 = iVar5;
                      }
                      goto LAB_0041c7ec;
                    }
                    if (((int)uVar20 == 0) ||
                       (iVar5 = check_binary_file(auStack_d0,uVar20 & 0xffffffff), iVar5 == 0)) {
                      lseek64(iVar3,0,0);
                      goto LAB_0041c988;
                    }
                    internal_error("%s: cannot execute binary file",pcVar11);
                  }
                  else {
                    piVar13 = __errno_location();
                    *piVar13 = 0x15;
LAB_0041c7ec:
                    file_error(pcVar11);
                  }
                  iVar3 = 0x7e;
                }
                goto LAB_0041b730;
              }
              if (interactive == 0) {
                default_buffered_input = fileno(stdin);
LAB_0041ca9c:
                read_from_stdin = 1;
              }
              else if (local_d8 == local_e4) goto LAB_0041ca9c;
LAB_0041c9fc:
              if (interactive == 0) {
                iVar3 = default_buffered_input;
              }
              else {
                iVar3 = fileno(stdin);
              }
              sh_unset_nodelay_mode(iVar3);
              if (interactive == 0) {
                with_input_from_buffered_stream(default_buffered_input,dollar_vars);
              }
              else if (no_line_editing == 0) {
                with_input_from_stdin();
              }
              else {
                with_input_from_stream(DAT_004af7a8,dollar_vars);
              }
              FUN_0041882c(local_f0,local_d8,local_e4,1);
              if ((((debugging_mode != 0) && (local_dc == 0)) && (DAT_004af798 == 0)) &&
                 ((reading_shell_script != 0 || (interactive_shell == 0)))) {
                FUN_00418940();
              }
              if (interactive_shell != 0) {
                reset_mail_timer();
                init_mail_dates();
                bash_initialize_history();
                if ((shell_initialized == 0) && (history_lines_this_session == 0)) {
                  load_history();
                }
                get_tty_state();
              }
              shell_initialized = 1;
              reader_loop();
              uVar16 = 0x4af760;
            }
            else {
              FUN_0041882c(local_f0,local_d8,local_e4,0);
              startup_state = 2;
              if (debugging_mode != 0) {
                FUN_00418940();
              }
              executing = 1;
              FUN_00418768(command_execution_string);
            }
          }
          else if (1 < iVar5 - 3U) {
            set_job_control(interactive_shell);
            exit_immediately_on_error = exit_immediately_on_error + iVar3;
            local_dc = local_dc + 1;
            goto LAB_0041c2c0;
          }
          local_d8 = uVar16;
          pbVar10 = (byte *)exit_shell(last_command_exit_value);
LAB_0041bf88:
          local_d8 = local_d8 + 1;
          iVar3 = (int)ppuVar17;
        } while ((iVar3 == 0x2d) &&
                ((pbVar10[1] == 0 || ((pbVar10[1] == 0x2d && (pbVar10[2] == 0))))));
LAB_0041bfb4:
        pbVar10 = pbVar10 + 1;
        bVar2 = *pbVar10;
        if (bVar2 != 0) {
          if (bVar2 == 99) goto LAB_0041c028;
          if (bVar2 < 100) {
            if (bVar2 == 0x44) {
              dump_translatable_strings = 1;
              goto LAB_0041bfb4;
            }
            if (bVar2 == 0x4f) {
              lVar24 = local_f0[(int)local_d8];
              if (lVar24 != 0) {
                if ((int)DAT_004af7d4 <= (int)DAT_004af7d8) {
                  DAT_004af7d4 = DAT_004af7d4 + 8;
                  DAT_004af7e0 = (void *)xrealloc(DAT_004af7e0,
                                                  -(ulong)(DAT_004af7d4 >> 0x1f) &
                                                  0xfffffff000000000 | (ulong)DAT_004af7d4 << 4);
                }
                pvVar14 = DAT_004af7e0;
                uVar20 = -(ulong)(DAT_004af7d8 >> 0x1f) & 0xfffffff000000000 |
                         (ulong)DAT_004af7d8 << 4;
                DAT_004af7d8 = DAT_004af7d8 + 1;
                *(long *)((long)DAT_004af7e0 + uVar20) = lVar24;
                *(int *)((long)pvVar14 + uVar20 + 8) = iVar3;
                goto LAB_0041c068;
              }
              shopt_listopt(0,iVar3 != 0x2d);
              goto LAB_0041bfb4;
            }
          }
          else {
            if (bVar2 == 0x6f) {
              if (local_f0[(int)local_d8] == 0) {
                list_minus_o_opts(0xffffffff,iVar3 != 0x2d);
              }
              else {
                iVar5 = set_minus_o_option((ulong)ppuVar17 & 0xffffffff);
                if (iVar5 != 0) goto LAB_0041b72c;
LAB_0041c068:
                local_d8 = local_d8 + 1;
              }
              goto LAB_0041bfb4;
            }
            if (bVar2 == 0x73) {
              read_from_stdin = 1;
              goto LAB_0041bfb4;
            }
            if (bVar2 == 0x6c) {
              DAT_004af7b0 = 1;
              goto LAB_0041bfb4;
            }
          }
          iVar5 = change_flag(bVar2,(ulong)ppuVar17 & 0xffffffff);
          if (iVar5 == -1) {
            report_error("%c%c: invalid option",(ulong)ppuVar17 & 0xffffffff,bVar2);
LAB_0041bbbc:
            FUN_0041ccb4(stderr,0);
            goto LAB_0041b72c;
          }
          goto LAB_0041bfb4;
        }
        goto LAB_0041bcb4;
      }
      show_shell_version(1);
    }
    else {
      FUN_0041ccb4(stdout,1);
    }
    iVar3 = 0;
    goto LAB_0041b730;
  }
  goto LAB_0041b72c;
LAB_0041c028:
  want_pending_command = 1;
  goto LAB_0041bfb4;
LAB_0041bc44:
  report_error("%s: option requires an argument",pcVar8);
LAB_0041b72c:
  iVar3 = 2;
LAB_0041b730:
                    /* WARNING: Subroutine does not return */
  exit(iVar3);
}

