// 功能：初始化 shell_variables。
// rea decompile_all
// name: initialize_shell_variables
// address: 0x43494c
// body: available
// range: 0x43494c-0x435627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void initialize_shell_variables(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *pcVar8;
  long lVar9;
  size_t sVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  void *pvVar14;
  char cVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  char *__s2;
  undefined1 auStack_30 [16];
  char acStack_20 [32];
  
  FUN_00432a0c();
  for (puVar13 = param_1;
      (param_1 != (undefined8 *)0x0 && (pcVar16 = (char *)*puVar13, pcVar16 != (char *)0x0));
      puVar13 = puVar13 + 1) {
    pcVar8 = pcVar16;
    while( true ) {
      __s2 = pcVar8 + 1;
      if (*pcVar8 == '\0') break;
      if (*pcVar8 == '=') {
        iVar17 = (int)__s2 - (int)pcVar16;
        iVar4 = iVar17 + -1;
        if (iVar4 == 0) break;
        lVar5 = (long)iVar4;
        pcVar16[lVar5] = '\0';
        if ((((((param_2 == 0) && (read_but_dont_execute == 0)) && (*pcVar16 == 'B')) &&
             ((iVar4 = strncmp("BASH_FUNC_",pcVar16,10), iVar4 == 0 && (pcVar16[lVar5 + -2] == '%'))
             )) && (iVar4 = strcmp("%%",pcVar16 + lVar5 + -2), iVar4 == 0)) &&
           ((pcVar8[1] == '(' && (iVar4 = strncmp("() {",__s2,4), iVar4 == 0)))) {
          pcVar8 = pcVar16 + 10;
          sVar10 = (size_t)(iVar17 + -0xd);
          pcVar8[sVar10] = '\0';
          sVar7 = strlen(__s2);
          pvVar14 = (void *)xmalloc(sVar10 + 2 + (long)(int)sVar7);
          memcpy(pvVar14,pcVar8,sVar10);
          *(undefined1 *)((long)pvVar14 + sVar10) = 0x20;
          memcpy((void *)((long)pvVar14 + sVar10 + 1),__s2,(long)((int)sVar7 + 1));
          iVar4 = absolute_program(pcVar8);
          if ((iVar4 == 0) &&
             ((posixly_correct == 0 || (iVar4 = legal_identifier(pcVar8), iVar4 != 0)))) {
            parse_and_execute(pvVar14,pcVar8,0x185);
          }
          else {
            free(pvVar14);
          }
          lVar9 = find_function(pcVar8);
          if (lVar9 == 0) {
            lVar9 = bind_variable(pcVar16,__s2,0);
            if (lVar9 != 0) {
              *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) | 0x9001;
              array_needs_making = 1;
            }
            last_command_exit_value = 1;
            report_error("error importing function definition for `%s\'",pcVar8);
          }
          else {
            *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) | 0x8001;
            array_needs_making = 1;
          }
          pcVar8[sVar10] = '%';
        }
        else {
          if ((posixly_correct == 0) ||
             (((*pcVar16 != 'S' || (iVar4 = strcmp(pcVar16,"SHELLOPTS"), iVar4 != 0)) ||
              (lVar9 = find_variable("SHELLOPTS"), lVar9 == 0)))) {
            uVar18 = 0;
          }
          else {
            uVar18 = *(uint *)(lVar9 + 0x28) >> 1 & 1;
            *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) & 0xfffffffd;
          }
          lVar9 = bind_variable(pcVar16,__s2,0);
          if (lVar9 == 0) {
            pcVar16[lVar5] = '=';
            break;
          }
          iVar4 = legal_identifier(pcVar16);
          uVar1 = *(uint *)(lVar9 + 0x28) | 0x8001;
          if (iVar4 == 0) {
            uVar1 = *(uint *)(lVar9 + 0x28) | 0x9001;
          }
          uVar2 = uVar1 | 2;
          if (uVar18 == 0) {
            uVar2 = uVar1;
          }
          *(uint *)(lVar9 + 0x28) = uVar2;
          array_needs_making = 1;
        }
        pcVar16[lVar5] = '=';
        if ((lVar9 != 0) && ((*(uint *)(lVar9 + 0x28) >> 3 & 1) == 0)) {
          sVar7 = strlen(pcVar16);
          pcVar8 = (char *)xmalloc(sVar7 + 1);
          pcVar16 = strcpy(pcVar8,pcVar16);
          *(char **)(lVar9 + 0x10) = pcVar16;
        }
        break;
      }
      pcVar8 = __s2;
    }
  }
  set_pwd();
  set_if_not("_",dollar_vars);
  dollar_dollar_pid = getpid();
  set_if_not("PATH","/usr/local/bin:/usr/local/sbin:/usr/bin:/usr/sbin:/bin:/sbin:.");
  set_if_not("TERM",&DAT_0047f59f);
  if (interactive_shell != 0) {
    set_if_not(&DAT_0047f5aa,primary_prompt);
    set_if_not(&DAT_0047f5ae,secondary_prompt);
  }
  if (DAT_004a78bc == 0) {
    bind_variable();
  }
  else {
    set_if_not(&DAT_0048116d,&DAT_00481a1f);
  }
  bind_variable(&DAT_0048167f,&DAT_0048326b,0);
  setifs();
  set_if_not("HOSTTYPE","aarch64");
  set_if_not("OSTYPE","linux-gnu");
  set_if_not("MACHTYPE","aarch64-buildroot-linux-gnu");
  set_if_not("HOSTNAME",current_host_name);
  if (interactive_shell != 0) {
    puVar3 = (undefined4 *)&DAT_00481983;
    if (posixly_correct != 0) {
      puVar3 = &DAT_0048197f;
    }
    lVar5 = set_if_not("MAILCHECK",puVar3);
    *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x10;
  }
  adjust_shell_level(1);
  set_ppid();
  lVar5 = bind_variable("OPTIND","1",0);
  *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x10;
  getopts_reset(0);
  bind_variable("OPTERR","1",0);
  sh_opterr = 1;
  if (login_shell == 1) {
    if (posixly_correct == 0) {
      lVar5 = find_variable(&DAT_00480a8b);
      if (lVar5 == 0) {
        uVar6 = sh_get_home_dir();
        bind_variable(&DAT_00480a8b,uVar6,0);
      }
      cVar15 = *shell_name;
      if (login_shell != 1) goto LAB_0043528c;
    }
    else {
      cVar15 = *shell_name;
    }
    if (cVar15 == '/') goto LAB_00435294;
LAB_00434ba8:
    if (DAT_004a78d0 == (char *)0x0) {
      get_current_user_info();
    }
    sVar7 = strlen(DAT_004a78d0);
    pcVar8 = (char *)xmalloc(sVar7 + 1);
    pcVar16 = DAT_004a78d0;
  }
  else {
    cVar15 = *shell_name;
LAB_0043528c:
    if (cVar15 != '/') {
      if ((cVar15 != '.') || (shell_name[1] != '/')) {
        pvVar14 = (void *)find_user_command();
        if (pvVar14 != (void *)0x0) {
          pcVar16 = (char *)full_pathname();
          free(pvVar14);
          goto LAB_004352ac;
        }
        uVar11 = file_status(shell_name);
        pcVar16 = shell_name;
        if ((uVar11 & 2) != 0) {
          uVar6 = get_string_value(&DAT_00480deb);
          pcVar16 = (char *)make_absolute(pcVar16,uVar6);
          if ((*shell_name == '.') &&
             (pcVar8 = (char *)sh_canonpath(pcVar16,3), pcVar8 != (char *)0x0)) {
            free(pcVar16);
            pcVar16 = pcVar8;
          }
          goto LAB_004352ac;
        }
        goto LAB_00434ba8;
      }
      pcVar8 = (char *)get_string_value(&DAT_00480deb);
      if (pcVar8 != (char *)0x0) {
        sVar7 = strlen(pcVar8);
        sVar10 = strlen(shell_name);
        pcVar16 = (char *)xmalloc(sVar10 + 1 + (long)(int)sVar7);
        strcpy(pcVar16,pcVar8);
        strcpy(pcVar16 + (int)sVar7,shell_name + 1);
        goto LAB_004352ac;
      }
    }
LAB_00435294:
    sVar7 = strlen(shell_name);
    pcVar8 = (char *)xmalloc(sVar7 + 1);
    pcVar16 = shell_name;
  }
  pcVar16 = strcpy(pcVar8,pcVar16);
