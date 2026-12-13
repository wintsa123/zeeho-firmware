// 功能：功能未能确认；可见对 execve、__errno_location 的调用。
// rea decompile_all
// name: shell_execve
// address: 0x42c308
// body: available
// range: 0x42c308-0x42c737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42c6f0 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int shell_execve(char *param_1,char **param_2,char **param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  ssize_t sVar7;
  ulong uVar8;
  size_t sVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  char *pcVar14;
  int iVar15;
  long lVar16;
  char local_80 [128];
  
  execve(param_1,param_2,param_3);
  piVar5 = __errno_location();
  iVar15 = *piVar5;
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (iVar15 == 8) {
    uVar4 = open64(param_1,0);
    uVar8 = (ulong)uVar4;
    if (-1 < (int)uVar4) {
      uVar11 = read(uVar4,local_80,0x80);
      uVar4 = close(uVar4);
      uVar8 = (ulong)uVar4;
      if ((int)uVar11 == 0) {
        return 0;
      }
      if ((0 < (int)uVar11) &&
         (uVar8 = check_binary_file(local_80,uVar11 & 0xffffffff), (int)uVar8 != 0)) {
        pcVar6 = strerror(8);
        internal_error("%s: cannot execute binary file: %s",param_1,pcVar6);
        *piVar5 = 8;
        return 0x7e;
      }
    }
    reset_parser(uVar8);
    delete_all_aliases();
    history_lines_this_session = 0;
    without_job_control();
    set_sigchld_handler();
    init_job_stats();
    reset_shell_flags();
    reset_shell_options();
    reset_shopt_options();
    if ((*(uint *)(shell_variables + 0xc) >> 3 & 1) != 0) {
      shell_variables = *(long *)(shell_variables + 0x18);
    }
    clear_unwind_protect_list(0);
    parse_and_execute_level = 0;
    return_catch_flag = 0;
    evalnest = 0;
    sourcenest = 0;
    funcnest = 0;
    executing_list = 0;
    variable_context = 0;
    if (interactive_shell == 0) {
      unset_bash_input();
    }
    set_sigint_handler();
    uVar4 = strvec_len(param_2);
    plVar10 = (long *)strvec_resize(param_2,uVar4 + 2);
    uVar8 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
    for (puVar12 = (undefined8 *)((long)plVar10 + (uVar8 - 8));
        (undefined8 *)((long)plVar10 + uVar8 + (ulong)uVar4 * -8 + -8) != puVar12;
        puVar12 = puVar12 + -1) {
      puVar12[1] = *puVar12;
    }
    *plVar10 = shell_name;
    plVar10[1] = (long)param_1;
    *(undefined8 *)((long)plVar10 + uVar8 + 8) = 0;
    if (*(char *)*plVar10 == '-') {
      *plVar10 = (long)((char *)*plVar10 + 1);
    }
    if (restricted != 0) {
      change_flag(0x72,0x2b);
    }
    if (subshell_argv != (void *)0x0) {
      lVar16 = 0;
      while (iVar15 = (int)lVar16, lVar16 = lVar16 + 1, iVar15 + 1 < subshell_argc) {
        free(*(void **)((long)subshell_argv + lVar16 * 8));
      }
      free(subshell_argv);
    }
    dispose_command(DAT_004b0cb0);
    DAT_004b0cb0 = 0;
    subshell_envp = param_3;
    subshell_argv = plVar10;
    subshell_argc = uVar4 + 1;
    unbind_args();
    clear_fifo_list();
                    /* WARNING: Subroutine does not return */
    siglongjmp((__jmp_buf_tag *)subshell_top_level,1);
  }
  last_command_exit_value = (iVar15 == 2) + 0x7e;
  iVar3 = file_isdir(param_1);
  if (iVar3 != 0) {
    pcVar6 = strerror(0x15);
    internal_error("%s: %s",param_1,pcVar6);
    return last_command_exit_value;
  }
  iVar3 = executable_file(param_1);
  if (((iVar3 != 0) && (iVar15 != 7 && iVar15 != 0xc)) && (iVar3 = open64(param_1,0), -1 < iVar3)) {
    sVar7 = read(iVar3,local_80,0x80);
    iVar2 = (int)sVar7;
    close(iVar3);
    if (((0 < iVar2) && (local_80[iVar2 + -1] = '\0', 2 < iVar2)) &&
       ((local_80[0] == '#' && (local_80[1] == '!')))) {
      uVar8 = 2;
      do {
        cVar1 = local_80[uVar8];
        uVar11 = uVar8 & 0xffffffff;
        if (cVar1 != ' ' && cVar1 != '\t') {
          uVar8 = (ulong)(int)uVar8;
          goto LAB_0042c45c;
        }
        uVar11 = (ulong)((int)uVar8 + 1);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar2);
      uVar13 = uVar11;
      goto LAB_0042c484;
    }
  }
  *piVar5 = iVar15;
  file_error(param_1);
  return last_command_exit_value;
  while( true ) {
    cVar1 = local_80[uVar8];
    uVar8 = uVar8 + 1;
    if (cVar1 == ' ' || (cVar1 == '\t' || cVar1 == '\n')) break;
LAB_0042c45c:
    uVar13 = uVar8 & 0xffffffff;
    if (iVar2 <= (int)uVar8) break;
  }
LAB_0042c484:
  pcVar6 = (char *)substring(local_80,uVar11,uVar13);
  sVar9 = strlen(pcVar6);
  *piVar5 = iVar15;
  lVar16 = (long)(int)sVar9;
  if (pcVar6[lVar16 + -1] == '\r') {
    pcVar6 = (char *)xrealloc(pcVar6,(long)((int)sVar9 + 2));
    pcVar6[lVar16 + -1] = '^';
    pcVar6[lVar16] = 'M';
    pcVar14 = "";
    if (pcVar6 != (char *)0x0) {
      pcVar14 = pcVar6;
    }
    pcVar6[lVar16 + 1] = '\0';
  }
  else {
    pcVar14 = pcVar6;
  }
  sys_error("%s: %s: bad interpreter",param_1,pcVar14);
  if (pcVar6 != (char *)0x0) {
    free(pcVar6);
  }
  return 0x7e;
}

