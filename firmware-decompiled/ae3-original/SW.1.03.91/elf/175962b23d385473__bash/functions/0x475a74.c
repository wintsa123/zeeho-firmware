// 功能：功能未能确认；可见对 strlen、glob_pattern_p 的调用。
// rea decompile_all
// name: glob_vector
// address: 0x475a74
// body: available
// range: 0x475a74-0x47612f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * glob_vector(char *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  long *__ptr;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  DIR *__dirp;
  dirent64 *pdVar15;
  int extraout_w1;
  char *extraout_x1;
  long lVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  char *unaff_x27;
  uint uVar21;
  undefined8 local_150;
  undefined1 *local_148;
  undefined1 auStack_140 [16];
  int local_94;
  undefined1 auStack_80 [128];
  
  puVar10 = (undefined8 *)(auStack_140 + 0x10);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar4 = FUN_004753e0(param_2,0);
    if (iVar4 < 0) goto LAB_00475ab8;
    puVar10 = &local_150;
    puVar19 = &local_150;
    local_150 = 0;
    puVar6 = malloc(1);
    bVar2 = puVar6 == (undefined1 *)0x0;
    if (bVar2) {
      puVar19 = (undefined8 *)0x0;
    }
    else {
      *puVar6 = 0;
      local_148 = puVar6;
    }
    uVar18 = (uint)!bVar2;
    if (param_1 != (char *)0x0) {
      bVar3 = true;
      pcVar8 = extraout_x1;
      goto LAB_00475b18;
    }
  }
  else {
    bVar2 = false;
    uVar18 = 0;
    puVar19 = (undefined8 *)0x0;
    bVar3 = false;
    pcVar8 = param_2;
LAB_00475b18:
    iVar4 = (int)pcVar8;
    if (*param_1 == '\0') {
      iVar5 = 0;
    }
    else {
      sVar7 = strlen(param_1);
      iVar5 = (int)sVar7;
      iVar4 = extraout_w1;
    }
    if (!bVar3) {
      iVar4 = glob_pattern_p(param_1,iVar4);
      if (iVar4 != 0) {
        __dirp = opendir(param_2);
        if (__dirp != (DIR *)0x0) {
          uVar21 = 5;
          if (noglob_dot_filenames == 0) {
            uVar21 = 1;
          }
          if (glob_ignore_case != 0) {
            uVar21 = uVar21 | 0x10;
          }
          if (extended_glob != 0) {
            uVar21 = uVar21 | 0x20;
          }
          uVar1 = (int)param_3 >> 2 & 4;
          puVar17 = (undefined8 *)0x0;
          if ((param_3 & 0x100) != 0) {
            uVar1 = uVar1 | 8;
          }
          iVar4 = 0;
LAB_00476090:
          do {
            do {
              do {
                if (((interrupt_state != 0) || (terminating_signal != 0)) ||
                   (iVar5 = signal_is_pending(2), iVar5 != 0)) goto LAB_00475d0c;
                pdVar15 = readdir64(__dirp);
                if (pdVar15 == (dirent64 *)0x0) goto LAB_00475d10;
              } while (pdVar15->d_ino == 0);
              sVar7 = __ctype_get_mb_cur_max();
              pcVar8 = pdVar15->d_name;
            } while ((1 < sVar7) && (iVar5 = FUN_00475638(param_1,pcVar8,param_3), iVar5 != 0));
            iVar5 = FUN_004757f4(param_1,pcVar8,param_3);
          } while (iVar5 != 0);
          if ((param_3 & 0x18) != 0) {
            unaff_x27 = (char *)sh_makepath(param_2,pcVar8,uVar1);
            local_94 = FUN_004753e0(unaff_x27,param_3);
            if ((local_94 < 0) && ((param_3 >> 3 & 1) != 0)) {
              free(unaff_x27);
              goto LAB_00476090;
            }
          }
          if ((param_3 >> 4 & 1) == 0) {
            if ((param_3 >> 3 & 1) != 0) {
              free(unaff_x27);
            }
            sVar7 = strlen(pcVar8);
            uVar12 = fnx_fromfs(pcVar8,sVar7);
            iVar5 = strmatch(param_1,uVar12,uVar21);
            if (iVar5 != 1) {
              if (iVar4 < 100000) {
                puVar13 = (undefined8 *)((long)puVar10 + -0x20);
                iVar4 = iVar4 + 0x10;
                puVar10 = (undefined8 *)((long)puVar10 + -0x20);
              }
              else {
                puVar13 = malloc(0x10);
                if (puVar17 == (undefined8 *)0x0) {
                  puVar17 = puVar13;
                }
              }
              sVar7 = strlen(pcVar8);
              pcVar9 = malloc(sVar7 + 1);
              if (puVar13 == (undefined8 *)0x0 || pcVar9 == (char *)0x0) {
                if (puVar13 != (undefined8 *)0x0) {
                  free(puVar13);
                }
                if (pcVar9 != (char *)0x0) goto LAB_00475d08;
                goto LAB_00475d0c;
              }
              *puVar13 = puVar19;
              puVar13[1] = pcVar9;
              uVar18 = uVar18 + 1;
              sVar7 = strlen(pcVar8);
              bcopy(pcVar8,pcVar9,sVar7 + 1);
              puVar19 = puVar13;
            }
          }
          else {
            if (local_94 == 0) {
              __ptr = (long *)glob_vector(param_1,unaff_x27,param_3 & 0xfffffdff);
              if (__ptr != (long *)0x0) {
                if (*__ptr == 0) {
                  if (__ptr != &glob_error_return) {
                    free(__ptr);
                  }
                }
                else {
                  puVar13 = (undefined8 *)0x0;
                  puVar20 = (undefined8 *)0x0;
                  for (lVar14 = 0; lVar16 = __ptr[lVar14], lVar16 != 0; lVar14 = lVar14 + 1) {
                    puVar11 = malloc(0x10);
                    if (puVar11 == (undefined8 *)0x0) goto LAB_00475d94;
                    *puVar11 = puVar20;
                    puVar11[1] = lVar16;
                    if (puVar13 == (undefined8 *)0x0) {
                      puVar13 = puVar11;
                    }
                    puVar20 = puVar11;
                  }
                  free(__ptr);
                  if ((int)lVar14 != 0) {
                    if (puVar17 == (undefined8 *)0x0) {
                      puVar17 = puVar13;
                    }
                    *puVar13 = puVar19;
                    uVar18 = uVar18 + (int)lVar14;
                    puVar19 = puVar20;
                  }
                }
              }
            }
            puVar13 = malloc(0x10);
            if (puVar17 == (undefined8 *)0x0) {
              puVar17 = puVar13;
            }
            sVar7 = strlen(unaff_x27);
            sVar7 = (size_t)((int)sVar7 + 1);
            __ptr = malloc(sVar7);
            if (puVar13 == (undefined8 *)0x0 || __ptr == (long *)0x0) {
              if (puVar13 != (undefined8 *)0x0) {
                free(puVar13);
              }
              if (__ptr == (long *)0x0) goto LAB_00475d04;
              goto LAB_00475d98;
            }
            *puVar13 = puVar19;
            puVar13[1] = __ptr;
            uVar18 = uVar18 + 1;
            bcopy(unaff_x27,__ptr,sVar7);
            free(unaff_x27);
            puVar19 = puVar13;
          }
          goto LAB_00476090;
        }
LAB_00475ab8:
        return &glob_error_return;
      }
      iVar4 = FUN_004753e0(param_2,0);
      if (iVar4 < 0) goto LAB_00475ab8;
      sVar7 = strlen(param_2);
      iVar4 = (int)sVar7;
      pcVar8 = malloc((long)(iVar5 + iVar4 + 2));
      pcVar9 = malloc((long)(iVar5 + 1));
      if (pcVar8 == (char *)0x0 || pcVar9 == (char *)0x0) {
        if (pcVar8 != (char *)0x0) {
          free(pcVar8);
        }
        if (pcVar9 != (char *)0x0) {
          free(pcVar9);
        }
        bVar2 = true;
      }
      else {
        strcpy(pcVar9,param_1);
        FUN_0047530c(pcVar9);
        strcpy(pcVar8,param_2);
        pcVar8[iVar4] = '/';
        strcpy(pcVar8 + (iVar4 + 1),pcVar9);
        iVar4 = FUN_0047efa0(pcVar8,auStack_80);
        if (iVar4 < 0) {
          free(pcVar8);
          free(pcVar9);
        }
        else {
          free(pcVar8);
          puVar19 = (undefined8 *)((long)puVar10 + -0x20);
          uVar18 = 1;
          *(undefined8 *)((long)puVar10 + -0x20) = 0;
          *(char **)((long)puVar10 + -0x18) = pcVar9;
        }
      }
    }
  }
  puVar17 = (undefined8 *)0x0;
  puVar10 = puVar19;
  goto LAB_00475f4c;
