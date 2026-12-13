// 功能：功能未能确认；可见对 memcpy、pthread_key_create 的调用。
// rea decompile_all
// name: FUN_0011014c
// address: 0x11014c
// body: available
// range: 0x11014c-0x1108c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110664 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0011014c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,int param_6)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  FILE *pFVar4;
  int __errnum;
  int iVar5;
  char *pcVar6;
  long *__ptr;
  long lVar7;
  long lVar8;
  size_t sVar9;
  char *pcVar10;
  long lVar11;
  long *__ptr_00;
  char *pcVar12;
  void *pvVar13;
  sigset_t *__set;
  uint uVar14;
  char *__format;
  undefined8 *puVar15;
  _union_1457 local_278 [19];
  _union_1457 local_1e0;
  ulong local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_148 [248];
  undefined8 local_50;
  undefined8 local_48;
  
  memcpy(auStack_148,&PTR_FUN_0012ee88,0x148);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00140830);
  iVar5 = DAT_00140860;
  if ((DAT_00140860 == 0) &&
     (__errnum = pthread_key_create(&DAT_00140864,(__destr_function *)&LAB_00108c88),
     pFVar4 = _stderr, __errnum != 0)) {
    pcVar6 = strerror(__errnum);
    fprintf(pFVar4,"fuse: failed to create thread specific key: %s\n",pcVar6);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00140830);
  }
  else {
    DAT_00140860 = iVar5 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00140830);
    __ptr = calloc(1,0x160);
    if (__ptr == (long *)0x0) {
      fputs("fuse: failed to allocate fuse object\n",_stderr);
    }
    else {
      lVar7 = fuse_fs_new(param_3,param_4,param_5);
      if (lVar7 != 0) {
        *(int *)(lVar7 + 0x178) = param_6;
        *(uint *)(__ptr + 0x24) = *(byte *)(lVar7 + 0x130) & 1;
        bVar2 = *(byte *)(lVar7 + 0x130);
        __ptr[0x23] = lVar7;
        *(uint *)(__ptr + 0x1a) = bVar2 >> 1 & 1;
        *(uint *)((long)__ptr + 0x124) = *(byte *)(lVar7 + 0x130) >> 2 & 1;
        if (*(long *)(lVar7 + 0x118) == 0) {
          local_50 = 0;
          local_48 = 0;
        }
        __ptr[0x16] = 0;
        *(undefined4 *)(__ptr + 0x20) = 10;
        __ptr[0x15] = 0x3ff0000000000000;
        __ptr[0x17] = 0x3ff0000000000000;
        iVar5 = getpagesize();
        *(int *)(__ptr + 0x26) = iVar5;
        __ptr[0x27] = (long)(__ptr + 0x27);
        __ptr[0x28] = (long)(__ptr + 0x27);
        __ptr[9] = (long)(__ptr + 9);
        __ptr[10] = (long)(__ptr + 9);
        __ptr[0x29] = (long)(__ptr + 0x29);
        __ptr[0x2a] = (long)(__ptr + 0x29);
        iVar5 = fuse_opt_parse(param_2,__ptr + 0x13,&PTR_DAT_0012eba0,FUN_00108a48);
        if (iVar5 != -1) {
          if ((char *)__ptr[0x21] != (char *)0x0) {
            pcVar6 = (char *)__ptr[0x21];
            do {
              for (pcVar10 = pcVar6; cVar3 = *pcVar10, cVar3 != ':' && cVar3 != '\0';
                  pcVar10 = pcVar10 + 1) {
              }
              *pcVar10 = '\0';
              pcVar1 = (char *)0x0;
              if (cVar3 != '\0') {
                pcVar1 = pcVar10 + 1;
              }
              if (*pcVar6 != '\0') {
                local_1e0.sa_handler = (__sighandler_t)__ptr[0x23];
                local_1d8 = 0;
                pthread_mutex_lock((pthread_mutex_t *)&DAT_00140830);
                lVar8 = FUN_001090f0(pcVar6);
                if (lVar8 == 0) {
                  sVar9 = strlen(pcVar6);
                  pcVar10 = malloc(sVar9 + 0x40);
                  if (pcVar10 == (char *)0x0) {
                    fputs("fuse: memory allocation failed\n",_stderr);
                  }
                  else {
                    sprintf(pcVar10,"libfusemod_%s.so",pcVar6);
                    __ptr_00 = calloc(1,0x10);
                    if (__ptr_00 == (long *)0x0) {
                      fputs("fuse: memory allocation failed\n",_stderr);
LAB_00110424:
                      iVar5 = -1;
                    }
                    else {
                      DAT_00140868 = __ptr_00;
                      lVar11 = dlopen(pcVar10,2);
                      DAT_00140868 = (long *)0x0;
                      *__ptr_00 = lVar11;
                      pFVar4 = _stderr;
                      if (lVar11 == 0) {
                        pcVar12 = (char *)dlerror();
                        __format = "fuse: %s\n";
LAB_00110490:
                        fprintf(pFVar4,__format,pcVar12);
                        if (*__ptr_00 != 0) {
                          dlclose();
                        }
                        free(__ptr_00);
                        goto LAB_00110424;
                      }
                      iVar5 = 0;
                      if ((int)__ptr_00[1] == 0) {
                        __format = "fuse: %s did not register any modules\n";
                        pcVar12 = pcVar10;
                        goto LAB_00110490;
                      }
                    }
                    free(pcVar10);
                    if (iVar5 == 0) {
                      lVar8 = FUN_001090f0(pcVar6);
                    }
                  }
                }
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_00140830);
                if (lVar8 == 0) goto LAB_001103cc;
                lVar11 = (**(code **)(lVar8 + 8))(param_2,&local_1e0);
                if (lVar11 == 0) {
                  FUN_00108d40(lVar8);
                  goto LAB_001103cc;
                }
                *(long *)(lVar11 + 0x168) = lVar8;
                __ptr[0x23] = lVar11;
                bVar2 = *(byte *)(lVar11 + 0x130);
                if ((bVar2 & 1) == 0) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = (uint)((int)__ptr[0x24] != 0);
                }
                *(uint *)(__ptr + 0x24) = uVar14;
                if ((bVar2 >> 1 & 1) == 0) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = (uint)((int)__ptr[0x1a] != 0);
                }
                *(uint *)(__ptr + 0x1a) = uVar14;
                if ((bVar2 >> 2 & 1) == 0) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = (uint)(*(int *)((long)__ptr + 0x124) != 0);
                }
                *(uint *)((long)__ptr + 0x124) = uVar14;
              }
              pcVar6 = pcVar1;
            } while (pcVar1 != (char *)0x0);
          }
          if ((int)__ptr[0x19] == 0) {
            __ptr[0x18] = __ptr[0x17];
          }
          if ((param_6 == 0 || 0x19 < param_6) || (iVar5 = FUN_00115050(param_2), iVar5 != -1)) {
            lVar8 = FUN_00114bd4(param_2,auStack_148,0x148,__ptr);
            *__ptr = lVar8;
            if (lVar8 == 0) {
              if (*(int *)((long)__ptr + 0x104) != 0) {
                fputs("\nModule options:\n",_stderr);
                pthread_mutex_lock((pthread_mutex_t *)&DAT_00140830);
                for (puVar15 = DAT_00140828; puVar15 != (undefined8 *)0x0;
                    puVar15 = (undefined8 *)puVar15[2]) {
                  local_278[0].sa_handler = (__sighandler_t)0x0;
                  local_1e0.sa_handler =
                       (__sighandler_t)((ulong)local_1e0.sa_handler & 0xffffffff00000000);
                  local_1d8 = 0;
                  local_1d0 = 0;
                  iVar5 = fuse_opt_add_arg(&local_1e0,"");
                  if ((iVar5 != -1) &&
                     (iVar5 = fuse_opt_add_arg(&local_1e0,&DAT_0011ca0e), iVar5 != -1)) {
                    fprintf(_stderr,"\n[%s]\n",(char *)*puVar15);
                    lVar8 = (*(code *)puVar15[1])(&local_1e0,local_278);
                    if (lVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                      __assert_fail("newfs == NULL","fuse.c",0x11a3,"fuse_lib_help_modules");
                    }
                  }
                  fuse_opt_free_args(&local_1e0);
                }
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_00140830);
              }
            }
            else {
              fuse_session_add_chan(lVar8,param_1);
              if (*(int *)((long)__ptr + 0xd4) != 0) {
                fprintf(_stderr,"nullpath_ok: %i\n",(int)__ptr[0x24]);
                fprintf(_stderr,"nopath: %i\n",(int)__ptr[0x1a]);
                fprintf(_stderr,"utime_omit_ok: %i\n",*(int *)((long)__ptr + 0x124));
              }
              *(undefined4 *)(__ptr[0x23] + 0x17c) = *(undefined4 *)((long)__ptr + 0xd4);
              __ptr[0xb] = 0;
              *(undefined4 *)(__ptr + 0xc) = 0;
              __ptr[3] = 0x2000;
              pvVar13 = calloc(1,0x10000);
              __ptr[1] = (long)pvVar13;
              if (pvVar13 == (void *)0x0) {
                fputs("fuse: memory allocation failed\n",_stderr);
              }
              else {
                __ptr[2] = 0;
                __ptr[4] = 0;
                __ptr[7] = 0x2000;
                pvVar13 = calloc(1,0x10000);
                __ptr[5] = (long)pvVar13;
                if (pvVar13 == (void *)0x0) {
                  fputs("fuse: memory allocation failed\n",_stderr);
                }
                else {
                  __ptr[6] = 0;
                  __ptr[8] = 0;
                  pthread_mutex_init((pthread_mutex_t *)(__ptr + 0xd),(pthread_mutexattr_t *)0x0);
                  pvVar13 = (void *)FUN_0010a394(__ptr);
                  if (pvVar13 == (void *)0x0) {
                    fputs("fuse: memory allocation failed\n",_stderr);
                  }
                  else {
                    if (0 < *(int *)((long)__ptr + 0xcc)) {
                      *(long *)((long)pvVar13 + 0x98) = (long)pvVar13 + 0x98;
                      *(long *)((long)pvVar13 + 0xa0) = (long)pvVar13 + 0x98;
                    }
                    pcVar6 = strcpy((char *)((long)pvVar13 + 0x78),"/");
                    iVar5 = *(int *)((long)__ptr + 0xfc);
                    *(char **)((long)pvVar13 + 0x28) = pcVar6;
                    if (iVar5 == 0) goto LAB_00110884;
                    lVar8 = __ptr[0x20];
                    iVar5 = sigaction((int)lVar8,(sigaction *)0x0,(sigaction *)local_278);
                    if (iVar5 == -1) {
                      pcVar6 = "fuse: cannot get old signal handler";
                    }
                    else {
                      if (local_278[0].sa_handler != (__sighandler_t)0x0) {
LAB_00110884:
                        *(undefined8 *)((long)pvVar13 + 0x10) = 1;
                        *(undefined8 *)((long)pvVar13 + 0x20) = 0;
                        FUN_001089d0(pvVar13);
                        FUN_00108ee4(__ptr,pvVar13);
                        return __ptr;
                      }
                      __set = memset(&local_1d8,0,0x90);
                      local_1e0.sa_handler = (__sighandler_t)&DAT_00108a44;
                      sigemptyset(__set);
                      iVar5 = sigaction((int)lVar8,(sigaction *)&local_1e0,(sigaction *)0x0);
                      if (iVar5 != -1) {
                        *(undefined4 *)(__ptr + 0x22) = 1;
                        goto LAB_00110884;
                      }
                      pcVar6 = "fuse: cannot set interrupt signal handler";
                    }
                    perror(pcVar6);
                    free(pvVar13);
                  }
                  free((void *)__ptr[5]);
                }
                free((void *)__ptr[1]);
              }
              fuse_session_destroy(*__ptr);
            }
          }
        }
LAB_001103cc:
        lVar8 = __ptr[0x23];
        *(undefined8 *)(lVar7 + 0xf0) = 0;
        fuse_fs_destroy(lVar8);
        free((void *)__ptr[0x21]);
      }
      free(__ptr);
    }
    FUN_001095a0();
  }
  return (long *)0x0;
}

