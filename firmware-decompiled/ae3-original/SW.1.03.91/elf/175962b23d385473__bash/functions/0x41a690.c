// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: FUN_0041a690
// address: 0x41a690
// body: available
// range: 0x41a690-0x41aaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0041a690(int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  size_t sVar8;
  char *pcVar9;
  long lVar10;
  int unaff_w21;
  uint local_120;
  int local_108;
  int local_104;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  sigemptyset(&sStack_80);
  sigprocmask(0,&sStack_100,&sStack_80);
  uVar4 = param_1[1];
  local_120 = uVar4 >> 3 & 1;
  do {
    if (((*param_1 != 6) || (*(long *)(param_1 + 6) == 0)) ||
       (*(int *)(*(long *)(param_1 + 6) + 0x18) != 0x7c)) break;
    iVar3 = pipe(&local_108);
    if (iVar3 < 0) {
      sys_error("pipe error");
      terminate_current_pipeline();
      kill_current_pipeline();
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
      last_command_exit_value = 1;
      throw_to_top_level();
      return 1;
    }
    iVar3 = *param_5;
    if (iVar3 <= local_108) {
      iVar3 = local_108 + 8;
    }
    lVar6 = new_fd_bitmap(iVar3);
    xbcopy(*(undefined8 *)(param_5 + 2),*(undefined8 *)(lVar6 + 8),*param_5);
    *(undefined1 *)(*(long *)(lVar6 + 8) + (long)local_108) = 1;
    begin_unwind_frame("pipe-file-descriptors");
    add_unwind_protect(dispose_fd_bitmap,lVar6);
    add_unwind_protect(close_fd_bitmap,lVar6);
    if (-1 < param_3) {
      add_unwind_protect(close,param_3);
    }
    add_unwind_protect(close,local_104);
    add_unwind_protect(&LAB_0042b520,&sStack_80);
    lVar10 = *(long *)(param_1 + 6);
    if (((uVar4 & 8) != 0) && (lVar7 = *(long *)(lVar10 + 8), lVar7 != 0)) {
      *(uint *)(lVar7 + 4) = *(uint *)(lVar7 + 4) | 8;
    }
    execute_command_internal(*(undefined8 *)(lVar10 + 8),param_2,param_3,local_104,lVar6);
    if (-1 < param_3) {
      close(param_3);
    }
    param_3 = local_108;
    close(local_104);
    dispose_fd_bitmap(lVar6);
    discard_unwind_frame("pipe-file-descriptors");
    param_1 = *(int **)(*(long *)(param_1 + 6) + 0x10);
  } while (param_1 != (int *)0x0);
  uVar2 = last_made_pid;
  if (param_1 != (int *)0x0 && local_120 != 0) {
    param_1[1] = param_1[1] | 8;
  }
  begin_unwind_frame("lastpipe-exec");
  if (((lastpipe_opt == 0) || (param_2 != 0 || job_control != 0)) ||
     (bVar1 = false, param_3 < 1 || param_4 != -1)) {
    bVar1 = false;
    iVar3 = -1;
LAB_0041a954:
    if (-1 < param_3) {
LAB_0041a958:
      add_unwind_protect(close,param_3);
    }
  }
  else {
    iVar3 = move_to_high_fd(0,1,0xffffffff);
    if (iVar3 < 1) {
      if (param_1 != (int *)0x0) goto LAB_0041a948;
      goto LAB_0041a958;
    }
    FUN_0042bba0(param_3,0xffffffff);
    bVar1 = true;
    add_unwind_protect(FUN_0042b530,iVar3);
    param_3 = -1;
    freeze_jobs_list();
    unaff_w21 = stop_pipeline(0,0);
    add_unwind_protect(&LAB_0042b70c,unaff_w21);
    if (param_1 != (int *)0x0) {
LAB_0041a948:
      param_1[1] = param_1[1] | 0x2000;
      goto LAB_0041a954;
    }
  }
  uVar4 = execute_command_internal(param_1,param_2,param_3,param_4,param_5);
  if (0 < iVar3) {
    FUN_0042b530(iVar3);
  }
  if (-1 < param_3) {
    close(param_3);
  }
  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  if (!bVar1) goto LAB_0041aa64;
  if (((unaff_w21 < 0) || (DAT_004a7f8c <= unaff_w21)) ||
     (*(long *)(jobs + (long)unaff_w21 * 8) == 0)) {
    uVar5 = wait_for_single_pid(uVar2,0);
    if (-1 < unaff_w21) goto LAB_0041aa34;
LAB_0041aa8c:
    if (pipefail_opt != 0) {
      uVar4 = uVar4 | uVar5;
    }
  }
  else {
    sVar8 = strlen(the_printed_command_except_trap);
    pcVar9 = (char *)xmalloc(sVar8 + 1);
    pcVar9 = strcpy(pcVar9,the_printed_command_except_trap);
    append_process(pcVar9,dollar_dollar_pid,uVar4,unaff_w21);
    uVar5 = wait_for(uVar2);
LAB_0041aa34:
    if ((DAT_004a7f8c <= unaff_w21) || (*(long *)(jobs + (long)unaff_w21 * 8) == 0))
    goto LAB_0041aa8c;
    uVar4 = job_exit_status(unaff_w21);
  }
  unfreeze_jobs_list();
LAB_0041aa64:
  discard_unwind_frame("lastpipe-exec");
  return uVar4;
}