LAB_00475d94:
  while (puVar20 != (undefined8 *)0x0) {
    puVar10 = (undefined8 *)*puVar20;
    free(puVar20);
    puVar20 = puVar10;
  }
LAB_00475d98:
  free(__ptr);
LAB_00475d04:
  pcVar9 = unaff_x27;
LAB_00475d08:
  free(pcVar9);
LAB_00475d0c:
  bVar2 = true;
LAB_00475d10:
  closedir(__dirp);
  puVar10 = puVar19;
  if ((param_3 & 0x210) == 0x210) {
    sVar7 = strlen(param_2);
    sVar7 = (size_t)((int)sVar7 + 1);
    puVar13 = malloc(sVar7);
    puVar10 = malloc(0x10);
    if (puVar10 == (undefined8 *)0x0 || puVar13 == (undefined8 *)0x0) {
      if (puVar10 != (undefined8 *)0x0) {
        free(puVar10);
      }
      if (puVar13 != (undefined8 *)0x0) goto LAB_00475d68;
      goto LAB_00475d6c;
    }
    *puVar10 = puVar19;
    puVar10[1] = puVar13;
    if ((param_3 & 0x100) == 0) {
      memcpy(puVar13,param_2,sVar7);
    }
    else {
      *(undefined1 *)puVar13 = 0;
    }
    uVar18 = uVar18 + 1;
  }
