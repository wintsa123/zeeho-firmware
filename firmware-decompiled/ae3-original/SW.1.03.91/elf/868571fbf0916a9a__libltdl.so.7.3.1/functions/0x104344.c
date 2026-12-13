// 功能：功能未能确认；可见对 lt__get_last_error、lt__zalloc 的调用。
// rea decompile_all
// name: FUN_00104344
// address: 0x104344
// body: available
// range: 0x104344-0x104d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104390 to 0x102480 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00104344(long *param_1,char *param_2,char *param_3,byte *param_4)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  size_t sVar8;
  size_t sVar9;
  char *pcVar10;
  FILE *__stream;
  ushort **ppuVar11;
  void *pvVar12;
  void *pvVar13;
  char *pcVar14;
  char **ppcVar15;
  undefined8 uVar16;
  long lVar17;
  uint __line;
  long lVar18;
  char *__s;
  char *pcVar19;
  char *__s_00;
  byte bVar20;
  char *local_38;
  void *local_30;
  void *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_38 = (char *)0x0;
  local_30 = (void *)0x0;
  if (*param_1 != 0) {
    pcVar6 = "*phandle == 0";
    __line = 0x495;
    goto LAB_00104390;
  }
  uVar7 = lt__get_last_error();
  if (param_2 == (char *)0x0) {
    local_28 = (void *)lt__zalloc(0x58);
    *param_1 = (long)local_28;
    if (local_28 == (void *)0x0) {
      return '\x01';
    }
    *(byte *)((long)local_28 + 0x24) = *(byte *)((long)local_28 + 0x24) | 1;
    iVar5 = FUN_00102fd8(&local_28,0,param_4,0);
    if (iVar5 != 0) {
      free((void *)*param_1);
      *param_1 = 0;
      return '\x01';
    }
    __s_00 = (char *)0x0;
    pcVar19 = (char *)0x0;
    __s = (char *)0x0;
    pcVar6 = (char *)0x0;
LAB_00104b1c:
    if ((void *)*param_1 != local_28) {
      free((void *)*param_1);
      *param_1 = (long)local_28;
      local_28 = (void *)0x0;
    }
    lVar17 = *param_1;
    if (*(int *)(lVar17 + 0x20) == 0) {
      *(undefined4 *)(lVar17 + 0x20) = 1;
      if (*(char **)(lVar17 + 0x18) != pcVar19) {
        free(*(char **)(lVar17 + 0x18));
        *(char **)(*param_1 + 0x18) = pcVar19;
        pcVar19 = (char *)0x0;
      }
      *(long *)*param_1 = DAT_00117290;
      DAT_00117290 = *param_1;
    }
    cVar4 = '\0';
    lt__set_last_error(uVar7);
    goto LAB_001047ac;
  }
  if (*param_2 == '\0') {
    pcVar6 = "filename && *filename";
    __line = 0x4b4;
    goto LAB_00104390;
  }
  if (param_3 == (char *)0x0) {
    __s_00 = (char *)lt__strdup();
    if (__s_00 == (char *)0x0) {
      return '\x01';
    }
  }
  else {
    sVar8 = strlen(param_2);
    if (*param_3 == '\0') {
      sVar9 = 0;
    }
    else {
      sVar9 = strlen(param_3);
    }
    __s_00 = (char *)lt__malloc(sVar8 + 1 + sVar9);
    if (__s_00 == (char *)0x0) {
      return '\x01';
    }
    sprintf(__s_00,"%s%s",param_2,param_3);
  }
  iVar5 = FUN_00102ef8(__s_00,&local_38);
  pcVar6 = local_38;
  if (iVar5 != 0) {
    cVar4 = '\x01';
    pcVar19 = (char *)0x0;
    __s = (char *)0x0;
    pcVar6 = (char *)0x0;
    goto LAB_001047ac;
  }
  __s = strrchr(local_38,0x2f);
  if (__s == (char *)0x0) {
    local_38 = (char *)0x0;
    __s = pcVar6;
LAB_00104534:
    if (*__s != '\0') {
      pcVar10 = strrchr(__s,0x2e);
      if (pcVar10 == (char *)0x0) {
        sVar8 = strlen(__s);
        pcVar10 = __s + sVar8;
      }
      lVar17 = (long)pcVar10 - (long)__s;
      pcVar6 = (char *)0x0;
      pcVar19 = (char *)lt__malloc(lVar17 + 1);
      if (pcVar19 == (char *)0x0) {
LAB_00104628:
        cVar4 = '\x01';
        goto LAB_001047ac;
      }
      for (; (long)pcVar6 < lVar17; pcVar6 = pcVar6 + 1) {
        ppuVar11 = __ctype_b_loc();
        bVar20 = __s[(long)pcVar6];
        if (((*ppuVar11)[bVar20] & 8) == 0) {
          bVar20 = 0x5f;
        }
        pcVar19[(long)pcVar6] = bVar20;
      }
      pcVar19[lVar17] = '\0';
      if ((local_30 == (void *)0x0) && (lVar17 = lt_dlloader_find("lt_preopen"), lVar17 != 0)) {
        if (*pcVar19 == '\0') {
          lVar18 = 6;
        }
        else {
          sVar8 = strlen(pcVar19);
          lVar18 = sVar8 + 6;
        }
        pcVar6 = (char *)lt__malloc(lVar18);
        pvVar13 = (void *)lt__zalloc(0x58);
        *param_1 = (long)pvVar13;
        if ((pvVar13 == (void *)0x0) || (pcVar6 == (char *)0x0)) goto LAB_00104628;
        local_28 = pvVar13;
        iVar5 = strncmp(pcVar19,"lib",3);
        if (iVar5 == 0) {
          sprintf(pcVar6,"%s%s.%s",&DAT_001063a2,pcVar19 + 3,&DAT_001063a0);
        }
        else {
          sprintf(pcVar6,"%s.%s",pcVar19,"a");
        }
        iVar5 = FUN_00102fd8(&local_28,pcVar6,param_4,lVar17);
        if (iVar5 == 0) goto LAB_00104b1c;
        free((void *)*param_1);
        *param_1 = 0;
        local_28 = (void *)0x0;
      }
      else {
        pcVar6 = (char *)0x0;
      }
      if ((param_4 != (byte *)0x0) && (cVar4 = '\0', (*param_4 >> 4 & 1) != 0)) goto LAB_001047ac;
      if ((pcVar10 == (char *)0x0) || (iVar5 = strcmp(pcVar10,".la"), iVar5 != 0)) {
        pvVar13 = (void *)lt__zalloc(0x58);
        *param_1 = (long)pvVar13;
        if (pvVar13 != (void *)0x0) {
          local_28 = pvVar13;
          if (local_30 == (void *)0x0) {
            lVar17 = FUN_00103614(DAT_00117298,__s,&local_28,param_4);
            if (lVar17 == 0) {
              pcVar10 = getenv("LTDL_LIBRARY_PATH");
              lVar17 = FUN_00103614(pcVar10,__s,&local_28,param_4);
              if (lVar17 == 0) {
                pcVar10 = getenv("LD_LIBRARY_PATH");
                lVar17 = FUN_00103614(pcVar10,__s,&local_28,param_4);
                if ((lVar17 == 0) &&
                   (lVar17 = FUN_00103614("/lib:/usr/lib:/usr/lib/x86_64-linux-gnu/libfakeroot:/usr/local/lib/i386-linux-gnu:/lib/i386-linux-gnu:/usr/lib/i386-linux-gnu:/usr/local/lib/i686-linux-gnu:/lib/i686-linux-gnu:/usr/lib/i686-linux-gnu:/usr/local/lib:/usr/local/lib/x86_64-linux-gnu:/lib/x86_64-linux-gnu:/usr/lib/x86_64-linux-gnu:/lib32:/usr/lib32:/libx32:/usr/libx32"
                                          ,__s,&local_28,param_4), lVar17 == 0)) goto LAB_00104c20;
              }
            }
          }
          else {
LAB_00104c20:
            iVar5 = FUN_00102fd8(&local_28,__s_00,param_4,0);
            if (iVar5 != 0) {
              local_28 = (void *)0x0;
            }
          }
          if (local_28 != (void *)0x0) goto LAB_00104b1c;
          free((void *)*param_1);
          *param_1 = 0;
        }
        goto LAB_00104628;
      }
      local_20 = (char *)0x0;
      local_18 = (char *)0x0;
      local_10 = (char *)0x0;
      local_8 = (char *)0x0;
      if (local_30 == (void *)0x0) {
        if ((((DAT_00117298 == 0) ||
             (__stream = (FILE *)FUN_001035e8(DAT_00117298,__s,&local_30), __stream == (FILE *)0x0))
            && ((pcVar10 = getenv("LTDL_LIBRARY_PATH"), pcVar10 == (char *)0x0 ||
                (__stream = (FILE *)FUN_001035e8(pcVar10,__s,&local_30), __stream == (FILE *)0x0))))
           && ((pcVar10 = getenv("LD_LIBRARY_PATH"), pcVar10 == (char *)0x0 ||
               (__stream = (FILE *)FUN_001035e8(pcVar10,__s,&local_30), __stream == (FILE *)0x0))))
        {
          __stream = (FILE *)FUN_001035e8("/lib:/usr/lib:/usr/lib/x86_64-linux-gnu/libfakeroot:/usr/local/lib/i386-linux-gnu:/lib/i386-linux-gnu:/usr/lib/i386-linux-gnu:/usr/local/lib/i686-linux-gnu:/lib/i686-linux-gnu:/usr/lib/i686-linux-gnu:/usr/local/lib:/usr/local/lib/x86_64-linux-gnu:/lib/x86_64-linux-gnu:/usr/lib/x86_64-linux-gnu:/lib32:/usr/lib32:/libx32:/usr/libx32"
                                          ,__s,&local_30);
          goto LAB_00104614;
        }
      }
      else {
        __stream = fopen64(__s_00,"r");
LAB_00104614:
        if (__stream == (FILE *)0x0) {
          lt__error_string(5);
          lt__set_last_error();
          goto LAB_00104628;
        }
      }
      pcVar10 = (char *)lt__malloc(0x800);
      if (pcVar10 == (char *)0x0) {
        bVar2 = true;
        cVar4 = true;
        lt__error_string(5);
        lt__set_last_error();
      }
      else {
        bVar2 = true;
        lVar17 = 0x800;
LAB_00104910:
        do {
          do {
            iVar5 = feof(__stream);
            if (iVar5 != 0) {
              iVar5 = 0;
              goto LAB_00104854;
            }
            pcVar10[lVar17 + -2] = '\0';
            pcVar14 = fgets(pcVar10,(int)lVar17,__stream);
            iVar5 = 0;
            if (pcVar14 == (char *)0x0) goto LAB_00104854;
            while ((pcVar10[lVar17 + -2] != '\0' && pcVar10[lVar17 + -2] != '\n' &&
                   (iVar5 = feof(__stream), iVar5 == 0))) {
              lVar18 = lVar17 * 2;
              pcVar10 = (char *)lt__realloc(pcVar10,lVar18);
              if (pcVar10 == (char *)0x0) goto LAB_00104a6c;
              pcVar10[lVar18 + -2] = '\0';
              pcVar14 = fgets(pcVar10 + lVar17 + -1,(int)lVar17 + 1,__stream);
              if (pcVar14 == (char *)0x0) break;
              lVar17 = lVar18;
            }
          } while (*pcVar10 == '#' || *pcVar10 == '\n');
          iVar5 = strncmp(pcVar10,"dlname=",7);
          if (iVar5 == 0) {
            pcVar14 = pcVar10 + 7;
            ppcVar15 = &local_20;
          }
          else {
            iVar5 = strncmp(pcVar10,"old_library=",0xc);
            if (iVar5 == 0) {
              pcVar14 = pcVar10 + 0xc;
              ppcVar15 = &local_18;
            }
            else {
              iVar5 = strncmp(pcVar10,"libdir=",7);
              if (iVar5 == 0) {
                pcVar14 = pcVar10 + 7;
                ppcVar15 = &local_10;
              }
              else {
                iVar5 = strncmp(pcVar10,"dependency_libs=",0x10);
                if (iVar5 != 0) {
                  iVar5 = strcmp(pcVar10,"installed=yes\n");
                  if (iVar5 == 0) {
                    bVar2 = true;
                  }
                  else {
                    iVar5 = strcmp(pcVar10,"installed=no\n");
                    if (iVar5 == 0) {
                      bVar2 = false;
                    }
                    else if ((local_20 == (char *)0x0) &&
                            (iVar5 = strncmp(pcVar10,"library_names=",0xe), iVar5 == 0)) {
                      iVar5 = FUN_00103658(&local_20,pcVar10 + 0xe);
                      if (iVar5 != 0) break;
                      if ((local_20 != (char *)0x0) &&
                         (pcVar14 = strrchr(local_20,0x20), pcVar14 != (char *)0x0)) {
                        pcVar14 = (char *)lt__strdup(pcVar14 + 1);
                        if (pcVar14 == (char *)0x0) {
LAB_00104a6c:
                          iVar5 = 1;
                          break;
                        }
                        if (pcVar14 != local_20) {
                          free(local_20);
                          local_20 = pcVar14;
                        }
                      }
                    }
                  }
                  goto LAB_00104910;
                }
                pcVar14 = pcVar10 + 0x10;
                ppcVar15 = &local_8;
              }
            }
          }
          iVar5 = FUN_00103658(ppcVar15,pcVar14);
        } while (iVar5 == 0);
LAB_00104854:
        free(pcVar10);
        cVar4 = iVar5 != 0;
      }
      fclose(__stream);
      pvVar12 = (void *)lt__zalloc(0x58);
      pcVar10 = local_10;
      pcVar3 = local_18;
      pcVar14 = local_20;
      pvVar13 = local_30;
      *param_1 = (long)pvVar12;
      if (pvVar12 == (void *)0x0) {
        cVar4 = cVar4 + '\x01';
LAB_00104780:
        free(local_20);
        free(local_18);
        free(local_10);
        free(local_8);
        pvVar13 = (void *)*param_1;
      }
      else {
        if ((bool)cVar4 != false) goto LAB_00104780;
        *(undefined4 *)((long)pvVar12 + 0x28) = 0;
        local_28 = pvVar12;
        if (local_18 == (char *)0x0) {
LAB_00104a90:
          if (pcVar14 != (char *)0x0) {
            bVar1 = bVar2;
            if (pcVar10 == (char *)0x0) {
              bVar1 = false;
            }
            if (bVar1) {
              pvVar12 = (void *)0x0;
LAB_00104bb0:
              iVar5 = FUN_00103140(&local_28,pvVar12,pcVar10,pcVar14,param_4);
              if (iVar5 == 0) goto LAB_00104ad4;
            }
            else if (!bVar2) {
              pcVar10 = ".libs/";
              pvVar12 = pvVar13;
              goto LAB_00104bb0;
            }
            if ((pvVar13 != (void *)0x0) &&
               (iVar5 = FUN_00103140(&local_28,0,pvVar13,pcVar14,param_4), iVar5 == 0))
            goto LAB_00104ad4;
          }
          cVar4 = true;
          FUN_001042d4(*param_1);
        }
        else {
          uVar16 = lt_dlloader_find("lt_preopen");
          iVar5 = FUN_00102fd8(&local_28,pcVar3,param_4,uVar16);
          if (iVar5 != 0) goto LAB_00104a90;
        }
LAB_00104ad4:
        free(local_20);
        local_20 = (char *)0x0;
        free(local_18);
        local_18 = (char *)0x0;
        free(local_10);
        local_10 = (char *)0x0;
        free(local_8);
        local_8 = (char *)0x0;
        pvVar13 = (void *)*param_1;
        if ((bool)cVar4 == false) {
          if (pvVar13 != local_28) {
            FUN_001042d4();
          }
          goto LAB_00104b1c;
        }
      }
      free(pvVar13);
      *param_1 = 0;
LAB_001047ac:
      free(local_30);
      local_30 = (void *)0x0;
      free(__s_00);
      free(pcVar19);
      if (local_38 == (char *)0x0) {
        free(__s);
      }
      free(local_38);
      free(pcVar6);
      return cVar4;
    }
  }
  else {
    pcVar19 = __s + 1;
    lVar17 = (long)pcVar19 - (long)pcVar6;
    local_30 = (void *)lt__malloc(lVar17 + 1);
    if (local_30 == (void *)0x0) {
      pcVar19 = (char *)0x0;
      pcVar6 = (char *)0x0;
      goto LAB_00104628;
    }
    lt_strlcpy(local_30,local_38,lVar17);
    *(undefined1 *)((long)local_30 + lVar17) = 0;
    __s = pcVar19;
    if (pcVar19 != (char *)0x0) goto LAB_00104534;
  }
  pcVar6 = "base_name && *base_name";
  __line = 0x4e3;
LAB_00104390:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar6,"ltdl.c",__line,"try_dlopen");
}

