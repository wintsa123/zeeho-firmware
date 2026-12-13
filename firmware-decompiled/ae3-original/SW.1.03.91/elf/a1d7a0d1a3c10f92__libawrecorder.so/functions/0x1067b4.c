// 功能：功能未能确认；可见对 AwMessageQueueCreate__、MemAdapterGetOpsS 的调用。
// rea decompile_all
// name: VideoEncodeCompCreate
// address: 0x1067b4
// body: available
// range: 0x1067b4-0x106a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VideoEncodeComp * VideoEncodeCompCreate(void)

{
  int iVar1;
  VideoEncodeComp *__newthread;
  VideoEncodeComp pvVar2;
  EncodeCompContex *p;
  
  __newthread = malloc(0x140);
  if (__newthread == (VideoEncodeComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail.\x1b[0m\n",_VideoEncUnInit,"awplayer",
             "VideoEncodeCompCreate",0x229);
    }
    __newthread = (VideoEncodeComp *)0x0;
  }
  else {
    memset(__newthread,0,0x140);
    pvVar2 = (VideoEncodeComp)AwMessageQueueCreate__(4,"VideoEncodeComp",0x30);
    __newthread[2] = pvVar2;
    if (__newthread[2] == (VideoEncodeComp)0x0) {
      free(__newthread);
      __newthread = (VideoEncodeComp *)0x0;
    }
    else {
      *(undefined4 *)((long)__newthread + 0x1c) = 1;
      pvVar2 = (VideoEncodeComp)MemAdapterGetOpsS();
      __newthread[0x27] = pvVar2;
      if (__newthread[0x27] == (VideoEncodeComp)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mMemAdapterGetOpsS failed\x1b[0m\n",_VideoEncUnInit,
                 "awplayer","VideoEncodeCompCreate",0x23c);
        }
        AwMessageQueueDestroy(__newthread[2]);
        free(__newthread);
        __newthread = (VideoEncodeComp *)0x0;
      }
      else {
        CdcMemOpen(__newthread[0x27]);
        sem_init((sem_t *)(__newthread + 6),0,0);
        sem_init((sem_t *)(__newthread + 10),0,0);
        sem_init((sem_t *)(__newthread + 0xe),0,0);
        sem_init((sem_t *)(__newthread + 0x16),0,0);
        sem_init((sem_t *)(__newthread + 0x12),0,0);
        iVar1 = pthread_create((pthread_t *)__newthread,(pthread_attr_t *)0x0,encodeThread,
                               __newthread);
        if (iVar1 == 0) {
          *(undefined4 *)(__newthread + 1) = 1;
        }
        else {
          *(undefined4 *)(__newthread + 1) = 0;
          sem_destroy((sem_t *)(__newthread + 6));
          sem_destroy((sem_t *)(__newthread + 10));
          sem_destroy((sem_t *)(__newthread + 0xe));
          sem_destroy((sem_t *)(__newthread + 0x16));
          sem_destroy((sem_t *)(__newthread + 0x12));
          CdcMemClose(__newthread[0x27]);
          AwMessageQueueDestroy(__newthread[2]);
          free(__newthread);
          __newthread = (VideoEncodeComp *)0x0;
        }
      }
    }
  }
  return __newthread;
}

