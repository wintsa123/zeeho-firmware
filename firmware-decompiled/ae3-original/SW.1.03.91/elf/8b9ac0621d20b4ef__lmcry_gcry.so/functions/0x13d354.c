// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: lookupTableDefProcessCnf
// address: 0x13d354
// body: available
// range: 0x13d354-0x13d647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lookupTableDefProcessCnf(long param_1)

{
  undefined *__src;
  int iVar1;
  long lVar2;
  pthread_rwlock_t *__rwlock;
  void *pvVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  pthread_t __target_thread;
  pthread_rwlock_t *ppVar7;
  ulong uVar8;
  long lVar9;
  char *__s;
  
  lVar2 = nvlstGetParams(*(undefined8 *)(param_1 + 8),&DAT_0016d1d8,0);
  if (lVar2 == 0) {
    ppVar7 = (pthread_rwlock_t *)&((pthread_rwlock_t *)0x0)->__data;
    iVar1 = -0x8a3;
  }
  else {
    if (Debug != 0) {
      dbgprintf("lookupTableDefProcessCnf params:\n");
    }
    cnfparamsPrint(&DAT_0016d1d8,lVar2);
    __rwlock = calloc(1,0x110);
    if ((__rwlock != (pthread_rwlock_t *)0x0) && (pvVar3 = calloc(1,0x30), pvVar3 != (void *)0x0)) {
      pthread_rwlock_init(__rwlock,(pthread_rwlockattr_t *)0x0);
      pthread_mutex_init((pthread_mutex_t *)((long)__rwlock + 0x58),(pthread_mutexattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)((long)__rwlock + 0x88),(pthread_condattr_t *)0x0);
      pthread_attr_init((pthread_attr_t *)((long)__rwlock + 0xc0));
      *(undefined2 *)((long)__rwlock + 0x108) = 0;
      *(undefined1 *)((long)__rwlock + 0x10a) = 1;
      pthread_create((pthread_t *)((long)__rwlock + 0xb8),(pthread_attr_t *)((long)__rwlock + 0xc0),
                     FUN_0013ced4,__rwlock);
      *(undefined8 *)((long)__rwlock + 0x50) = 0;
      lVar9 = loadConf;
      if (*(long *)(loadConf + 0xd8) == 0) {
        *(_struct_19 **)(loadConf + 0xd8) = &__rwlock->__data;
      }
      else {
        *(_struct_19 **)(*(long *)(loadConf + 0xe0) + 0x50) = &__rwlock->__data;
      }
      *(_struct_19 **)(lVar9 + 0xe0) = &__rwlock->__data;
      *(void **)((long)__rwlock + 0x48) = pvVar3;
      for (uVar8 = 0; ppVar7 = __rwlock, (int)uVar8 < (int)(uint)DAT_0016d1da;
          uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 1)) {
        lVar9 = (long)(int)uVar8 * 0x18;
        if (*(char *)(lVar2 + lVar9 + 0x10) != '\0') {
          pcVar6 = *(char **)(PTR_PTR_0016d1e0 +
                             (-(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4));
          iVar1 = strcmp(pcVar6,"file");
          if (iVar1 == 0) {
            lVar9 = es_str2cstr(*(undefined8 *)(lVar2 + lVar9),0);
            *(long *)((long)__rwlock + 0x40) = lVar9;
          }
          else {
            iVar1 = strcmp(pcVar6,"name");
            if (iVar1 != 0) {
              iVar1 = strcmp(pcVar6,"reloadOnHUP");
              if (iVar1 == 0) {
                *(bool *)((long)__rwlock + 0x10a) = *(long *)(lVar2 + lVar9) != 0;
              }
              else {
                dbgprintf("lookup_table: program error, non-handled param \'%s\'\n",pcVar6);
              }
              goto LAB_0013d5c4;
            }
            lVar9 = es_str2cstr(*(undefined8 *)(lVar2 + lVar9),0);
            __rwlock[1].__align = lVar9;
          }
          if (lVar9 == 0) goto LAB_0013d578;
        }
LAB_0013d5c4:
      }
      __s = (char *)__rwlock[1].__align;
      sVar4 = strlen(__s);
      __src = reloader_prefix;
      sVar5 = strlen(reloader_prefix);
      sVar4 = (size_t)((int)sVar5 + (int)sVar4 + 1);
      pcVar6 = malloc(sVar4);
      if (pcVar6 == (char *)0x0) {
        iVar1 = -6;
      }
      else {
        strcpy(pcVar6,__src);
        sVar5 = strlen(__src);
        strcpy(pcVar6 + sVar5,__s);
        __target_thread = *(pthread_t *)((long)__rwlock + 0xb8);
        pcVar6[sVar4 - 1] = '\0';
        pthread_setname_np(__target_thread,pcVar6);
        iVar1 = FUN_0013c1d0(*(undefined8 *)((long)__rwlock + 0x48),__rwlock[1].__align,
                             *(undefined8 *)((long)__rwlock + 0x40));
        if ((iVar1 == 0) && (Debug != 0)) {
          dbgprintf("lookup table \'%s\' loaded from file \'%s\'\n",__rwlock[1].__align,
                    *(undefined8 *)((long)__rwlock + 0x40));
        }
      }
      goto LAB_0013d518;
    }
    ppVar7 = (pthread_rwlock_t *)&((pthread_rwlock_t *)0x0)->__data;
    free(__rwlock);
LAB_0013d578:
    iVar1 = -6;
  }
  pcVar6 = (char *)0x0;
LAB_0013d518:
  free(pcVar6);
  cnfparamvalsDestruct(lVar2,&DAT_0016d1d8);
  if ((iVar1 != 0) && (ppVar7 != (pthread_rwlock_t *)0x0)) {
    FUN_0013cc98(*(undefined8 *)((long)ppVar7 + 0x48));
    *(undefined8 *)((long)ppVar7 + 0x48) = 0;
  }
  return iVar1;
}

