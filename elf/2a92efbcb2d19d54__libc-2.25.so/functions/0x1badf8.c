// 功能：功能未能确认；可见对 wordfree、calloc 的调用。
// rea decompile_all
// name: wordexp
// address: 0x1badf8
// body: available
// range: 0x1badf8-0x1bb74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bb728 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb748 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int wordexp(char *__words,wordexp_t *__pwordexp,int __flags)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  void *__ptr;
  uint uVar4;
  int iVar5;
  char **ppcVar6;
  uint *__s;
  uint *puVar7;
  char *pcVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  uint *local_d8;
  char **local_a8;
  uint local_a0 [2];
  long local_98;
  long local_90;
  long lStack_88;
  void *local_80;
  size_t local_78;
  char **local_70;
  size_t local_68;
  wordexp_t local_60;
  glob64_t local_48;
  
  local_90 = 0;
  lStack_88 = 0;
  local_78 = __pwordexp->we_wordc;
  local_70 = __pwordexp->we_wordv;
  local_80 = (void *)0x0;
  local_68 = __pwordexp->we_offs;
  if (((uint)__flags >> 3 & 1) == 0) {
    local_a8 = __pwordexp->we_wordv;
  }
  else {
    local_a8 = (char **)0x0;
    wordfree(__pwordexp);
  }
  if (((uint)__flags >> 1 & 1) == 0) {
    __pwordexp->we_wordc = 0;
    if ((__flags & 1U) == 0) {
      ppcVar6 = calloc(1,8);
      __pwordexp->we_wordv = ppcVar6;
      if (ppcVar6 == (char **)0x0) {
        free(local_80);
        return 1;
      }
      __pwordexp->we_offs = 0;
      __s = (uint *)getenv("IFS");
      goto joined_r0x001baed0;
    }
    ppcVar6 = calloc(__pwordexp->we_offs + 1,8);
    __pwordexp->we_wordv = ppcVar6;
    if (ppcVar6 == (char **)0x0) {
      free(local_80);
      return __flags & 1;
    }
  }
  __s = (uint *)getenv("IFS");
