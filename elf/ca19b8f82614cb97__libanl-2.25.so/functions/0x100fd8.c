// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_00100fd8
// address: 0x100fd8
// body: available
// range: 0x100fd8-0x10125b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c33d27703ae1f6ae2a6b59397861cb53f5ba755acdc5bc847363def5e90027b5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1011e8 to 0x100e30 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x101218 to 0x100e70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100fd8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  timeval local_50;
  pthread_attr_t local_40;
  
  if (param_1 == (int *)0x0) goto LAB_001010f0;
LAB_00101020:
  puVar5 = *(undefined8 **)(param_1 + 4);
  iVar2 = getaddrinfo((char *)*puVar5,(char *)puVar5[1],(addrinfo *)puVar5[2],
                      (addrinfo **)(puVar5 + 3));
  *(int *)(puVar5 + 4) = iVar2;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
  FUN_00101760(param_1);
  piVar3 = DAT_00113120;
  if (param_1 == DAT_00113120) {
    iVar2 = *param_1;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = DAT_00113120;
    while (param_1 != *(int **)(piVar4 + 2)) {
      piVar4 = *(int **)(piVar4 + 2);
    }
    iVar2 = *param_1;
  }
  if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("runp->running == 1","gai_misc.c",0x152,"handle_requests");
  }
  piVar1 = piVar4;
  if (DAT_00113128 != param_1) {
    piVar1 = DAT_00113128;
  }
  DAT_00113128 = piVar1;
  if (piVar4 == (int *)0x0) {
    piVar3 = *(int **)(DAT_00113120 + 2);
    DAT_00113120 = piVar3;
  }
  else {
    *(undefined8 *)(piVar4 + 2) = *(undefined8 *)(param_1 + 2);
  }
  *(int **)(param_1 + 2) = DAT_00113130;
  DAT_00113130 = param_1;
  if (piVar3 != (int *)0x0) goto LAB_001010b4;
LAB_00101100:
  DAT_00113138 = DAT_00113138 + 1;
  gettimeofday(&local_50,(__timezone_ptr_t)0x0);
  local_40.__align = local_50.tv_sec + 1;
  local_40.__size._8_8_ = local_50.tv_usec * 1000;
  if (999999999 < local_40._8_8_) {
    local_40.__align = local_50.tv_sec + 2;
    local_40.__size._8_8_ = local_40.__size._8_8_ + -1000000000;
  }
  pthread_cond_timedwait
            ((pthread_cond_t *)&DAT_00113158,(pthread_mutex_t *)&DAT_001130e8,(timespec *)&local_40)
  ;
  DAT_00113138 = DAT_00113138 + -1;
  piVar3 = DAT_00113120;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      DAT_0011313c = DAT_0011313c + -1;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    if (*piVar3 == 0) break;
    piVar3 = *(int **)(piVar3 + 2);
  }
  *piVar3 = 1;
  if (DAT_00113138 < 1) goto LAB_001010d8;
  do {
    pthread_cond_signal((pthread_cond_t *)&DAT_00113158);
    while( true ) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
      param_1 = piVar3;
      if (piVar3 != (int *)0x0) goto LAB_00101020;
LAB_001010f0:
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
      piVar3 = DAT_00113120;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_00101100;
LAB_001010b4:
        if (*piVar3 == 0) break;
        piVar3 = *(int **)(piVar3 + 2);
      }
      *piVar3 = 1;
      if (0 < DAT_00113138) break;
LAB_001010d8:
      if (DAT_0011313c < 0x14) {
        pthread_attr_init(&local_40);
        pthread_attr_setdetachstate(&local_40,1);
        iVar2 = pthread_create((pthread_t *)&local_50,&local_40,FUN_00100fd8,(void *)0x0);
        if (iVar2 == 0) {
          DAT_0011313c = DAT_0011313c + 1;
        }
      }
    }
  } while( true );
}

