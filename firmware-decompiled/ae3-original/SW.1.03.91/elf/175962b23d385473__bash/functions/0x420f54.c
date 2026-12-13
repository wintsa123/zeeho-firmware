// 功能：功能未能确认；可见对 xmalloc、parser_error 的调用。
// rea decompile_all
// name: FUN_00420f54
// address: 0x420f54
// body: available
// range: 0x420f54-0x421c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00420f54(int param_1,uint param_2,uint param_3,int *param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  bool bVar7;
  uint uVar8;
  uint __c;
  int iVar9;
  char *__ptr;
  ulong uVar10;
  char *pcVar11;
  char *__ptr_00;
  size_t sVar12;
  void *__ptr_01;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  int iVar16;
  char *unaff_x22;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int local_1c;
  int local_8;
  int local_4;
  
  iVar19 = (int)param_5 >> 6;
  if (((param_5 >> 3 & 1) == 0) || (param_1 == 0x60 || param_1 == 0x27)) {
    uVar18 = 0;
    if (param_1 == 0x22) goto LAB_00421090;
  }
  else {
    if (param_1 == 0x22) {
LAB_00421090:
      uVar18 = 0;
      uVar8 = 4;
      goto LAB_00420fc8;
    }
    uVar18 = (uint)((param_5 & 4) == 0) << 1;
  }
  uVar8 = param_5 & 4;
LAB_00420fc8:
  bVar5 = false;
  bVar4 = false;
  __ptr = (char *)xmalloc(0x40);
  uVar6 = line_number;
  iVar16 = 0x40;
  local_1c = 1;
  iVar20 = 0;
  do {
    uVar10 = FUN_0041f6f8(param_1 != 0x27 && !bVar4);
    cVar3 = (char)uVar10;
    __c = (uint)uVar10;
    if (__c == 0xffffffff) {
      free(__ptr);
      parser_error(uVar6,"unexpected EOF while looking for matching `%c\'",param_3);
      EOF_Reached = 1;
      return &DAT_004af958;
    }
    if (((__c == 10) && (interactive != 0)) && (bash_input - 1U < 2)) {
      FUN_0041f5dc();
    }
    if (uVar18 >> 2 == 0) {
      if ((((uVar18 == 2) && (__c == 0x23)) &&
          ((iVar20 == 0 ||
           (((byte)__ptr[(long)iVar20 + -1] == 10 ||
            (((uint)(&sh_syntaxtab)[(int)(uint)(byte)__ptr[(long)iVar20 + -1]] >> 0xd & 1) != 0)))))
          ) && ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
        uVar18 = 6;
      }
      if (bVar4) {
        bVar4 = false;
        if (param_1 == 0x27 || __c != 10) {
          if (iVar16 <= iVar20 + 2) {
            iVar16 = ((iVar20 + 2) - iVar16 & 0xffffffc0U) + iVar16 + 0x40;
            __ptr = (char *)xrealloc(__ptr,(long)iVar16);
          }
          if ((__c == 1) &&
             ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
            __ptr[iVar20] = '\x01';
            iVar20 = iVar20 + 1;
          }
          __ptr[iVar20] = cVar3;
          iVar17 = iVar20 + 1;
        }
        else {
          iVar17 = iVar20 - (uint)(0 < iVar20);
        }
      }
      else {
        iVar17 = iVar20 + 1;
        if (((parser_state >> 0x12 & 1) == 0) || (param_2 != 0x27)) {
          if (__c != 1 && __c != 0x7f) goto LAB_00421300;
LAB_004212a0:
          if ((DAT_004af828 < 2) || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) {
            iVar9 = iVar20 + 2;
            if (iVar16 <= iVar9) {
              iVar16 = (iVar9 - iVar16 & 0xffffffc0U) + iVar16 + 0x40;
              __ptr = (char *)xrealloc(__ptr,(long)iVar16);
            }
            __ptr[iVar20] = '\x01';
            __ptr[iVar17] = cVar3;
            iVar17 = iVar9;
            goto LAB_00421114;
          }
          if (__c == param_3) {
LAB_0042131c:
            if (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0') goto LAB_00421330;
          }
LAB_00421bac:
          if (((((param_2 != param_3) && (bVar5)) && (param_2 == 0x7b && __c == param_2)) &&
              ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) ||
             ((((param_5 & 1) == 0 && (__c == param_2)) &&
              ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))))) {
            local_1c = local_1c + 1;
          }
        }
        else {
          if (!(__c != 1 && __c != 0x7f)) {
            if ((1 < DAT_004af828) && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0'))
            goto LAB_004212a0;
            if (iVar16 <= iVar17) {
              iVar16 = iVar16 + 0x40 + (iVar17 - iVar16 & 0xffffffc0U);
              __ptr = (char *)xrealloc(__ptr,(long)iVar16);
            }
            __ptr[iVar20] = cVar3;
            goto LAB_00421114;
          }
LAB_00421300:
          if (__c != param_3) goto LAB_00421bac;
          if (1 < DAT_004af828) goto LAB_0042131c;
LAB_00421330:
          local_1c = local_1c + -1;
        }
        if (iVar16 <= iVar17) {
          iVar16 = (iVar17 - iVar16 & 0xffffffc0U) + iVar16 + 0x40;
          __ptr = (char *)xrealloc(__ptr,(long)iVar16);
        }
        __ptr[iVar20] = cVar3;
        if (local_1c == 0) goto LAB_00421b90;
        if (param_2 == 0x27) {
          if ((((param_5 >> 1 & 1) != 0) && (__c == 0x5c)) &&
             ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
            bVar4 = true;
          }
          goto LAB_00421114;
        }
        if ((__c == 0x5c) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          bVar4 = true;
        }
        if ((param_5 >> 6 & 1) != 0) {
          bVar7 = iVar19 != 1;
          if ((((__c == 0x25 && !bVar7) && (1 < iVar17)) &&
              ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) ||
             (((__c == 0x23 && !bVar7 && (1 < iVar17)) &&
              ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))))) {
LAB_00421664:
            iVar19 = 0x40;
          }
          else if (((__c != 0x2f || bVar7) || (iVar17 < 2)) ||
                  ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
            if (((__c == 0x5e && !bVar7) && (1 < iVar17)) &&
               ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))))
            goto LAB_00421664;
            if (__c != 0x2c || bVar7) {
              if (iVar19 == 1) goto LAB_0042154c;
              if ((iVar19 != 2) || (pcVar11 = strchr("#%^,~:-=?+/",__c), pcVar11 != (char *)0x0))
              goto LAB_00421588;
              if (DAT_004af828 < 2) {
                iVar19 = 4;
                goto LAB_00421588;
              }
              cVar1 = *(char *)(DAT_004af858 + DAT_004af828 + -1);
              iVar9 = 4;
LAB_00421584:
              if (cVar1 != '\0') {
                iVar19 = iVar9;
              }
            }
            else {
              if ((1 < iVar17) &&
                 ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))))
              goto LAB_00421664;
