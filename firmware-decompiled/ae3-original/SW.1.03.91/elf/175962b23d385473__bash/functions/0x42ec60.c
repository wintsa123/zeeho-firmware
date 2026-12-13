// 功能：功能未能确认；可见对 internal_warning、coproc_init 的调用。
// rea decompile_all
// name: FUN_0042ec60
// address: 0x42ec60
// body: available
// range: 0x42ec60-0x42ee3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42ed88 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042ec60(long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *__dest;
  long lVar5;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  if (DAT_004a7c88 != -1) {
    internal_warning("execute_coproc: coproc [%d:%s] still exists",DAT_004a7c88,sh_coproc);
  }
  coproc_init(&sh_coproc);
  uVar1 = *(uint *)(param_1 + 4);
  command_string_index = 0;
  pcVar3 = (char *)make_command_string(param_1);
  sh_openpipe(&local_110);
  sh_openpipe(&local_108);
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  sigemptyset(&sStack_80);
  sigprocmask(0,&sStack_100,&sStack_80);
  sVar4 = strlen(pcVar3);
  __dest = (char *)xmalloc(sVar4 + 1);
  pcVar3 = strcpy(__dest,pcVar3);
  iVar2 = make_child(pcVar3,1);
  if (iVar2 == 0) {
    close(local_110);
    close(local_104);
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    iVar2 = FUN_0042e818(param_1,1,local_108,local_10c,param_4);
    fflush(stdout);
    fflush(stderr);
                    /* WARNING: Subroutine does not return */
    exit(iVar2);
  }
  close(local_10c);
  close(local_108);
  lVar5 = coproc_alloc(*(undefined8 *)(*(long *)(param_1 + 0x18) + 8),iVar2);
  *(int *)(lVar5 + 0xc) = local_110;
  *(int *)(lVar5 + 0x10) = local_104;
  fcntl(local_110,2,1);
  fcntl(*(int *)(lVar5 + 0x10),2,1);
  coproc_setvars(lVar5);
  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  FUN_0042b4c0(param_2,param_3);
  unlink_fifo_list();
  stop_pipeline(1,0);
  if (interactive != 0) {
    describe_pid(iVar2);
  }
  run_pending_traps();
  return uVar1 >> 2 & 1;
}

