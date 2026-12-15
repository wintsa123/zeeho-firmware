// 功能：功能未能确认；可见对 getenv、gettimeofday 的调用。
// rea decompile_all
// name: libusb_init
// address: 0x106b88
// body: available
// range: 0x106b88-0x106f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_init(undefined8 *param_1)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  char *__nptr;
  int *__ptr;
  long lVar6;
  
  __nptr = getenv("LIBUSB_DEBUG");
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00126498);
  if (DAT_00126488 == 0) {
    gettimeofday((timeval *)&DAT_00126488,(__timezone_ptr_t)0x0);
  }
  if ((param_1 == (undefined8 *)0x0) && (usbi_default_context != (int *)0x0)) {
    usbi_log(0,4,"libusb_init","reusing default context");
    DAT_001264c8 = DAT_001264c8 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126498);
    return 0;
  }
  __ptr = calloc(1,0x250);
  if (__ptr == (int *)0x0) {
    iVar5 = -0xb;
  }
  else {
    if (__nptr != (char *)0x0) {
      lVar6 = strtol(__nptr,(char **)0x0,10);
      *__ptr = (int)lVar6;
      if ((int)lVar6 != 0) {
        __ptr[1] = 1;
      }
    }
    if (usbi_default_context == (int *)0x0) {
      DAT_001264c8 = DAT_001264c8 + 1;
      usbi_default_context = __ptr;
      usbi_log(0,4,"libusb_init","created default context");
    }
    __mutex = (pthread_mutex_t *)(__ptr + 8);
    usbi_log(0,4,"libusb_init","libusb v%u.%u.%u.%u%s",1,0,0x14,0x2b06,"");
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x18),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x28),(pthread_mutexattr_t *)0x0);
    plVar1 = (long *)(__ptr + 4);
    *(long **)(__ptr + 4) = plVar1;
    *(long **)(__ptr + 6) = plVar1;
    *(int **)(__ptr + 0x14) = __ptr + 0x14;
    *(int **)(__ptr + 0x16) = __ptr + 0x14;
    *(int **)(__ptr + 0x24) = __ptr + 0x24;
    *(int **)(__ptr + 0x26) = __ptr + 0x24;
    pthread_mutex_lock((pthread_mutex_t *)active_contexts_lock);
    if (DAT_00126440 != 0) {
      DAT_00126440 = 0;
      DAT_00126598 = (int *)&active_contexts_list;
      active_contexts_list = &active_contexts_list;
    }
    *(undefined8 ***)(__ptr + 0x90) = &active_contexts_list;
    *(int **)(__ptr + 0x92) = DAT_00126598;
    *(int **)DAT_00126598 = __ptr + 0x90;
    DAT_00126598 = __ptr + 0x90;
    pthread_mutex_unlock((pthread_mutex_t *)active_contexts_lock);
    iVar5 = FUN_0010fff8(__ptr);
    if (iVar5 == 0) {
      iVar5 = usbi_io_init(__ptr);
      if (-1 < iVar5) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126498);
        if (param_1 == (undefined8 *)0x0) {
          return 0;
        }
        *param_1 = __ptr;
        return 0;
      }
      FUN_0010ef10();
    }
    if (usbi_default_context == __ptr) {
      usbi_default_context = (int *)0x0;
      DAT_001264c8 = DAT_001264c8 + -1;
    }
    pthread_mutex_lock((pthread_mutex_t *)active_contexts_lock);
    puVar2 = *(undefined8 **)(__ptr + 0x92);
    *puVar2 = *(undefined8 *)(__ptr + 0x90);
    *(undefined8 **)(*(long *)(__ptr + 0x90) + 8) = puVar2;
    __ptr[0x90] = 0;
    __ptr[0x91] = 0;
    __ptr[0x92] = 0;
    __ptr[0x93] = 0;
    pthread_mutex_unlock((pthread_mutex_t *)active_contexts_lock);
    pthread_mutex_lock(__mutex);
    plVar3 = *(long **)(__ptr + 6);
    plVar4 = (long *)(*(long **)(__ptr + 6))[1];
    while (plVar1 != plVar3) {
      *plVar4 = *plVar3;
      *(long **)(*plVar3 + 8) = plVar4;
      *plVar3 = 0;
      plVar3[1] = 0;
      libusb_unref_device(plVar3 + -0xb);
      plVar3 = plVar4;
      plVar4 = (long *)plVar4[1];
    }
    pthread_mutex_unlock(__mutex);
    pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0x18));
    pthread_mutex_destroy(__mutex);
    pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0x28));
    free(__ptr);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126498);
  return iVar5;
}