LAB_0042154c:
              pcVar11 = strchr("#%^,~:-=?+/",__c);
              if (pcVar11 != (char *)0x0) {
                if (1 < DAT_004af828) {
                  cVar1 = *(char *)(DAT_004af858 + DAT_004af828 + -1);
                  iVar9 = 2;
                  goto LAB_00421584;
                }
                iVar19 = 2;
              }
            }
          }
          else {
            iVar19 = 0x80;
          }
        }
LAB_00421588:
        if ((((posixly_correct == 0) || (shell_compatibility_level < 0x2a)) ||
            (iVar19 == 0x40 || iVar19 == 0x80)) || (((param_5 & 0x44) != 0x44 || (__c != 0x27)))) {
          if (param_2 == param_3) {
            if ((param_2 == 0x22 && __c == 0x60) &&
               ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
              unaff_x22 = (char *)FUN_00420f54(0,0x60,0x60,&local_8,uVar8);
              if (unaff_x22 == &DAT_004af958) goto LAB_0042177c;
              if (local_8 == 0) {
                if (unaff_x22 == (char *)0x0) goto LAB_00421a34;
              }
              else {
                if (iVar16 <= iVar17 + local_8) {
                  iVar16 = iVar16 + 0x40 + ((iVar17 + local_8) - iVar16 & 0xffffffc0U);
                  __ptr = (char *)xrealloc(__ptr,(long)iVar16);
                }
                strcpy(__ptr + iVar17,unaff_x22);
                iVar17 = iVar17 + local_8;
              }
              free(unaff_x22);
              goto LAB_00421a34;
            }
            if (param_3 != 0x60) goto LAB_00421a48;
          }
          else {
LAB_0042168c:
            if ((((uint)(&sh_syntaxtab)[uVar10 & 0xff] >> 3 & 1) == 0) ||
               ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
              if (((param_5 & 0x60) == 0) || (!bVar5)) goto LAB_00421b58;
              if (__c == 0x28 || __c == 0x7b) {
LAB_00421a80:
                if (__c == param_2) {
LAB_00421a8c:
                  local_1c = local_1c + -1;
                }
                if (__c == 0x28) {
                  unaff_x22 = (char *)FUN_0041ff70(0,&local_8);
                }
                else {
                  if (__c == 0x7b) {
                    uVar10 = uVar10 & 0xffffffff;
                    uVar15 = 0x7d;
                    uVar2 = uVar8 | 0x41;
                    goto LAB_00421b2c;
                  }
                  if (__c == 0x5b) goto LAB_00421b40;
                }
              }
              else {
                if (__c != 0x5b) goto LAB_00421b58;
                if (param_2 == 0x5b) goto LAB_00421a8c;
LAB_00421b40:
                uVar15 = 0x5d;
                uVar10 = 0x5b;
                uVar2 = uVar8;
LAB_00421b2c:
                unaff_x22 = (char *)FUN_00420f54(0,uVar10,uVar15,&local_8,uVar2);
              }
              if (unaff_x22 == &DAT_004af958) {
LAB_0042177c:
                free(__ptr);
                return unaff_x22;
              }
              if (local_8 == 0) goto LAB_00421b54;
              if (iVar16 <= iVar17 + local_8) {
                iVar16 = ((iVar17 + local_8) - iVar16 & 0xffffffc0U) + iVar16 + 0x40;
                __ptr = (char *)xrealloc(__ptr,(long)iVar16);
              }
              strcpy(__ptr + iVar17,unaff_x22);
              iVar17 = iVar17 + local_8;
            }
            else {
              if (DAT_004af924 <= DAT_004af920 + 1) {
                DAT_004af924 = DAT_004af924 + 10;
                dstack = xrealloc(dstack,(long)DAT_004af924);
              }
              *(char *)(dstack + DAT_004af920) = cVar3;
              DAT_004af920 = DAT_004af920 + 1;
              if (((!bVar5) || (__c != 0x27)) ||
                 ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
                uVar14 = uVar10 & 0xffffffff;
                uVar13 = uVar10 & 0xffffffff;
                uVar10 = uVar10 & 0xffffffff;
                uVar2 = uVar8;
              }
              else {
                uVar14 = 0x27;
                uVar13 = 0x27;
                uVar10 = 0x27;
                uVar2 = uVar8 | 2;
              }
              unaff_x22 = (char *)FUN_00420f54(uVar10,uVar13,uVar14,&local_8,uVar2);
              DAT_004af920 = DAT_004af920 + -1;
              if (unaff_x22 == &DAT_004af958) goto LAB_0042177c;
              if (bVar5) {
                if (__c == 0x27) {
                  if (((extended_quote != 0) || (uVar8 == 0)) &&
                     ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))))
                  {
                    __ptr_00 = (char *)ansiexpand(unaff_x22,0,local_8 + -1,&local_4);
                    xfree(unaff_x22);
                    if (shell_compatibility_level < 0x2b) {
                      if (uVar8 == 0) goto LAB_00421830;
                    }
                    else if ((uVar8 == 0) || ((iVar19 == 0x80 && ((param_5 & 0x40) != 0)))) {
LAB_00421830:
                      pcVar11 = (char *)sh_single_quote(__ptr_00);
                      free(__ptr_00);
                      sVar12 = strlen(pcVar11);
                      local_8 = (int)sVar12;
                      goto LAB_0042184c;
                    }
                    local_8 = local_4;
                    goto LAB_00421864;
                  }
                }
                else if (((__c == 0x22) && ((extended_quote != 0 || (uVar8 == 0)))) &&
                        ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))
                        )) {
                  __ptr_01 = (void *)localeexpand(unaff_x22,0,local_8 + -1,uVar6,&local_4);
                  xfree(unaff_x22);
                  pcVar11 = (char *)sh_mkdoublequoted(__ptr_01,local_4,0);
                  free(__ptr_01);
                  local_8 = local_4 + 2;
LAB_0042184c:
                  __ptr_00 = pcVar11;
LAB_00421864:
                  iVar17 = iVar20 + -1;
                  unaff_x22 = __ptr_00;
                }
              }
              if (local_8 == 0) {
LAB_00421b54:
                if (unaff_x22 == (char *)0x0) goto LAB_00421b58;
              }
              else {
                if (iVar16 <= local_8 + iVar17) {
                  iVar16 = ((local_8 + iVar17) - iVar16 & 0xffffffc0U) + iVar16 + 0x40;
                  __ptr = (char *)xrealloc(__ptr,(long)iVar16);
                }
                strcpy(__ptr + iVar17,unaff_x22);
                iVar17 = iVar17 + local_8;
              }
            }
            free(unaff_x22);
          }
