// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: exec_builtin
// address: 0x467a08
// body: available
// range: 0x467a08-0x467d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int exec_builtin(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  char *pcVar6;
  void *__ptr;
  size_t sVar7;
  int *piVar8;
  void *__ptr_00;
  long lVar9;
  char *pcVar10;
  
  bVar2 = false;
  bVar1 = false;
  exec_argv0 = (char *)0x0;
  reset_internal_getopt();
  pcVar10 = (char *)0x0;
  while( true ) {
    while( true ) {
      iVar3 = internal_getopt(param_1,&DAT_00492de5);
      lVar9 = loptend;
      if (iVar3 == -1) {
        dispose_redirects(redirection_undo_list);
        redirection_undo_list = 0;
        if (lVar9 == 0) {
          iVar3 = 0;
        }
        else if (restricted == 0) {
          plVar5 = (long *)strvec_from_word_list(lVar9,1,0,0);
          iVar3 = absolute_program(*plVar5);
          if (iVar3 == 0) goto LAB_00467b94;
          __ptr_00 = (void *)*plVar5;
          while( true ) {
            if (__ptr_00 == (void *)0x0) {
              iVar3 = file_isdir(*plVar5);
              if (iVar3 == 0) {
                pcVar10 = (char *)0x0;
                iVar3 = 0x7f;
                sh_notfound(*plVar5);
              }
              else {
                lVar9 = *plVar5;
                pcVar6 = strerror(0x15);
                pcVar10 = (char *)0x0;
                iVar3 = 0x7e;
                builtin_error("%s: cannot execute: %s",lVar9,pcVar6);
              }
            }
            else {
              __ptr = (void *)full_pathname(__ptr_00);
              if (__ptr == (void *)0x0) {
                __ptr = __ptr_00;
              }
              else if ((void *)*plVar5 != __ptr_00) {
                free(__ptr_00);
              }
              if (pcVar10 == (char *)0x0) {
                if (bVar1) {
                  lVar9 = FUN_004679c8(*plVar5);
                  free((void *)*plVar5);
                  *plVar5 = lVar9;
                }
              }
              else {
                free((void *)*plVar5);
                if (bVar1) {
                  pcVar10 = (char *)FUN_004679c8();
                }
                else {
                  sVar7 = strlen(pcVar10);
                  pcVar6 = (char *)xmalloc(sVar7 + 1);
                  pcVar10 = strcpy(pcVar6,pcVar10);
                }
                *plVar5 = (long)pcVar10;
                sVar7 = strlen(pcVar10);
                pcVar10 = (char *)xmalloc(sVar7 + 1);
                exec_argv0 = strcpy(pcVar10,(char *)*plVar5);
              }
              if (bVar2) {
                pcVar10 = (char *)strvec_create(1);
                pcVar10[0] = '\0';
                pcVar10[1] = '\0';
                pcVar10[2] = '\0';
                pcVar10[3] = '\0';
                pcVar10[4] = '\0';
                pcVar10[5] = '\0';
                pcVar10[6] = '\0';
                pcVar10[7] = '\0';
              }
              else {
                adjust_shell_level(0xffffffff);
                maybe_make_export_env();
                pcVar10 = export_env;
              }
              if ((interactive_shell != 0) && (subshell_environment == 0)) {
                maybe_save_shell_history();
              }
              restore_original_signals();
              if (subshell_environment == 0) {
                end_job_control();
              }
              if ((interactive != 0) || (job_control != 0)) {
                default_tty_job_signals();
              }
              iVar3 = shell_execve(__ptr,plVar5,pcVar10);
              if (!bVar2) {
                adjust_shell_level(1);
              }
              if (iVar3 != 0x7f) {
                iVar4 = executable_file(__ptr);
                if (iVar4 == 0) {
                  piVar8 = __errno_location();
                  iVar3 = 0x7e;
                  pcVar6 = strerror(*piVar8);
                  builtin_error("%s: cannot execute: %s",__ptr,pcVar6);
                }
                else {
                  file_error(__ptr);
                }
              }
              plVar5 = (long *)0x0;
              free(__ptr);
            }
            if ((subshell_environment == 0) && ((interactive != 0 || (no_exit_on_failed_exec != 0)))
               ) break;
            exit_shell(iVar3);
LAB_00467b94:
            __ptr_00 = (void *)search_for_command(*plVar5,1);
          }
          if (plVar5 != (long *)0x0) {
            strvec_dispose(plVar5);
          }
          if ((pcVar10 != (char *)0x0) && (export_env != pcVar10)) {
            strvec_dispose(pcVar10);
          }
          initialize_traps();
          initialize_signals(1);
          if ((interactive_shell != 0) || (job_control != 0)) {
            restart_job_control();
          }
        }
        else {
          iVar3 = 1;
          sh_restricted(0);
        }
        return iVar3;
      }
      if (iVar3 != 0x61) break;
      pcVar10 = list_optarg;
    }
    if (iVar3 < 0x62) break;
    if (iVar3 == 99) {
      bVar2 = true;
    }
    else {
      if (iVar3 != 0x6c) goto LAB_00467aac;
      bVar1 = true;
    }
  }
  if (iVar3 == -99) {
    builtin_help();
    return 0x102;
  }
LAB_00467aac:
  builtin_usage();
  return 0x102;
}

