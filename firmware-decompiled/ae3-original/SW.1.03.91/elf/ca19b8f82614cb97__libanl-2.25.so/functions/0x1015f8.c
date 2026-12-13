// 功能：功能未能确认；可见对 sigemptyset、pthread_sigmask 的调用。
// rea decompile_all
// name: FUN_001015f8
// address: 0x1015f8
// body: available
// range: 0x1015f8-0x10166f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c33d27703ae1f6ae2a6b59397861cb53f5ba755acdc5bc847363def5e90027b5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001015f8(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 *extraout_x0;
  undefined8 *__arg;
  undefined8 uVar4;
  ulong extraout_x1;
  pthread_attr_t *__attr;
  pthread_t pStack_f8;
  pthread_attr_t pStack_f0;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_80);
  iVar2 = pthread_sigmask(2,&sStack_80,(__sigset_t *)0x0);
  if (iVar2 == 0) {
    pcVar1 = (code *)*param_1;
    uVar4 = param_1[1];
    free(param_1);
    (*pcVar1)(uVar4);
    return 0;
  }
  __assert_perror_fail(iVar2,"../sysdeps/nptl/gai_misc.h",0x56,"__gai_start_notify_thread");
  if (*(int *)((long)extraout_x0 + 0xc) != 2) {
    if (*(int *)((long)extraout_x0 + 0xc) == 0) {
      iVar2 = __gai_sigqueue(*(undefined4 *)(extraout_x0 + 1),*extraout_x0,extraout_x1 & 0xffffffff)
      ;
      return iVar2 >> 0x1f;
    }
    return 0;
  }
  __attr = (pthread_attr_t *)extraout_x0[3];
  if (__attr == (pthread_attr_t *)0x0) {
    __attr = &pStack_f0;
    pthread_attr_init(__attr);
    pthread_attr_setdetachstate(__attr,1);
  }
  __arg = malloc(0x10);
  iVar2 = -1;
  if (__arg != (undefined8 *)0x0) {
    uVar4 = *extraout_x0;
    *__arg = extraout_x0[2];
    __arg[1] = uVar4;
    iVar3 = pthread_create(&pStack_f8,__attr,FUN_001015f8,__arg);
    iVar2 = 0;
    if (iVar3 < 0) {
      free(__arg);
      return -1;
    }
  }
  return iVar2;
}