LAB_00421b58:
          if (__c == 0x24) {
            if (1 < DAT_004af828) {
LAB_00421b70:
              if (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0') goto LAB_00421a34;
            }
            bVar5 = true;
          }
          else {
LAB_00421a34:
            bVar5 = false;
          }
          if (local_1c == 0) {
LAB_00421b90:
            __ptr[iVar17] = '\0';
            *param_4 = iVar17;
            return __ptr;
          }
        }
        else if ((1 < DAT_004af828) && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')) {
          if (param_2 != param_3) goto LAB_0042168c;
          if (param_2 != 0x60) {
LAB_00421a48:
            if ((!bVar5) || ((__c != 0x28 && ((__c & 0xffffffdf) != 0x5b)))) goto LAB_00421b58;
            if ((DAT_004af828 < 2) || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))
            goto LAB_00421a80;
            if (__c != 0x24) goto LAB_00421a34;
            goto LAB_00421b70;
          }
          goto LAB_00421a34;
        }
      }
    }
    else {
      iVar17 = iVar20 + 1;
      if (iVar16 <= iVar17) {
        iVar16 = (iVar17 - iVar16 & 0xffffffc0U) + iVar16 + 0x40;
        __ptr = (char *)xrealloc(__ptr,(long)iVar16);
      }
      __ptr[iVar20] = cVar3;
      if (__c == 10) {
        uVar18 = uVar18 & 0xfffffffb;
      }
    }
LAB_00421114:
    iVar20 = iVar17;
  } while( true );
}

