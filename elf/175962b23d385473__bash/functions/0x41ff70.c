// 功能：功能未能确认；可见对 xmalloc、strncmp 的调用。
// rea decompile_all
// name: FUN_0041ff70
// address: 0x41ff70
// body: available
// range: 0x41ff70-0x420f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0041ff70(int param_1,int *param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  char *__ptr;
  ulong uVar13;
  ushort **ppuVar14;
  void *pvVar15;
  size_t sVar16;
  ulong uVar17;
  char *__s2;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  uint uVar21;
  ulong uVar22;
  char *unaff_x26;
  long lVar23;
  uint local_34;
  uint local_28;
  int local_24;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0041f6f8(0);
  iVar7 = FUN_0041d8c4();
  if (iVar7 == 0x28) {
    pcVar12 = (char *)FUN_00420f54(param_1,0x28,0x29,param_2,0);
  }
  else {
    uVar10 = 0x30;
    if (param_1 == 0x22 || param_1 == 0x27) {
      uVar10 = 0x10;
    }
    if ((uVar10 >> 5 != 0) && ((interactive == 0 || (interactive_comments != 0)))) {
      uVar10 = uVar10 | 2;
    }
    bVar5 = false;
    __ptr = (char *)xmalloc(0x40);
    uVar6 = line_number;
    iVar20 = 0x40;
    pcVar12 = (char *)0x0;
    local_28 = 0;
    local_18 = -1;
    local_24 = 1;
    local_14 = 0;
    iVar7 = 0;
    while( true ) {
      uVar13 = FUN_0041f6f8(param_1 != 0x27 && (uVar10 & 0xc) == 0);
      uVar22 = uVar13 & 0xffffffff;
      uVar8 = (uint)uVar13;
      if (uVar8 == 0xffffffff) break;
      if (uVar8 == 10) {
        if (((uVar10 >> 8 & 1) == 0) || (pcVar12 == (char *)0x0)) {
          if ((uVar10 >> 7 & 1) != 0) {
            lVar23 = (long)local_18;
            do {
              iVar9 = (int)lVar23;
              if ((uVar10 & 0x200) == 0) break;
              pcVar1 = __ptr + lVar23;
              lVar23 = lVar23 + 1;
            } while (*pcVar1 == '\t');
            if ((local_34 != 0) &&
               ((__ptr[iVar9] != *pcVar12 ||
                (iVar9 = strncmp(__ptr + iVar9,pcVar12,(long)(int)local_34), iVar9 != 0))))
            goto LAB_004200fc;
            uVar10 = uVar10 & 0xfffff97f;
            free(pcVar12);
            pcVar12 = (char *)0x0;
            local_18 = -1;
          }
        }
        else {
          uVar10 = uVar10 & 0xfffffeff | 0x80;
LAB_004200fc:
          local_18 = iVar7 + 1;
        }
        if ((interactive != 0) && (bash_input - 1U < 2)) {
          FUN_0041f5dc();
        }
      }
      if (((uVar10 >> 7 & 1) != 0) && (uVar8 == 0x29 && local_24 == 1)) {
        lVar23 = (long)local_18;
        do {
          iVar9 = (int)lVar23;
          if ((uVar10 & 0x200) == 0) break;
          pcVar1 = __ptr + lVar23;
          lVar23 = lVar23 + 1;
        } while (*pcVar1 == '\t');
        if ((iVar7 - iVar9 == local_34) &&
           ((local_34 == 0 ||
            ((__ptr[iVar9] == *pcVar12 &&
             (iVar9 = strncmp(__ptr + iVar9,pcVar12,(long)(int)local_34), iVar9 == 0)))))) {
          uVar10 = uVar10 & 0xfffff97f;
          free(pcVar12);
          pcVar12 = (char *)0x0;
          local_18 = -1;
        }
      }
      cVar4 = (char)uVar13;
      if ((uVar10 & 0x84) == 0) {
        if ((uVar10 >> 3 & 1) == 0) {
          uVar17 = uVar13 & 0xff;
          uVar2 = (&sh_syntaxtab)[uVar17];
          if (((uVar2 >> 1 & 1) == 0) ||
             ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
            if (uVar10 >> 0xb == 0) {
              local_28 = uVar10 & 0x10;
              uVar21 = uVar10 | 0x800;
              if ((uVar10 >> 4 & 1) != 0) {
                local_28 = 0;
                local_14 = 0;
              }
            }
            else {
              local_28 = local_28 + 1;
              uVar21 = uVar10;
            }
          }
          else {
            uVar21 = uVar10 & 0xfffff7ff;
          }
          iVar9 = iVar7 + 1;
          lVar23 = (long)iVar7;
          iVar11 = iVar9;
          if (((uVar2 >> 0xd & 1) == 0) || (local_14 != 0 || (uVar21 & 0x100) != 0)) {
            if ((uVar21 & 0x100) != 0) {
              if (local_18 == -1) {
                if ((uVar2 & 2) == 0) {
                  local_18 = iVar7;
                }
              }
              else if (((-1 < local_18) && (uVar10 = uVar21 & 8, (uVar21 >> 3 & 1) == 0)) &&
                      ((uVar2 & 2) != 0)) {
                if (pcVar12 == (char *)0x0) {
                  unaff_x26 = (char *)substring(__ptr,local_18,iVar7);
                  pcVar12 = (char *)string_quote_removal(unaff_x26,0);
                  cVar3 = *pcVar12;
                  if ((pcVar12 != (char *)0x0) && (cVar3 != '\0')) {
                    if (pcVar12[1] == '\0') {
                      uVar10 = 1;
                    }
                    else if (pcVar12[2] == '\0') {
                      uVar10 = 2;
                    }
                    else {
                      sVar16 = strlen(pcVar12);
                      uVar10 = (uint)sVar16;
                    }
                  }
                  if (cVar3 == *unaff_x26) {
                    strcmp(pcVar12,unaff_x26);
                  }
                  free(unaff_x26);
                  local_34 = uVar10;
                }
                if (uVar8 == 10) {
                  local_18 = iVar7 + 1;
                  uVar21 = uVar21 & 0xfffffeff | 0x80;
                }
                else {
                  local_18 = -1;
                }
              }
            }
          }
          else if ((DAT_004af828 < 2) || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) {
            if (iVar20 <= iVar9) {
              iVar20 = (iVar9 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
              __ptr = (char *)xrealloc(__ptr,(long)iVar20);
            }
            __ptr[lVar23] = cVar4;
            local_14 = 0;
            uVar10 = uVar21;
            goto LAB_00420274;
          }
          if ((((uVar21 & 0x34) == 0x20) && ((((&sh_syntaxtab)[uVar17] & 1) != 0 || (uVar8 == 10))))
             && ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
            if (iVar20 <= iVar9) {
              iVar20 = iVar20 + 0x40 + (iVar9 - iVar20 & 0xffffffc0U);
              __ptr = (char *)xrealloc(__ptr,(long)iVar20);
            }
            __ptr[lVar23] = cVar4;
            uVar10 = FUN_0041f6f8(1);
            if ((uVar8 == uVar10) && ((uVar8 == 0x26 || uVar8 == 0x7c || (uVar8 == 0x3b)))) {
              iVar11 = iVar7 + 2;
              if (iVar20 <= iVar11) {
                iVar20 = iVar20 + 0x40 + (iVar11 - iVar20 & 0xffffffc0U);
                __ptr = (char *)xrealloc(__ptr,(long)iVar20);
              }
              __ptr[iVar9] = cVar4;
            }
            else {
              if (uVar8 < 0x3c) {
                if ((0x800004000000400U >> (uVar13 & 0x3f) & 1) == 0) goto LAB_0042060c;
              }
              else if (uVar8 != 0x7c) {
LAB_0042060c:
                FUN_0041d8c4();
                goto LAB_00420610;
              }
              FUN_0041d8c4();
            }
            uVar10 = uVar21 | 0x10;
            local_14 = 0;
          }
          else {
LAB_00420610:
            uVar10 = uVar21;
            if ((uVar21 >> 4 & 1) == 0) goto LAB_004206fc;
            ppuVar14 = __ctype_b_loc();
            if ((((*ppuVar14)[uVar8 & 0xff] >> 9 & 1) == 0) ||
               ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
              if (((local_14 == 4) && (((uint)(&sh_syntaxtab)[uVar17] >> 1 & 1) != 0)) &&
                 ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
                pcVar1 = __ptr + lVar23 + -4;
                cVar4 = __ptr[lVar23 + -4];
                if (cVar4 == 'c') {
                  iVar11 = strncmp(pcVar1,"case",4);
                  if (iVar11 == 0) {
                    uVar10 = uVar21 & 0xffffffef | 0x40;
                    goto LAB_004206fc;
                  }
                  goto LAB_00420874;
                }
                if (cVar4 == 'e') {
                  iVar11 = strncmp(pcVar1,"esac",4);
                  if (iVar11 == 0) {
                    uVar21 = uVar21 & 0xffffffbf;
                  }
                  else {
                    iVar11 = strncmp(pcVar1,"else",4);
                    if (iVar11 != 0) {
                      __s2 = "elif";
                      goto LAB_00420868;
                    }
                  }
                }
                else {
                  if (cVar4 == 'd') {
                    __s2 = "done";
                  }
                  else {
                    if (cVar4 != 't') goto LAB_00420874;
                    iVar11 = strncmp(pcVar1,"then",4);
                    if (iVar11 == 0) goto LAB_00420848;
                    __s2 = "time";
                  }
LAB_00420868:
                  iVar11 = strncmp(pcVar1,__s2,4);
                  if (iVar11 != 0) goto LAB_00420874;
                }
LAB_00420848:
                uVar21 = uVar21 | 0x10;
LAB_0042084c:
                local_14 = 0;
                uVar10 = uVar21;
              }
              else {
                if (((((uVar21 >> 1 & 1) != 0) && (uVar8 == 0x23)) &&
                    ((local_14 == 0 || ((uVar21 >> 0xb != 0 && (local_28 == 0)))))) &&
                   ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))))
                goto LAB_004206fc;
                if ((uVar21 >> 6 & 1) == 0) {
                  if (((((((*ppuVar14)[uVar8 & 0xff] & 1) != 0) || (uVar8 == 10)) && (local_14 == 2)
                       ) && ((__ptr[lVar23 + -2] == 'd' &&
                             (iVar11 = strncmp(__ptr + lVar23 + -2,"do",2), iVar11 == 0)))) &&
                     ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))))
                  goto LAB_0042084c;
                }
                else if ((uVar8 != 10) &&
                        ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))
                        )) goto LAB_00420874;
                if ((((uint)(&sh_syntaxtab)[uVar17] >> 1 & 1) == 0) &&
                   ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
LAB_00420874:
                  uVar10 = uVar21 & 0xffffffef;
                }
              }
