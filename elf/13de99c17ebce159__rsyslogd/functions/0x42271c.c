// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// rea decompile_all
// name: dbgEntrFunc
// address: 0x42271c
// body: available
// range: 0x42271c-0x422953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dbgEntrFunc(undefined8 *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *__ptr;
  int *piVar5;
  char *pcVar6;
  undefined4 *__ptr_00;
  
  __ptr_00 = (undefined4 *)*param_1;
  lVar4 = FUN_004218f4();
  if (__ptr_00 == (undefined4 *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ad40);
    __ptr = calloc(1,0x10);
    if (__ptr == (undefined8 *)0x0) {
      piVar5 = __errno_location();
      dbgprintf("Error %d allocating memory for FuncDB List entry, not adding\n",*piVar5);
    }
    else {
      __ptr_00 = calloc(1,200);
      puVar2 = pFuncDBListRoot;
      if (__ptr_00 == (undefined4 *)0x0) {
        piVar5 = __errno_location();
        dbgprintf("Error %d allocating memory for FuncDB, not adding\n",*piVar5);
        free(__ptr);
      }
      else {
        pFuncDBListRoot = __ptr;
        *__ptr_00 = 0xa1b2c3d4;
        *__ptr = __ptr_00;
        __ptr[1] = puVar2;
        pcVar6 = strdup(param_2);
        *(char **)(__ptr_00 + 6) = pcVar6;
        pcVar6 = strdup(param_3);
        *(undefined8 *)(__ptr_00 + 2) = 0;
        *(char **)(__ptr_00 + 4) = pcVar6;
        __ptr_00[0xc] = 0xffffffff;
        __ptr_00[0x14] = 0xffffffff;
        __ptr_00[0x1c] = 0xffffffff;
        __ptr_00[0x24] = 0xffffffff;
        __ptr_00[0x2c] = 0xffffffff;
        __ptr_00[8] = param_4;
        if ((*(long *)(__ptr_00 + 6) != 0) && (pcVar6 != (char *)0x0)) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ad40);
          *param_1 = __ptr_00;
          goto LAB_004228a4;
        }
        piVar5 = __errno_location();
        dbgprintf("Error %d allocating memory for FuncDB, not adding\n",*piVar5);
        if (*(void **)(__ptr_00 + 6) != (void *)0x0) {
          free(*(void **)(__ptr_00 + 6));
        }
        if (*(void **)(__ptr_00 + 4) != (void *)0x0) {
          free(*(void **)(__ptr_00 + 4));
        }
        free(__ptr_00);
        free(__ptr);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ad40);
    iVar3 = 0;
  }
  else {
LAB_004228a4:
    *(long *)(__ptr_00 + 2) = *(long *)(__ptr_00 + 2) + 1;
    if (DAT_0048ad70 != 0) {
      pcVar6 = *(char **)(__ptr_00 + 6);
      iVar3 = FUN_004219e4(pcVar6,DAT_0048ad78);
      if ((iVar3 != 0) && (iVar3 = strcmp(pcVar6,"stringbuf.c"), iVar3 != 0)) {
        dbgprintf("%s:%d: %s: enter\n",pcVar6,__ptr_00[8],*(undefined8 *)(__ptr_00 + 4));
      }
    }
    iVar3 = *(int *)(lVar4 + 0x1778);
    if (iVar3 < 500) {
      iVar1 = iVar3 + 1;
      *(int *)(lVar4 + 0x1778) = iVar1;
      if (*(int *)(lVar4 + 0x177c) < iVar1) {
        *(int *)(lVar4 + 0x177c) = iVar1;
      }
      *(undefined4 **)(lVar4 + (long)iVar3 * 8 + 8) = __ptr_00;
      *(undefined4 *)(lVar4 + (long)iVar3 * 4 + 0xfa8) = param_4;
    }
    else {
      dbgprintf("%s:%d: %s: debug module: call stack for this thread full, suspending call tracking\n"
                ,*(undefined8 *)(__ptr_00 + 6),__ptr_00[8],*(undefined8 *)(__ptr_00 + 4));
      iVar3 = *(int *)(lVar4 + 0x1778);
    }
  }
  return iVar3;
}

