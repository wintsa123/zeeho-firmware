// 功能：功能未能确认；可见对 sem_init、AwMessageQueueCreate__ 的调用。
// rea decompile_all
// name: AudioEncodeCompCreate
// address: 0x102de8
// body: available
// range: 0x102de8-0x102fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AudioEncodeComp * AudioEncodeCompCreate(void)

{
  int iVar1;
  AudioEncodeComp *__s;
  AudioEncodeComp pvVar2;
  int ret;
  AudioEncodeCompContex *p;
  
  __s = malloc(0xf0);
  if (__s == (AudioEncodeComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed\x1b[0m\n",_VideoEncUnInit,"awplayer",
             "AudioEncodeCompCreate",0xeb);
    }
    __s = (AudioEncodeComp *)0x0;
  }
  else {
    memset(__s,0,0xf0);
    sem_init((sem_t *)(__s + 7),0,0);
    sem_init((sem_t *)(__s + 0xb),0,0);
    sem_init((sem_t *)(__s + 0x13),0,0);
    sem_init((sem_t *)(__s + 0x17),0,0);
    sem_init((sem_t *)(__s + 0xf),0,0);
    pvVar2 = (AudioEncodeComp)AwMessageQueueCreate__(4,"AudioEncodeComp",0x30);
    __s[1] = pvVar2;
    if (__s[1] == (AudioEncodeComp)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreate message queue failed\x1b[0m\n",_VideoEncUnInit,
               "awplayer","AudioEncodeCompCreate",0xf8);
      }
      free(__s);
      __s = (AudioEncodeComp *)0x0;
    }
    else {
      iVar1 = pthread_create((pthread_t *)(__s + 2),(pthread_attr_t *)0x0,AudioEncodeThread,__s);
      if (iVar1 == 0) {
        *(undefined4 *)(__s + 6) = 1;
      }
      else {
        *(undefined4 *)(__s + 6) = 0;
        __s = (AudioEncodeComp *)0x0;
      }
    }
  }
  return __s;
}

