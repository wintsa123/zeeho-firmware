// 功能：功能未能确认；可见对 nvlstGetParams、strcmp 的调用。
// rea decompile_all
// name: dynstats_processCnf
// address: 0x130394
// body: available
// range: 0x130394-0x130973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dynstats_processCnf(long param_1)

{
  char *__dest;
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  char *pcVar6;
  size_t sVar7;
  ulong uVar8;
  long lVar9;
  undefined4 uVar10;
  char *__s;
  pthread_rwlockattr_t pStack_8;
  
  lVar4 = nvlstGetParams(*(undefined8 *)(param_1 + 8),&DAT_0016bda0,0);
  if (lVar4 == 0) {
    iVar2 = -0x8a3;
    __s = (char *)0x0;
  }
  else {
    iVar2 = 0xe10;
    uVar10 = 2000;
    bVar1 = true;
    __s = (char *)0x0;
    for (uVar8 = 0; lVar9 = loadConf, (int)uVar8 < (int)(uint)DAT_0016bda2;
        uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 1)) {
      lVar9 = (long)(int)uVar8 * 0x18;
      if (*(char *)(lVar4 + lVar9 + 0x10) != '\0') {
        pcVar6 = *(char **)(PTR_PTR_0016bda8 + (-(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4))
        ;
        iVar3 = strcmp(pcVar6,"name");
        if (iVar3 == 0) {
          __s = (char *)es_str2cstr(*(undefined8 *)(lVar4 + lVar9),0);
          if (__s == (char *)0x0) goto LAB_0013084c;
        }
        else {
          iVar3 = strcmp(pcVar6,"resettable");
          if (iVar3 == 0) {
            bVar1 = *(long *)(lVar4 + lVar9) != 0;
          }
          else {
            iVar3 = strcmp(pcVar6,"maxCardinality");
            if (iVar3 == 0) {
              uVar10 = *(undefined4 *)(lVar4 + lVar9);
            }
            else {
              iVar3 = strcmp(pcVar6,"unusedMetricLife");
              if (iVar3 == 0) {
                iVar2 = *(int *)(lVar4 + lVar9);
              }
              else {
                dbgprintf("dyn_stats: program error, non-handled param \'%s\'\n",pcVar6);
              }
            }
          }
        }
      }
    }
    if (__s == (char *)0x0) {
      iVar2 = 0;
    }
    else if (*(char *)(loadConf + 0x130) == '\0') {
      iVar2 = -0x87f;
      (*DAT_0016bd10)(0,0xfffff781,
                      "dynstats: bucket creation failed, as global-initialization of buckets was unsuccessful"
                     );
    }
    else {
      pvVar5 = calloc(1,0x248);
      if (pvVar5 == (void *)0x0) {
LAB_0013084c:
        iVar2 = -6;
      }
      else {
        *(bool *)((long)pvVar5 + 0x240) = bVar1;
        *(undefined4 *)((long)pvVar5 + 0x1f0) = uVar10;
        *(int *)((long)pvVar5 + 0x228) = iVar2 * 1000;
        pcVar6 = strdup(__s);
        *(char **)((long)pvVar5 + 8) = pcVar6;
        if (pcVar6 == (char *)0x0) {
          iVar2 = -6;
        }
        else {
          pthread_rwlockattr_init(&pStack_8);
          pthread_rwlockattr_setkind_np(&pStack_8,2);
          pthread_rwlock_init((pthread_rwlock_t *)((long)pvVar5 + 0x10),&pStack_8);
          pthread_mutex_init((pthread_mutex_t *)((long)pvVar5 + 0x1f8),(pthread_mutexattr_t *)0x0);
          iVar2 = (*DAT_0016bc88)((long)pvVar5 + 0x48);
          if (iVar2 == 0) {
            iVar2 = (*DAT_0016bca8)(*(undefined8 *)((long)pvVar5 + 0x48),"dynstats.bucket");
            if (iVar2 == 0) {
              iVar2 = (*DAT_0016bca0)(*(undefined8 *)((long)pvVar5 + 0x48),
                                      *(undefined8 *)((long)pvVar5 + 8));
              if (iVar2 == 0) {
                iVar2 = (*DAT_0016bcb8)(*(undefined8 *)((long)pvVar5 + 0x48),"values");
                if (iVar2 == 0) {
                  (*DAT_0016bcb0)(*(undefined8 *)((long)pvVar5 + 0x48),FUN_0013027c,pvVar5);
                  iVar2 = (*DAT_0016bc90)(*(undefined8 *)((long)pvVar5 + 0x48));
                  if (iVar2 == 0) {
                    iVar2 = FUN_001300b8(pvVar5);
                    if (iVar2 == 0) {
                      sVar7 = strlen(__s);
                      pcVar6 = malloc((long)((int)sVar7 + 0x65));
                      if (pcVar6 == (char *)0x0) {
                        iVar2 = -6;
                      }
                      else {
                        sVar7 = (size_t)(int)sVar7;
                        strncpy(pcVar6,__s,sVar7);
                        pcVar6[sVar7] = '.';
                        __dest = pcVar6 + sVar7 + 1;
                        strncpy(__dest,"ops_overflow",100);
                        pthread_mutex_init((pthread_mutex_t *)((long)pvVar5 + 0x58),
                                           (pthread_mutexattr_t *)0x0);
                        *(undefined8 *)((long)pvVar5 + 0x50) = 0;
                        iVar2 = (*DAT_0016bcd8)(*(undefined8 *)(lVar9 + 0xf0),pcVar6,0,1,
                                                (long)pvVar5 + 0x50,(long)pvVar5 + 0x88);
                        if (iVar2 == 0) {
                          strncpy(__dest,"new_metric_add",100);
                          pthread_mutex_init((pthread_mutex_t *)((long)pvVar5 + 0x98),
                                             (pthread_mutexattr_t *)0x0);
                          *(undefined8 *)((long)pvVar5 + 0x90) = 0;
                          iVar2 = (*DAT_0016bcd8)(*(undefined8 *)(lVar9 + 0xf0),pcVar6,0,1,
                                                  (long)pvVar5 + 0x90,(long)pvVar5 + 200);
                          if (iVar2 == 0) {
                            strncpy(__dest,"no_metric",100);
                            pthread_mutex_init((pthread_mutex_t *)((long)pvVar5 + 0xd8),
                                               (pthread_mutexattr_t *)0x0);
                            *(undefined8 *)((long)pvVar5 + 0xd0) = 0;
                            iVar2 = (*DAT_0016bcd8)(*(undefined8 *)(lVar9 + 0xf0),pcVar6,0,1,
                                                    (long)pvVar5 + 0xd0,(long)pvVar5 + 0x108);
                            if (iVar2 == 0) {
                              strncpy(__dest,"metrics_purged",100);
                              pthread_mutex_init((pthread_mutex_t *)((long)pvVar5 + 0x118),
                                                 (pthread_mutexattr_t *)0x0);
                              *(undefined8 *)((long)pvVar5 + 0x110) = 0;
                              iVar2 = (*DAT_0016bcd8)(*(undefined8 *)(lVar9 + 0xf0),pcVar6,0,1,
                                                      (long)pvVar5 + 0x110,(long)pvVar5 + 0x148);
                              if (iVar2 == 0) {
                                strncpy(__dest,"ops_ignored",100);
                                pthread_mutex_init((pthread_mutex_t *)((long)pvVar5 + 0x158),
                                                   (pthread_mutexattr_t *)0x0);
                                *(undefined8 *)((long)pvVar5 + 0x150) = 0;
                                iVar2 = (*DAT_0016bcd8)(*(undefined8 *)(lVar9 + 0xf0),pcVar6,0,1,
                                                        (long)pvVar5 + 0x150,(long)pvVar5 + 0x188);
                                if (iVar2 == 0) {
                                  strncpy(__dest,"purge_triggered",100);
                                  pthread_mutex_init((pthread_mutex_t *)((long)pvVar5 + 0x198),
                                                     (pthread_mutexattr_t *)0x0);
                                  *(undefined8 *)((long)pvVar5 + 400) = 0;
                                  iVar2 = (*DAT_0016bcd8)(*(undefined8 *)(lVar9 + 0xf0),pcVar6,0,1,
                                                          (long)pvVar5 + 400,(long)pvVar5 + 0x1c8);
                                }
                              }
                            }
                          }
                        }
                      }
                      free(pcVar6);
                      if (iVar2 == 0) {
                        pthread_rwlock_wrlock((pthread_rwlock_t *)(lVar9 + 0xf8));
                        if (*(long *)(lVar9 + 0xe8) != 0) {
                          *(long *)((long)pvVar5 + 0x1d0) = *(long *)(lVar9 + 0xe8);
                        }
                        *(void **)(lVar9 + 0xe8) = pvVar5;
                        pthread_rwlock_unlock((pthread_rwlock_t *)(lVar9 + 0xf8));
                        goto LAB_0013093c;
                      }
                      if (*(long *)((long)pvVar5 + 0x88) != 0) {
                        (*DAT_0016bce8)(*(undefined8 *)(lVar9 + 0xf0));
                      }
                      if (*(long *)((long)pvVar5 + 200) != 0) {
                        (*DAT_0016bce8)(*(undefined8 *)(lVar9 + 0xf0));
                      }
                      if (*(long *)((long)pvVar5 + 0x108) != 0) {
                        (*DAT_0016bce8)(*(undefined8 *)(lVar9 + 0xf0));
                      }
                      if (*(long *)((long)pvVar5 + 0x148) != 0) {
                        (*DAT_0016bce8)(*(undefined8 *)(lVar9 + 0xf0));
                      }
                      if (*(long *)((long)pvVar5 + 0x188) != 0) {
                        (*DAT_0016bce8)(*(undefined8 *)(lVar9 + 0xf0));
                      }
                      if (*(long *)((long)pvVar5 + 0x1c8) != 0) {
                        (*DAT_0016bce8)(*(undefined8 *)(lVar9 + 0xf0));
                      }
                    }
                  }
                }
              }
            }
          }
          pthread_mutex_destroy((pthread_mutex_t *)((long)pvVar5 + 0x1f8));
          pthread_rwlock_destroy((pthread_rwlock_t *)((long)pvVar5 + 0x10));
        }
        FUN_0012ffbc(pvVar5);
      }
    }
  }
LAB_0013093c:
  free(__s);
  cnfparamvalsDestruct(lVar4,&DAT_0016bda0);
  return iVar2;
}