LAB_004352ac:
  bind_variable(&DAT_00481a56,pcVar16,0);
  free(pcVar16);
  lVar5 = find_variable("SHELL");
  if (lVar5 == 0) {
    if (DAT_004a78d0 == (char *)0x0) {
      get_current_user_info();
    }
    bind_variable("SHELL",DAT_004a78d0,0);
  }
  uVar6 = shell_version_string();
  bind_variable("BASH_VERSION",uVar6,0);
  unbind_variable_noref("BASH_VERSINFO");
  lVar5 = make_new_array_variable("BASH_VERSINFO");
  uVar6 = *(undefined8 *)(lVar5 + 8);
  strcpy(acStack_20,"4.4");
  pcVar8 = strchr(acStack_20,0x2e);
  pcVar16 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    pcVar16 = pcVar8 + 1;
    *pcVar8 = '\0';
  }
  array_insert(uVar6,0,acStack_20);
  array_insert(uVar6,1,pcVar16);
  uVar12 = inttostr(0x17,auStack_30,0xc);
  array_insert(uVar6,2,uVar12);
  uVar12 = inttostr(1,auStack_30,0xc);
  array_insert(uVar6,3,uVar12);
  array_insert(uVar6,4,"release");
  array_insert(uVar6,5,"aarch64-buildroot-linux-gnu");
  *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 2;
  if (command_execution_string != 0) {
    bind_variable("BASH_EXECUTION_STRING",command_execution_string,0);
  }
  puVar13 = (undefined8 *)find_variable("POSIXLY_CORRECT");
  if (((puVar13 != (undefined8 *)0x0) ||
      (puVar13 = (undefined8 *)find_variable("POSIX_PEDANTIC"), puVar13 != (undefined8 *)0x0)) &&
     ((*(uint *)(puVar13 + 5) >> 0xf & 1) != 0)) {
    sv_strict_posix(*puVar13);
  }
  if (remember_on_history != 0) {
    pcVar16 = "~/.bash_history";
    if (posixly_correct != 0) {
      pcVar16 = "~/.sh_history";
    }
    pvVar14 = (void *)bash_tilde_expand(pcVar16,0);
    set_if_not("HISTFILE",pvVar14);
    free(pvVar14);
  }
  FUN_0042fed4();
  if (interactive_shell != 0) {
    puVar13 = (undefined8 *)find_variable("IGNOREEOF");
    if (((puVar13 != (undefined8 *)0x0) ||
        (puVar13 = (undefined8 *)find_variable("ignoreeof"), puVar13 != (undefined8 *)0x0)) &&
       ((*(uint *)(puVar13 + 5) >> 0xf & 1) != 0)) {
      sv_ignoreeof(*puVar13);
    }
    if ((interactive_shell != 0) && (remember_on_history != 0)) {
      sv_history_control("HISTCONTROL");
      setup_history_ignore("HISTIGNORE");
      sv_histtimefmt("HISTTIMEFORMAT");
    }
  }
  uVar6 = inttostr(current_user,acStack_20,0xb);
  lVar5 = find_variable(&DAT_00481ac7);
  if (lVar5 == 0) {
    lVar5 = bind_variable(&DAT_00481ac7,uVar6,0);
    *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x12;
  }
  if (DAT_004a78bc != current_user) {
    uVar6 = inttostr(DAT_004a78bc,acStack_20,0xb);
  }
  lVar5 = find_variable(&DAT_00481ac6);
  if (lVar5 == 0) {
    lVar5 = bind_variable(&DAT_00481ac6,uVar6,0);
    *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x12;
  }
  puVar13 = (undefined8 *)find_variable("BASH_XTRACEFD");
  if ((puVar13 != (undefined8 *)0x0) && ((*(uint *)(puVar13 + 5) >> 0xf & 1) != 0)) {
    sv_xtracefd(*puVar13);
  }
  sv_shcompat("BASH_COMPAT");
  sv_funcnest("FUNCNEST");
  lVar5 = find_variable("SECONDS");
  if (lVar5 == 0) {
    uVar6 = 0;
  }
  else {
    iVar4 = legal_number(*(undefined8 *)(lVar5 + 8),&DAT_004b0d20);
    if (iVar4 == 0) {
      DAT_004b0d20 = 0;
    }
    uVar6 = *(undefined8 *)(lVar5 + 8);
  }
  lVar5 = bind_variable("SECONDS",uVar6,0);
  *(code **)(lVar5 + 0x18) = FUN_00430488;
  *(code **)(lVar5 + 0x20) = FUN_0043043c;
  lVar5 = bind_variable("BASH_COMMAND",0,0);
  *(code **)(lVar5 + 0x18) = FUN_0042fe1c;
  *(undefined8 *)(lVar5 + 0x20) = 0;
  lVar5 = bind_variable("BASH_SUBSHELL",0,0);
  *(code **)(lVar5 + 0x18) = FUN_00430314;
  *(code **)(lVar5 + 0x20) = FUN_004303ac;
  lVar5 = bind_variable("RANDOM",0,0);
  *(code **)(lVar5 + 0x18) = FUN_00430cc0;
  *(code **)(lVar5 + 0x20) = FUN_004306ec;
  *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x10;
  lVar5 = bind_variable("LINENO",0,0);
  *(code **)(lVar5 + 0x18) = FUN_004303fc;
  *(code **)(lVar5 + 0x20) = FUN_00430354;
  *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x10;
  lVar5 = bind_variable("BASHPID",0,0);
  *(code **)(lVar5 + 0x18) = FUN_004302c4;
  *(undefined **)(lVar5 + 0x20) = &DAT_0042fa8c;
  *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x12;
  lVar5 = bind_variable("HISTCMD",0,0);
  *(code **)(lVar5 + 0x18) = FUN_00430284;
  *(undefined8 *)(lVar5 + 0x20) = 0;
  *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x10;
  lVar5 = bind_variable("COMP_WORDBREAKS",0,0);
  *(code **)(lVar5 + 0x18) = FUN_00430218;
  *(code **)(lVar5 + 0x20) = FUN_0042fdb0;
  FUN_00433334("DIRSTACK",FUN_004301c8,FUN_00430198,0);
  FUN_00433334("GROUPS",FUN_00430678,&DAT_004309cc,0x4000);
  FUN_00433334("BASH_ARGC",&DAT_0042fa90,&DAT_004309cc,0x6000);
  FUN_00433334("BASH_ARGV",&DAT_0042fa90,&DAT_004309cc,0x6000);
  FUN_00433334("BASH_SOURCE",&DAT_0042fa90,&DAT_004309cc,0x6000);
  FUN_00433334("BASH_LINENO",&DAT_0042fa90,&DAT_004309cc,0x6000);
  lVar5 = find_variable("BASH_CMDS");
  if (lVar5 == 0) {
    lVar5 = make_new_assoc_variable("BASH_CMDS");
    *(code **)(lVar5 + 0x18) = FUN_004300f8;
    *(code **)(lVar5 + 0x20) = FUN_0043011c;
    *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x20000;
  }
  lVar5 = find_variable("BASH_ALIASES");
  if (lVar5 == 0) {
    lVar5 = make_new_assoc_variable("BASH_ALIASES");
    *(code **)(lVar5 + 0x18) = FUN_0043000c;
    *(code **)(lVar5 + 0x20) = FUN_0042ffe4;
    *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x20000;
  }
  lVar5 = find_variable("FUNCNAME");
  if (lVar5 == 0) {
    lVar5 = make_new_array_variable("FUNCNAME");
    *(undefined **)(lVar5 + 0x18) = &DAT_004309d0;
    *(undefined **)(lVar5 + 0x20) = &DAT_004309cc;
    *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x5000;
  }
  return;
}

