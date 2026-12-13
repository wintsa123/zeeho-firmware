// 功能：功能未能确认；可见对 AwMessageQueueCreate__、sem_init 的调用。
// rea decompile_all
// name: EncDataCompCreate
// address: 0x104ccc
// body: available
// range: 0x104ccc-0x1050ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

EncDataComp * EncDataCompCreate(void *app)

{
  int iVar1;
  EncDataComp *__s;
  EncDataComp pvVar2;
  void *app_local;
  int ret;
  EncDataCompContext *p;
  
  __s = malloc(0x250);
  if (__s == (EncDataComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed \x1b[0m\n",_VideoEncUnInit,"awplayer",
             "EncDataCompCreate",0x1af);
    }
    __s = (EncDataComp *)0x0;
  }
  else {
    memset(__s,0,0x250);
    __s[0x48] = app;
    pvVar2 = (EncDataComp)AwMessageQueueCreate__(4,"EncDataComp",0x30);
    __s[2] = pvVar2;
    if (__s[2] == (EncDataComp)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreate message queue failed\x1b[0m\n",_VideoEncUnInit,
               "awplayer","EncDataCompCreate",0x1b9);
      }
      free(__s);
      __s = (EncDataComp *)0x0;
    }
    else {
      sem_init((sem_t *)(__s + 0x1c),0,0);
      sem_init((sem_t *)(__s + 0x20),0,0);
      sem_init((sem_t *)(__s + 0x28),0,0);
      sem_init((sem_t *)(__s + 0x24),0,0);
      sem_init((sem_t *)(__s + 0x2c),0,0);
      iVar1 = pthread_create((pthread_t *)(__s + 3),(pthread_attr_t *)0x0,EncDataThread,__s);
      if (iVar1 == 0) {
        *(undefined4 *)(__s + 4) = 1;
        pvVar2 = (EncDataComp)AwMessageQueueCreate__(4,"AudioEncData",0x30);
        __s[5] = pvVar2;
        if (__s[5] == (EncDataComp)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcreate message queue failed\x1b[0m\n",_VideoEncUnInit
                   ,"awplayer","EncDataCompCreate",0x1d5);
          }
          AwMessageQueueDestroy(__s[2]);
          sem_destroy((sem_t *)(__s + 0x1c));
          sem_destroy((sem_t *)(__s + 0x20));
          sem_destroy((sem_t *)(__s + 0x28));
          sem_destroy((sem_t *)(__s + 0x24));
          sem_destroy((sem_t *)(__s + 0x2c));
          free(__s);
          __s = (EncDataComp *)0x0;
        }
        else {
          sem_init((sem_t *)(__s + 0x32),0,0);
          sem_init((sem_t *)(__s + 0x36),0,0);
          sem_init((sem_t *)(__s + 0x3e),0,0);
          sem_init((sem_t *)(__s + 0x3a),0,0);
          sem_init((sem_t *)(__s + 0x42),0,0);
          iVar1 = pthread_create((pthread_t *)(__s + 6),(pthread_attr_t *)0x0,AudioEncDataThread,__s
                                );
          if (iVar1 == 0) {
            *(undefined4 *)(__s + 7) = 1;
          }
          else {
            *(undefined4 *)(__s + 7) = 0;
            AwMessageQueueDestroy(__s[2]);
            AwMessageQueueDestroy(__s[5]);
            sem_destroy((sem_t *)(__s + 0x1c));
            sem_destroy((sem_t *)(__s + 0x20));
            sem_destroy((sem_t *)(__s + 0x28));
            sem_destroy((sem_t *)(__s + 0x24));
            sem_destroy((sem_t *)(__s + 0x2c));
            sem_destroy((sem_t *)(__s + 0x32));
            sem_destroy((sem_t *)(__s + 0x36));
            sem_destroy((sem_t *)(__s + 0x3e));
            sem_destroy((sem_t *)(__s + 0x3a));
            sem_destroy((sem_t *)(__s + 0x42));
            free(__s);
            __s = (EncDataComp *)0x0;
          }
        }
      }
      else {
        *(undefined4 *)(__s + 4) = 0;
        AwMessageQueueDestroy(__s[2]);
        sem_destroy((sem_t *)(__s + 0x1c));
        sem_destroy((sem_t *)(__s + 0x20));
        sem_destroy((sem_t *)(__s + 0x28));
        sem_destroy((sem_t *)(__s + 0x24));
        sem_destroy((sem_t *)(__s + 0x2c));
        free(__s);
        __s = (EncDataComp *)0x0;
      }
    }
  }
  return __s;
}

