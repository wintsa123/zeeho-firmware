// 功能：功能未能确认；可见对 pthread_rwlock_rdlock、hashtable_search 的调用。
// rea decompile_all
// name: dnscacheLookup
// address: 0x40f6e8
// body: available
// range: 0x40f6e8-0x40f967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dnscacheLookup(undefined2 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *__dest;
  size_t __n;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_0048a998);
  pvVar3 = (void *)hashtable_search(DAT_0048a9d0,param_1);
  dbgprintf("dnscache: entry %p found\n",pvVar3);
  if (pvVar3 == (void *)0x0) {
    __dest = malloc(0xb0);
    if (__dest == (void *)0x0) {
LAB_0040f8e4:
      iVar1 = -6;
      pvVar3 = __dest;
    }
    else {
      iVar1 = FUN_0040f07c(param_1,__dest);
      if (iVar1 == 0) {
        __n = FUN_0040efd4(*param_1);
        memcpy(__dest,param_1,__n);
        *(undefined4 *)((long)__dest + 0xa8) = 0;
        pvVar3 = malloc(0x80);
        if (pvVar3 == (void *)0x0) goto LAB_0040f8e4;
        memcpy(pvVar3,param_1,0x80);
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0048a998);
        pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0048a998);
        iVar2 = hashtable_insert(DAT_0048a9d0,pvVar3,__dest);
        if ((iVar2 == 0) && (Debug != 0)) {
          dbgprintf("dnscache: inserting element failed\n");
        }
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0048a998);
        pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_0048a998);
        pvVar3 = __dest;
      }
    }
    if (iVar1 != 0 && __dest != (void *)0x0) {
      free(__dest);
      goto LAB_0040f814;
    }
    if (iVar1 != 0) goto LAB_0040f814;
  }
  (*DAT_00484830)(*(undefined8 *)((long)pvVar3 + 0x98));
  *param_5 = *(undefined8 *)((long)pvVar3 + 0x98);
  if (param_2 != (undefined8 *)0x0) {
    (*DAT_00484830)(*(undefined8 *)((long)pvVar3 + 0x80));
    *param_2 = *(undefined8 *)((long)pvVar3 + 0x80);
  }
  if (param_3 != (undefined8 *)0x0) {
    (*DAT_00484830)(*(undefined8 *)((long)pvVar3 + 0x88));
    *param_3 = *(undefined8 *)((long)pvVar3 + 0x88);
  }
  if (param_4 != (undefined8 *)0x0) {
    (*DAT_00484830)(*(undefined8 *)((long)pvVar3 + 0x90));
    *param_4 = *(undefined8 *)((long)pvVar3 + 0x90);
  }
  iVar1 = 0;
LAB_0040f814:
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0048a998);
  if (iVar1 != 0 && iVar1 != -0x7e4) {
    if (Debug != 0) {
      dbgprintf("dnscacheLookup failed with iRet %d\n",iVar1);
    }
    (*DAT_00484830)(DAT_0048a9e0);
    *param_5 = DAT_0048a9e0;
    if (param_2 != (undefined8 *)0x0) {
      (*DAT_00484830)(DAT_0048a9e0);
      *param_2 = DAT_0048a9e0;
    }
    if (param_3 != (undefined8 *)0x0) {
      (*DAT_00484830)(DAT_0048a9e0);
      *param_3 = DAT_0048a9e0;
    }
    if (param_4 != (undefined8 *)0x0) {
      (*DAT_00484830)(DAT_0048a9e0);
      *param_4 = DAT_0048a9e0;
    }
  }
  return iVar1;
}