LAB_004206fc:
              if ((((uVar10 & 0x24) == 0x20) && (uVar8 == 0x3c)) &&
                 ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
                if (iVar20 <= iVar9) {
                  iVar20 = iVar20 + 0x40 + (iVar9 - iVar20 & 0xffffffc0U);
                  __ptr = (char *)xrealloc(__ptr,(long)iVar20);
                }
                __ptr[lVar23] = '<';
                uVar13 = FUN_0041f6f8(1);
                uVar22 = uVar13 & 0xffffffff;
                if ((int)uVar13 == -1) break;
                if ((int)uVar13 == 0x3c) {
                  iVar11 = iVar7 + 2;
                  if (iVar20 <= iVar11) {
                    iVar20 = (iVar11 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
                    __ptr = (char *)xrealloc(__ptr,(long)iVar20);
                  }
                  __ptr[iVar9] = '<';
                  iVar9 = FUN_0041f6f8(1);
                  if (iVar9 != -1) {
                    if (iVar9 == 0x2d) {
                      iVar7 = iVar7 + 3;
                      if (iVar20 <= iVar7) {
                        iVar20 = (iVar7 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
                        __ptr = (char *)xrealloc(__ptr,(long)iVar20);
                      }
                      uVar10 = uVar10 | 0x200;
                      __ptr[iVar11] = '-';
                      iVar11 = iVar7;
                    }
                    else {
                      iVar7 = FUN_0041d8c4();
                      if (iVar7 == 0x3c) goto LAB_00420274;
                    }
                    uVar10 = uVar10 | 0x100;
                    local_18 = -1;
                    goto LAB_00420274;
                  }
                  break;
                }
                iVar7 = iVar9;
              }
              else if ((((uVar10 & 6) == 2) && (uVar8 == 0x23)) &&
                      (((((uVar10 >> 4 & 1) != 0 && (local_14 == 0)) ||
                        ((uVar10 >> 0xb != 0 && (local_28 == 0)))) &&
                       ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))
                       ))) {
                uVar10 = uVar10 | 4;
              }
              uVar8 = (uint)uVar22;
              iVar11 = iVar7 + 1;
              cVar4 = (char)uVar22;
              if ((uVar8 == 0x7f || uVar8 == 1) &&
                 ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
                iVar9 = iVar7 + 2;
                if (iVar20 <= iVar9) {
                  iVar20 = (iVar9 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
                  __ptr = (char *)xrealloc(__ptr,(long)iVar20);
                }
                __ptr[iVar7] = '\x01';
                __ptr[iVar11] = cVar4;
                iVar11 = iVar9;
              }
              else {
                if (uVar8 == 0x29) {
                  if (((uVar10 & 0x40) == 0) &&
                     ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))))
                  {
                    local_24 = local_24 + -1;
                  }
                }
                else if ((((uVar10 & 0x40) == 0) && (uVar8 == 0x28)) &&
                        ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))
                        )) {
                  local_24 = local_24 + 1;
                }
                if (iVar20 <= iVar11) {
                  iVar20 = (iVar11 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
                  __ptr = (char *)xrealloc(__ptr,(long)iVar20);
                }
                __ptr[iVar7] = cVar4;
                if (local_24 == 0) goto LAB_00420f28;
                if ((uVar8 == 0x5c) &&
                   ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
                  uVar10 = uVar10 | 8;
                }
                if ((((uint)(&sh_syntaxtab)[uVar22 & 0xff] >> 3 & 1) == 0) ||
                   ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
                  if ((!bVar5) || ((uVar8 != 0x28 && ((uVar8 & 0xffffffdf) != 0x5b))))
                  goto LAB_00420ef0;
                  if ((DAT_004af828 < 2) || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) {
                    if ((uVar10 >> 6 & 1) == 0) {
                      if (uVar8 == 0x28) {
                        local_24 = local_24 + -1;
                        goto LAB_00420e3c;
                      }
LAB_00420eb0:
                      if (uVar8 == 0x7b) {
                        uVar19 = 0x41;
                        uVar18 = 0x7d;
                      }
                      else {
                        if (uVar8 != 0x5b) goto LAB_00420e4c;
                        uVar19 = 0;
                        uVar18 = 0x5d;
                      }
                      unaff_x26 = (char *)FUN_00420f54(0,uVar22,uVar18,&local_8,uVar19);
                    }
                    else {
                      if (uVar8 != 0x28) goto LAB_00420eb0;
LAB_00420e3c:
                      unaff_x26 = (char *)FUN_0041ff70(0,&local_8);
                    }
LAB_00420e4c:
                    if (unaff_x26 == &DAT_004af958) {
LAB_00420c50:
                      free(__ptr);
                      return unaff_x26;
                    }
                    if (local_8 == 0) goto LAB_00420eec;
                    if (iVar20 <= iVar11 + local_8) {
                      iVar20 = ((iVar11 + local_8) - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
                      __ptr = (char *)xrealloc(__ptr,(long)iVar20);
                    }
                    strcpy(__ptr + iVar11,unaff_x26);
                    iVar11 = iVar11 + local_8;
                    goto LAB_00420d6c;
                  }
                  if (uVar8 == 0x24) goto LAB_00420f08;
LAB_00420f4c:
                  bVar5 = false;
                }
                else {
                  if (DAT_004af924 <= DAT_004af920 + 1) {
                    DAT_004af924 = DAT_004af924 + 10;
                    dstack = xrealloc(dstack,(long)DAT_004af924);
                  }
                  *(char *)(dstack + DAT_004af920) = cVar4;
                  DAT_004af920 = DAT_004af920 + 1;
                  if (((!bVar5) || (uVar8 != 0x27)) ||
                     ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0'))))
                  {
                    uVar18 = 0;
                  }
                  else {
                    uVar22 = 0x27;
                    uVar18 = 2;
                  }
                  unaff_x26 = (char *)FUN_00420f54(uVar22,uVar22,uVar22,&local_8,uVar18);
                  DAT_004af920 = DAT_004af920 + -1;
                  if (unaff_x26 == &DAT_004af958) goto LAB_00420c50;
                  if (bVar5) {
                    if (uVar8 == 0x27) {
                      if ((DAT_004af828 < 2) ||
                         (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) {
                        pvVar15 = (void *)ansiexpand(unaff_x26,0,local_8 + -1,&local_4);
                        xfree(unaff_x26);
                        unaff_x26 = (char *)sh_single_quote(pvVar15);
                        free(pvVar15);
                        sVar16 = strlen(unaff_x26);
                        local_8 = (int)sVar16;
                        goto LAB_00420d1c;
                      }
                    }
                    else if ((uVar8 == 0x22) &&
                            ((DAT_004af828 < 2 ||
                             (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
                      pvVar15 = (void *)localeexpand(unaff_x26,0,local_8 + -1,uVar6,&local_4);
                      xfree(unaff_x26);
                      unaff_x26 = (char *)sh_mkdoublequoted(pvVar15,local_4,0);
                      free(pvVar15);
                      local_8 = local_4 + 2;
LAB_00420d1c:
                      iVar11 = iVar7 + -1;
                    }
                  }
                  if (local_8 == 0) {
LAB_00420eec:
                    if (unaff_x26 == (char *)0x0) goto LAB_00420ef0;
                  }
                  else {
                    if (iVar20 <= local_8 + iVar11) {
                      iVar20 = ((local_8 + iVar11) - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
                      __ptr = (char *)xrealloc(__ptr,(long)iVar20);
                    }
                    strcpy(__ptr + iVar11,unaff_x26);
                    iVar11 = iVar11 + local_8;
                  }
LAB_00420d6c:
                  free(unaff_x26);
LAB_00420ef0:
                  if (uVar8 != 0x24) goto LAB_00420f4c;
                  if (1 < DAT_004af828) {
LAB_00420f08:
                    if (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0') goto LAB_00420f4c;
                  }
                  bVar5 = true;
                }
                if (local_24 == 0) {
LAB_00420f28:
                  if (pcVar12 != (char *)0x0) {
                    free(pcVar12);
                  }
                  __ptr[iVar11] = '\0';
                  *param_2 = iVar11;
                  return __ptr;
                }
              }
            }
            else {
              if (iVar20 <= iVar9) {
                iVar20 = (iVar9 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
                __ptr = (char *)xrealloc(__ptr,(long)iVar20);
              }
              __ptr[lVar23] = cVar4;
              local_14 = local_14 + 1;
            }
          }
        }
        else {
          uVar10 = uVar10 & 0xfffffff7;
          if (param_1 == 0x27 || uVar8 != 10) {
            if (iVar20 <= iVar7 + 2) {
              iVar20 = ((iVar7 + 2) - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
              __ptr = (char *)xrealloc(__ptr,(long)iVar20);
            }
            if ((uVar8 == 1) &&
               ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
              __ptr[iVar7] = '\x01';
              iVar7 = iVar7 + 1;
            }
            iVar11 = iVar7 + 1;
            __ptr[iVar7] = cVar4;
          }
          else {
            iVar11 = iVar7 - (uint)(0 < iVar7);
          }
        }
      }
      else {
        iVar11 = iVar7 + 1;
        if (iVar20 <= iVar11) {
          iVar20 = (iVar11 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
          __ptr = (char *)xrealloc(__ptr,(long)iVar20);
        }
        __ptr[iVar7] = cVar4;
        if (((uVar10 >> 2 & 1) != 0) && (uVar8 == 10)) {
          uVar10 = uVar10 & 0xfffffffb;
        }
      }
LAB_00420274:
      iVar7 = iVar11;
    }
    free(__ptr);
    if (pcVar12 != (char *)0x0) {
      free(pcVar12);
    }
    pcVar12 = &DAT_004af958;
    parser_error(uVar6,"unexpected EOF while looking for matching `%c\'",0x29);
    EOF_Reached = 1;
  }
  return pcVar12;
}