LAB_00475f4c:
  puVar19 = puVar10;
  if ((!bVar2) && (puVar13 = malloc((ulong)(uVar18 + 1) << 3), puVar13 != (undefined8 *)0x0)) {
    for (lVar14 = 0; (uint)lVar14 < uVar18; lVar14 = lVar14 + 1) {
      puVar20 = puVar19 + 1;
      puVar19 = (undefined8 *)*puVar19;
      puVar13[lVar14] = *puVar20;
    }
    puVar13[uVar18] = 0;
    if (puVar17 == (undefined8 *)0x0) {
      return puVar13;
    }
    while (puVar10 != (undefined8 *)0x0) {
      if (puVar10 == puVar17) {
        puVar17 = (undefined8 *)0x0;
        puVar19 = (undefined8 *)0x0;
      }
      else {
        puVar19 = (undefined8 *)*puVar10;
      }
      free(puVar10);
      puVar10 = puVar19;
    }
    return puVar13;
  }
LAB_00475d6c:
  while (puVar19 != (undefined8 *)0x0) {
    if (puVar17 == (undefined8 *)0x0) {
      puVar13 = (undefined8 *)0x0;
    }
    else {
      puVar13 = puVar19;
      if (puVar19 == puVar17) {
        puVar17 = (undefined8 *)0x0;
      }
    }
    free((void *)puVar19[1]);
    puVar19 = (undefined8 *)*puVar19;
    if (puVar13 != (undefined8 *)0x0) {
LAB_00475d68:
      free(puVar13);
    }
  }
  return (undefined8 *)0x0;
}

