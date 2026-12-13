// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: thrdCreate
// address: 0x43a31c
// body: available
// range: 0x43a31c-0x43a3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a3c0 to 0x41e410 llAppend (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thrdCreate(undefined8 param_1,undefined8 param_2,undefined1 param_3,char *param_4)

{
  pthread_mutex_t *__mutex;
  char *pcVar1;
  undefined8 uVar2;
  
  __mutex = calloc(1,0x90);
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0xfffffffa;
  }
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)((long)__mutex + 0x30),(pthread_condattr_t *)0x0);
  *(undefined8 *)((long)__mutex + 0x68) = param_1;
  *(undefined8 *)((long)__mutex + 0x70) = param_2;
  *(undefined1 *)((long)__mutex + 0x80) = param_3;
  *(undefined4 *)((long)__mutex + 0x60) = 1;
  pcVar1 = strdup(param_4);
  *(char **)((long)__mutex + 0x88) = pcVar1;
  pthread_create((pthread_t *)&__mutex[3].__align,(pthread_attr_t *)default_thread_attr,FUN_0043a100
                 ,__mutex);
  uVar2 = llAppend(&DAT_0048b630,0,__mutex);
  return uVar2;
}