joined_r0x001baed0:
  if (__s == (uint *)0x0) {
    __s = local_a0;
    local_a0[0] = 0xa0920;
  }
  else {
    uVar11 = (uint)(byte)*__s;
    puVar9 = local_a0;
    if ((byte)*__s != 0) {
      puVar10 = __s;
      do {
        if (uVar11 == 0x20 || (uVar11 - 9 & 0xff) < 2) {
          puVar7 = local_a0;
          if (local_a0 < puVar9) {
            uVar4 = local_a0[0] & 0xff;
            while (uVar4 != uVar11) {
              puVar7 = (uint *)((long)puVar7 + 1);
              if (puVar7 == puVar9) goto LAB_001baf3c;
              uVar4 = (uint)*(byte *)puVar7;
            }
          }
          else {
LAB_001baf3c:
            if (puVar7 == puVar9) {
              *(byte *)puVar9 = (byte)uVar11;
              puVar9 = (uint *)((long)puVar9 + 1);
            }
          }
        }
        puVar10 = (uint *)((long)puVar10 + 1);
        uVar11 = (uint)*(byte *)puVar10;
      } while (uVar11 != 0);
    }
    *(byte *)puVar9 = 0;
  }
  local_d8 = local_a0;
  uVar11 = (uint)(byte)*__words;
  local_98 = 0;
  if (*__words != 0) {
    do {
      if (uVar11 == 0x3f) {
LAB_001bb224:
        local_60.we_wordc = 0;
        local_60.we_wordv = (char **)0x0;
        uVar11 = (uint)(byte)__words[local_98];
        local_60.we_offs = 0;
        lVar14 = local_98;
        if (__words[local_98] != 0) {
          bVar3 = true;
          iVar12 = 0;
          do {
            lVar14 = local_98;
            pcVar8 = strchr((char *)__s,uVar11);
            if (pcVar8 != (char *)0x0) break;
            if (uVar11 == 0x27) {
              if (iVar12 == 0) {
                iVar12 = 1;
              }
              else {
                if (iVar12 != 1) goto LAB_001bb2e4;
LAB_001bb52c:
                iVar12 = 0;
              }
            }
            else {
              if (uVar11 == 0x22) {
                if (iVar12 == 0) {
                  iVar12 = 2;
                  goto LAB_001bb304;
                }
                if (iVar12 == 2) goto LAB_001bb52c;
LAB_001bb2e4:
                local_80 = (void *)FUN_001b8080(local_80,&local_90,&lStack_88,uVar11);
                if (local_80 == (void *)0x0) {
                  wordfree(&local_60);
                  if (bVar3) {
LAB_001baff8:
                    free(local_80);
                    return 1;
                  }
                  goto LAB_001bb068;
                }
              }
              else {
                if (uVar11 == 0x24 && iVar12 != 1) {
                  iVar5 = FUN_001b95c8(&local_80,&local_90,&lStack_88,__words,&local_98,__flags,
                                       &local_60,__s,local_d8,iVar12 == 2);
                }
                else {
                  if (uVar11 != 0x5c) goto LAB_001bb2e4;
                  if (iVar12 == 0) {
                    iVar5 = FUN_001b8138(&local_80,&local_90,&lStack_88,__words,&local_98);
                  }
                  else {
                    iVar5 = FUN_001b81a8();
                  }
                }
                bVar3 = false;
                if (iVar5 != 0) goto LAB_001bb2ac;
              }
              lVar14 = local_98;
            }
LAB_001bb304:
            lVar14 = lVar14 + 1;
            uVar11 = (uint)(byte)__words[lVar14];
            local_98 = lVar14;
          } while (uVar11 != 0);
        }
        local_98 = lVar14 + -1;
        iVar5 = FUN_001b7ed0(&local_60,local_80);
        local_90 = 0;
        lStack_88 = 0;
        local_80 = (void *)0x0;
        if (iVar5 != 0) {
LAB_001bb2ac:
          wordfree(&local_60);
          goto LAB_001bb2b4;
        }
        uVar15 = 0;
        while (uVar15 < local_60.we_wordc) {
          lVar14 = uVar15 << 3;
          while( true ) {
            iVar5 = glob(*(char **)((long)local_60.we_wordv + lVar14),0x10,(__errfunc *)0x0,
                         &local_48);
            if (iVar5 != 0) {
              if (iVar5 != 1) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("error == GLOB_NOSPACE","wordexp.c",0x18c,"do_parse_glob");
              }
              wordfree(&local_60);
              free(local_80);
              return 1;
            }
            if ((byte)*__s == 0) break;
            if (local_80 != (void *)0x0) {
              free(local_80);
              local_90 = 0;
              lStack_88 = 0;
              local_80 = (void *)0x0;
            }
            if (local_48.gl_pathc != 0) {
              uVar13 = 0;
              do {
                pcVar8 = strdup(local_48.gl_pathv[uVar13]);
                if ((pcVar8 == (char *)0x0) || (iVar5 = FUN_001b7ed0(__pwordexp,pcVar8), iVar5 != 0)
                   ) {
                  globfree((glob_t *)&local_48);
                  wordfree(&local_60);
                  goto LAB_001baff8;
                }
                uVar13 = (ulong)((int)uVar13 + 1);
              } while (uVar13 < local_48.gl_pathc);
            }
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 8;
            globfree((glob_t *)&local_48);
            if (local_60.we_wordc <= uVar15) goto LAB_001bb694;
          }
          if (*local_48.gl_pathv == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("globbuf.gl_pathv[0] != NULL","wordexp.c",0x193,"do_parse_glob");
          }
          local_80 = (void *)FUN_001b8e30(local_80,&local_90,&lStack_88);
          if ((1 < local_48.gl_pathc) && (local_80 != (void *)0x0)) {
            uVar13 = 1;
            while (local_80 = (void *)FUN_001b8080(local_80,&local_90,&lStack_88,0x20),
                  local_80 != (void *)0x0) {
              uVar16 = (ulong)((int)uVar13 + 1);
              local_80 = (void *)FUN_001b8e30(local_80,&local_90,&lStack_88,
                                              local_48.gl_pathv[uVar13]);
              if ((local_48.gl_pathc <= uVar16) || (local_80 == (void *)0x0)) break;
              uVar13 = uVar16;
            }
          }
          uVar15 = uVar15 + 1;
          globfree((glob_t *)&local_48);
          if (local_80 == (void *)0x0) {
            iVar5 = 1;
            goto LAB_001bb2ac;
          }
        }
LAB_001bb694:
        wordfree(&local_60);
      }
      else {
        if (uVar11 < 0x40) {
          if (uVar11 != 0x24) {
            if (uVar11 < 0x25) {
              if (uVar11 == 0x22) {
                local_98 = local_98 + 1;
                bVar2 = __words[local_98];
                if (bVar2 != 0) {
                  do {
                    if (bVar2 == 0x24) {
                      iVar5 = FUN_001b95c8(&local_80,&local_90,&lStack_88,__words,&local_98,__flags,
                                           __pwordexp,__s,local_d8,1);
joined_r0x001bb4f4:
                      if (iVar5 != 0) goto LAB_001bb2b4;
                    }
                    else {
                      if (bVar2 < 0x25) {
                        if (bVar2 == 0x22) goto LAB_001bb0c4;
                      }
                      else {
                        if (bVar2 == 0x5c) {
                          iVar5 = FUN_001b81a8(&local_80,&local_90,&lStack_88,__words,&local_98);
                          if (iVar5 == 0) goto LAB_001bb15c;
                          goto LAB_001bb2b4;
                        }
                        if (bVar2 == 0x60) {
                          local_98 = local_98 + 1;
                          iVar5 = FUN_001b88e8(&local_80,&local_90,&lStack_88,__words,&local_98,
                                               __flags,0,0,0);
                          goto joined_r0x001bb4f4;
                        }
                      }
                      local_80 = (void *)FUN_001b8080(local_80,&local_90,&lStack_88);
                      if (local_80 == (void *)0x0) {
                        local_80 = (void *)0x0;
                        goto LAB_001baff8;
                      }
                    }
LAB_001bb15c:
                    local_98 = local_98 + 1;
                    bVar2 = __words[local_98];
                    if (bVar2 == 0) break;
                  } while( true );
                }
                goto LAB_001bb174;
              }
            }
            else {
              if (uVar11 == 0x27) {
                local_98 = local_98 + 1;
                cVar1 = __words[local_98];
                if (cVar1 != '\0') {
                  while (cVar1 != '\'') {
                    local_80 = (void *)FUN_001b8080(local_80,&local_90,&lStack_88);
                    if (local_80 == (void *)0x0) goto LAB_001baff8;
                    local_98 = local_98 + 1;
                    cVar1 = __words[local_98];
                    if (cVar1 == '\0') goto LAB_001bb174;
                  }
LAB_001bb0c4:
                  if ((local_90 == 0) && (iVar5 = FUN_001b7ed0(__pwordexp,0), iVar5 != 0)) {
                    return iVar5;
                  }
                  goto LAB_001bb068;
                }
LAB_001bb174:
                iVar5 = 5;
                free(local_80);
                goto LAB_001bb17c;
              }
              if (uVar11 == 0x2a) goto LAB_001bb224;
            }
LAB_001bb420:
            pcVar8 = strchr(" \t",uVar11);
            __ptr = local_80;
            if (pcVar8 == (char *)0x0) {
              pcVar8 = strchr("\n|&;<>(){}",uVar11);
              if (pcVar8 != (char *)0x0) {
                iVar5 = 2;
                free(__ptr);
                goto LAB_001bb17c;
              }
              local_80 = (void *)FUN_001b8080(__ptr,&local_90,&lStack_88,uVar11);
              if (local_80 == (void *)0x0) {
                return 1;
              }
            }
            else {
              if ((local_80 != (void *)0x0) &&
                 (iVar5 = FUN_001b7ed0(__pwordexp,local_80), iVar5 != 0)) goto LAB_001bb2b4;
              local_90 = 0;
              lStack_88 = 0;
              local_80 = (void *)0x0;
            }
            goto LAB_001bb068;
          }
          iVar5 = FUN_001b95c8(&local_80,&local_90,&lStack_88,__words,&local_98,__flags,__pwordexp,
                               __s,local_d8,0);
        }
        else if (uVar11 == 0x5c) {
          iVar5 = FUN_001b8138(&local_80,&local_90,&lStack_88,__words,&local_98);
        }
        else {
          if (uVar11 < 0x5d) {
            if (uVar11 == 0x5b) goto LAB_001bb224;
            goto LAB_001bb420;
          }
          if (uVar11 == 0x60) {
            local_98 = local_98 + 1;
            iVar5 = FUN_001b88e8(&local_80,&local_90,&lStack_88,__words,&local_98,__flags,__pwordexp
                                 ,__s,local_d8);
          }
          else {
            if (uVar11 != 0x7e) goto LAB_001bb420;
            iVar5 = FUN_001b8ea0(&local_80,&local_90,&lStack_88,__words,&local_98,
                                 __pwordexp->we_wordc);
          }
        }
        if (iVar5 != 0) {
LAB_001bb2b4:
          free(local_80);
          if (iVar5 == 1) {
            return 1;
          }
LAB_001bb17c:
          if ((__flags & 2U) == 0) {
            wordfree(__pwordexp);
          }
          __pwordexp->we_offs = local_68;
          __pwordexp->we_wordc = local_78;
          __pwordexp->we_wordv = local_a8;
          return iVar5;
        }
      }
LAB_001bb068:
      local_98 = local_98 + 1;
      uVar11 = (uint)(byte)__words[local_98];
    } while (uVar11 != 0);
  }
  if (local_80 == (void *)0x0) {
    return 0;
  }
  iVar5 = FUN_001b7ed0(__pwordexp);
  return iVar5;
}

