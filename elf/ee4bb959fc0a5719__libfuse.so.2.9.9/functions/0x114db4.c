// 功能：功能未能确认；可见对 fputs、calloc 的调用。
// rea decompile_all
// name: fuse_lowlevel_new
// address: 0x114db4
// body: available
// range: 0x114db4-0x114db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long fuse_lowlevel_new(undefined8 param_1,void *param_2,ulong param_3,undefined8 param_4)

{
  FILE *__stream;
  int iVar1;
  __uid_t _Var2;
  int *__ptr;
  char *pcVar3;
  long lVar4;
  code *pcStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  code *pcStack_8;
  
  pcStack_20 = FUN_00113d38;
  pcStack_8 = FUN_00111584;
  uStack_18 = 0;
  uStack_10 = 0;
  if (0x148 < param_3) {
    param_3 = 0x148;
    fputs("fuse: warning: library too old, some operations may not work\n",_stderr);
  }
  __ptr = calloc(1,0x390);
  if (__ptr == (int *)0x0) {
    fputs("fuse: failed to allocate fuse object\n",_stderr);
  }
  else {
    __ptr[0x67] = 1;
    __ptr[0x68] = -1;
    __ptr[0x69] = -1;
    __ptr[2] = 0;
    *(int **)(__ptr + 0xa4) = __ptr + 0x86;
    *(int **)(__ptr + 0xa6) = __ptr + 0x86;
    *(int **)(__ptr + 0xc6) = __ptr + 0xa8;
    *(int **)(__ptr + 200) = __ptr + 0xa8;
    *(int **)(__ptr + 0xe0) = __ptr + 0xdc;
    *(int **)(__ptr + 0xe2) = __ptr + 0xdc;
    __ptr[0xda] = 1;
    __ptr[0xdb] = 0;
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0xca),(pthread_mutexattr_t *)0x0);
    iVar1 = pthread_key_create((pthread_key_t *)(__ptr + 0xd7),(__destr_function *)&LAB_00111580);
    __stream = _stderr;
    if (iVar1 == 0) {
      iVar1 = fuse_opt_parse(param_1,__ptr,&PTR_s_debug_0012efd0,FUN_00111784);
      if (iVar1 != -1) {
        if (*__ptr != 0) {
          fprintf(_stderr,"FUSE library version: %s\n","2.9.9");
        }
        memcpy(__ptr + 0xc,param_2,param_3);
        _Var2 = getuid();
        *(undefined8 *)(__ptr + 0x62) = param_4;
        __ptr[100] = _Var2;
        lVar4 = fuse_session_new(&pcStack_20,__ptr);
        if (lVar4 != 0) {
          *(code **)(lVar4 + 0x20) = FUN_001121bc;
          *(code **)(lVar4 + 0x28) = FUN_0011378c;
          return lVar4;
        }
      }
      pthread_key_delete(__ptr[0xd7]);
    }
    else {
      pcVar3 = strerror(iVar1);
      fprintf(__stream,"fuse: failed to create thread specific key: %s\n",pcVar3);
    }
    pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0xca));
    free(__ptr);
  }
  return 0;
}

