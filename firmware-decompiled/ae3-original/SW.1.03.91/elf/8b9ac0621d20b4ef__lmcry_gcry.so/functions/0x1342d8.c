// 功能：功能未能确认；可见对 sigfillset、pthread_sigmask 的调用。
// rea decompile_all
// name: FUN_001342d8
// address: 0x1342d8
// body: available
// range: 0x1342d8-0x134437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134434 to 0x1151b0 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001342d8(long param_1)

{
  int iVar1;
  long lVar2;
  char *__src;
  undefined *puVar3;
  undefined4 local_180;
  undefined8 local_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined4 local_164;
  sigset_t sStack_160;
  __pthread_unwind_buf_t a_Stack_e0 [2];
  
  local_16c = 0;
  local_164 = 0;
  local_180 = 0x3a7372;
  local_17c = 0;
  uStack_174 = 0;
  lVar2 = *(long *)(param_1 + 0x28);
  sigfillset(&sStack_160);
  pthread_sigmask(0,&sStack_160,(__sigset_t *)0x0);
  sigemptyset(&sStack_160);
  sigaddset(&sStack_160,0x15);
  pthread_sigmask(1,&sStack_160,(__sigset_t *)0x0);
  __src = *(char **)(lVar2 + 0x110);
  if (__src == (char *)0x0) {
    __src = "wtp";
  }
  strncpy((char *)((long)&local_180 + 3),__src,0x14);
  iVar1 = prctl(0xf,&local_180,0,0,0);
  if (iVar1 != 0) goto LAB_001343cc;
  while( true ) {
    dbgOutputTID(&local_180);
    iVar1 = __sigsetjmp(a_Stack_e0,0);
    if (iVar1 == 0) break;
    FUN_0013427c(param_1);
    __pthread_unwind_next(a_Stack_e0);
LAB_001343cc:
    if (Debug != 0) {
      puVar3 = *(undefined **)(lVar2 + 0x110);
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_001481bc;
      }
      dbgprintf("prctl failed, not setting thread name for \'%s\'\n",puVar3);
    }
  }
  __pthread_register_cancel(a_Stack_e0);
  wtiWorker(param_1);
  __pthread_unregister_cancel(a_Stack_e0);
  FUN_001341d4(param_1);
  pthread_cond_broadcast((pthread_cond_t *)(lVar2 + 0x68));
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}

