// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_0043a100
// address: 0x43a100
// body: available
// range: 0x43a100-0x43a227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a20c to 0x40dbe0 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a100(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined4 local_84;
  sigset_t sStack_80;
  
  puVar4 = &local_a0;
  local_8c = 0;
  local_a0 = 0x3a6e69;
  local_84 = 0;
  local_9c = 0;
  uStack_94 = 0;
  strncpy((char *)((long)&local_a0 + 3),*(char **)((long)param_1 + 0x88),0x14);
  dbgOutputTID(puVar4);
  iVar1 = prctl(0xf,puVar4,0,0,0);
  if (iVar1 == 0) {
    if (Debug == 0) goto LAB_0043a188;
    pcVar3 = "set thread name to \'%s\'\n";
  }
  else {
    if (Debug == 0) goto LAB_0043a188;
    puVar4 = *(undefined4 **)((long)param_1 + 0x88);
    pcVar3 = "prctl failed, not setting thread name for \'%s\'\n";
  }
  dbgprintf(pcVar3,puVar4);
LAB_0043a188:
  sigfillset(&sStack_80);
  pthread_sigmask(0,&sStack_80,(__sigset_t *)0x0);
  sigemptyset(&sStack_80);
  sigaddset(&sStack_80,0x15);
  pthread_sigmask(1,&sStack_80,(__sigset_t *)0x0);
  uVar2 = (**(code **)((long)param_1 + 0x68))(param_1);
  dbgprintf("thrdStarter: usrThrdMain %s - 0x%lx returned with iRet %d, exiting now.\n",
            *(undefined8 *)((long)param_1 + 0x88),param_1[3].__align,uVar2);
  pthread_mutex_lock(param_1);
  *(undefined4 *)((long)param_1 + 0x60) = 0;
  pthread_cond_signal((pthread_cond_t *)((long)param_1 + 0x30));
  pthread_mutex_unlock(param_1);
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}

