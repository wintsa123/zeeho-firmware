// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: wait_builtin
// address: 0x470744
// body: available
// range: 0x470744-0x4709c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wait_builtin(undefined8 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *local_118;
  long local_108;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  bVar1 = false;
  reset_internal_getopt();
  while( true ) {
    iVar4 = internal_getopt(param_1,&DAT_00480c34);
    puVar3 = loptend;
    uVar2 = interrupt_immediately;
    if (iVar4 == -1) break;
    if (iVar4 == -99) {
      builtin_help();
      return 0x102;
    }
    if (iVar4 != 0x6e) {
      builtin_usage();
      return 0x102;
    }
    bVar1 = true;
  }
  local_118 = loptend;
  wait_intr_flag = 1;
  iVar5 = __sigsetjmp(wait_intr_buf);
  iVar4 = wait_signal_received;
  if (iVar5 == 0) {
    if (bVar1) {
      iVar4 = wait_for_any_job();
      if (iVar4 < 0) {
        iVar4 = 0x7f;
      }
    }
    else if (puVar3 == (undefined8 *)0x0) {
      wait_for_background_pids();
      iVar4 = 0;
    }
    else {
      do {
        pcVar6 = *(char **)local_118[1];
        if ((byte)(*pcVar6 - 0x30U) < 10) {
          iVar4 = legal_number(pcVar6,&local_108);
          if ((iVar4 == 0) || (local_108 != (int)local_108)) {
            sh_badpid(pcVar6);
            interrupt_immediately = uVar2;
            wait_signal_received = 0;
            wait_intr_flag = 0;
            return 1;
          }
          iVar4 = wait_for_single_pid(local_108,1);
LAB_004708ac:
          local_118 = (undefined8 *)*local_118;
        }
        else {
          if (*pcVar6 != '%') {
            iVar4 = 1;
            sh_badpid(pcVar6);
            goto LAB_004708ac;
          }
          sigemptyset(&sStack_100);
          sigaddset(&sStack_100,0x11);
          sigemptyset(&sStack_80);
          sigprocmask(0,&sStack_100,&sStack_80);
          iVar4 = get_job_spec(local_118);
          if (iVar4 < 0) {
            if (iVar4 != -2) goto LAB_00470950;
          }
          else {
            if ((iVar4 < DAT_004a7f8c) && (*(long *)(jobs + (long)iVar4 * 8) != 0)) {
              sigprocmask(2,&sStack_80,(sigset_t *)0x0);
              iVar4 = wait_for_job(iVar4);
              goto LAB_004708ac;
            }
LAB_00470950:
            sh_badjob(*(undefined8 *)local_118[1]);
          }
          sigprocmask(2,&sStack_80,(sigset_t *)0x0);
          iVar4 = 0x7f;
          local_118 = (undefined8 *)*local_118;
        }
      } while (local_118 != (undefined8 *)0x0);
    }
  }
  else {
    last_command_exit_signal = wait_signal_received;
    wait_sigint_cleanup();
    iVar4 = iVar4 + 0x80;
  }
  wait_intr_flag = 0;
  wait_signal_received = 0;
  interrupt_immediately = uVar2;
  return iVar4;
}

