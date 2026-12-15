// 功能：功能未能确认；可见对 make_cond_command、parser_error 的调用。
// rea decompile_all
// name: FUN_00421d40
// address: 0x421d40
// body: available
// range: 0x421d40-0x423de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42320c to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_00421d40(void)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined *__ptr;
  void *pvVar16;
  long lVar17;
  size_t sVar18;
  char *pcVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined4 *puVar24;
  undefined8 uVar25;
  ulong uVar26;
  long lVar27;
  char *pcVar28;
  char cVar29;
  ulong uVar30;
  long *plVar31;
  int local_10;
  int local_c;
  long local_8;
  
  puVar20 = DAT_004af930;
  if (DAT_004af938 != 0) {
    if (DAT_004af938 - 0x119 < 2) {
      DAT_004af930 = (undefined8 *)0x0;
      yylval = puVar20;
    }
    uVar9 = DAT_004af938;
    DAT_004af938 = 0;
    return uVar9;
  }
  if ((parser_state & 0x300) == 0x100) {
    parser_state = parser_state | 0x200;
    DAT_004af92c = extended_glob;
    DAT_004afb98 = line_number;
    FUN_00424310();
    yylval = (undefined8 *)make_cond_command();
    if (DAT_004afb9c == 0x112) {
      DAT_004af938 = DAT_004afb9c;
      parser_state = parser_state & 0xfffffcff;
      return 0x11f;
    }
    if (EOF_Reached == 0) {
      if (DAT_004afb9c == 0x113) {
        return 0xffffffff;
      }
      pvVar16 = (void *)FUN_0041dfc8();
      if (pvVar16 != (void *)0x0) {
        parser_error(DAT_004afb98,"syntax error in conditional expression: unexpected token `%s\'",
                     pvVar16);
        free(pvVar16);
        return 0xffffffff;
      }
      pcVar19 = "syntax error in conditional expression";
    }
    else {
      if (DAT_004afb9c == 0x113) {
        return 0xffffffff;
      }
      pcVar19 = "unexpected EOF while looking for `]]\'";
    }
    parser_error(DAT_004afb98,pcVar19);
    return 0xffffffff;
  }
LAB_00421dd8:
  do {
    uVar15 = FUN_0041f6f8(1);
    uVar9 = (uint)uVar15;
    if (uVar9 == 0xffffffff) {
      EOF_Reached = 1;
      return 0x130;
    }
  } while (((uint)(&sh_syntaxtab)[uVar15 & 0xff] >> 0xd & 1) != 0);
  if (uVar9 == 0x23) {
    if (((interactive == 0) || (interactive_comments != 0)) &&
       ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0'))))
    goto LAB_00421e3c;
  }
  else if (uVar9 == 10) goto LAB_00421e60;
  if ((parser_state >> 0x10 & 1) == 0) {
    if (((((&sh_syntaxtab)[uVar15 & 0xff] & 1) != 0) && ((parser_state >> 4 & 1) == 0)) &&
       ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
      if ((uVar9 & 0xfffffffd) == 0x3c) {
        parser_state = parser_state & 0xfffffffd;
      }
      if (((parser_state >> 6 & 1) == 0) || (uVar9 != shell_eof_token)) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      parser_state = parser_state & 0xffffbfff;
      uVar26 = FUN_0041f6f8(uVar21);
      uVar30 = uVar26 & 0xffffffff;
      uVar13 = (uint)uVar26;
      if (uVar9 == uVar13) {
        if (uVar9 == 0x3b) {
          parser_state = parser_state & 0xfffffffd | 1;
          iVar10 = FUN_0041f6f8(1);
          if ((iVar10 == 0x26) &&
             ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
            return 0x129;
          }
          FUN_0041d8c4();
          return 0x127;
        }
        if ((int)uVar9 < 0x3c) {
          if (uVar9 == 0x26) {
            return 0x120;
          }
          if (uVar9 == 0x28) {
            if (DAT_004af83c == 0x109) {
              DAT_004af974 = line_number;
              iVar10 = FUN_00421c04(&local_8);
              if (iVar10 == 1) {
                plVar31 = (long *)alloc_word_desc();
                *plVar31 = local_8;
                yylval = (undefined8 *)make_word_list(plVar31,0);
                return 0x11e;
              }
              return 0xffffffff;
            }
            iVar10 = FUN_0041deec();
            if (iVar10 != 0) {
              iVar10 = FUN_00421c04(&local_8);
              if (iVar10 == 1) {
                plVar31 = (long *)alloc_word_desc();
                *plVar31 = local_8;
                *(undefined4 *)(plVar31 + 1) = 0x80032;
                yylval = (undefined8 *)make_word_list(plVar31,0);
                return 0x11d;
              }
              if (iVar10 != 0) {
                return 0xffffffff;
              }
              FUN_0041dbb4(local_8,0,0);
              *(undefined4 *)(pushed_string_list + 0x34) = 2;
              if ((parser_state & 1) == 0) {
                parser_state = parser_state | 0x20;
                return 0x28;
              }
              return 0x28;
            }
          }
        }
        else {
          if (uVar9 == 0x3e) {
            return 0x122;
          }
          if (uVar9 == 0x7c) {
            return 0x121;
          }
          if (uVar9 == 0x3c) {
            iVar10 = FUN_0041f6f8(1);
            if (iVar10 == 0x2d) {
              if ((DAT_004af828 < 2) || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) {
                return 0x12a;
              }
            }
            else if ((iVar10 == 0x3c) &&
                    ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
              return 0x125;
            }
            FUN_0041d8c4();
            return 0x123;
          }
        }
      }
      else {
        bVar8 = uVar13 == 0x26;
        if ((uVar9 == 0x3c && bVar8) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          return 0x124;
        }
        if ((uVar9 == 0x3e && bVar8) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          return 0x126;
        }
        if ((uVar9 == 0x3c && uVar13 == 0x3e) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          return 0x12d;
        }
        if ((uVar13 == 0x7c && uVar9 == 0x3e) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          return 0x12e;
        }
        if ((uVar9 == 0x26 && uVar13 == 0x3e) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          iVar10 = FUN_0041f6f8(1);
          if ((iVar10 == 0x3e) &&
             ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
            return 300;
          }
          FUN_0041d8c4();
          return 299;
        }
        if ((uVar9 == 0x7c && bVar8) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          return 0x12f;
        }
        if ((uVar9 == 0x3b && bVar8) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          parser_state = parser_state & 0xfffffffd | 1;
          return 0x128;
        }
      }
      iVar10 = (int)uVar30;
      FUN_0041d8c4(uVar30 & 0xffffffff);
      if (uVar9 == 0x29) {
        if (((DAT_004af83c == 0x28) && (DAT_004af840 == 0x119)) &&
           ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
          parser_state = parser_state & 0xfffffffd | 4;
          DAT_004af978 = line_number;
        }
LAB_00422150:
        if ((((parser_state & 1) == 0) || (uVar9 != 0x29)) ||
           ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
          if ((((parser_state >> 5 & 1) != 0) && (uVar9 == 0x29)) &&
             ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
            parser_state = parser_state & 0xffffffdf;
          }
        }
        else {
          parser_state = parser_state & 0xfffffffe;
        }
      }
      else {
        if (((uVar9 != 0x28) || ((parser_state & 1) != 0)) ||
           ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0'))))
        goto LAB_00422150;
        parser_state = parser_state | 0x20;
      }
      if (((posixly_correct == 0) && ((uVar9 & 0xfffffffd) == 0x3c)) && (iVar10 == 0x28))
      goto LAB_00421eac;
      if (DAT_004af828 < 2) {
        return uVar9;
      }
      if (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0') {
        return uVar9;
      }
    }
    if ((uVar9 == 0x2d) && ((DAT_004af83c & 0xfffffffd) == 0x124)) {
      if (DAT_004af828 < 2) {
        return 0x2d;
      }
      if (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0') {
        return 0x2d;
      }
    }
  }
LAB_00421eac:
  if (DAT_004af970 < 0x1f0) {
    DAT_004af970 = 0x1f0;
    DAT_004af980 = (char *)xrealloc(DAT_004af980,0x1f0);
  }
  bVar8 = uVar9 - 0x30 < 10;
  bVar3 = false;
  bVar4 = false;
  iVar10 = 0;
  uVar9 = 0;
  bVar5 = false;
LAB_00421f10:
  uVar26 = uVar15 & 0xffffffff;
  uVar13 = (uint)uVar15;
  if (uVar9 != 0) {
    uVar9 = 0;
LAB_004233e8:
    if (DAT_004af970 <= iVar10 + 1) {
      do {
        DAT_004af970 = DAT_004af970 + 0x200;
      } while (DAT_004af970 <= iVar10 + 1);
      DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
    }
LAB_00421ff0:
    DAT_004af980[iVar10] = (char)uVar26;
    iVar10 = iVar10 + 1;
    bVar4 = (bool)(bVar4 | uVar13 == 0x24);
    bVar8 = (bool)(uVar13 - 0x30 < 10 & bVar8);
    goto LAB_004226fc;
  }
  if (DAT_004af920 == 0) {
    cVar29 = '\0';
  }
  else {
    cVar29 = *(char *)(dstack + DAT_004af920 + -1);
  }
  if ((uVar13 == 0x5c) &&
     ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
    iVar11 = FUN_0041f6f8(0);
    if (iVar11 != 10) {
      iVar12 = FUN_0041d8c4();
      if (cVar29 == '`' || cVar29 == '\0') {
        uVar9 = 1;
      }
      else if ((cVar29 == '\"' && iVar12 < 0) == (cVar29 != '\"')) {
        uVar9 = (uint)(&sh_syntaxtab)[iVar11] >> 6 & 1;
      }
      bVar3 = true;
LAB_00421f98:
      if (uVar13 != 0x7f && uVar13 != 1) goto LAB_004233e8;
      if (DAT_004af970 <= iVar10 + 2) {
        do {
          DAT_004af970 = DAT_004af970 + 0x200;
        } while (DAT_004af970 <= iVar10 + 2);
        DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
      }
      DAT_004af980[iVar10] = '\x01';
      iVar10 = iVar10 + 1;
      goto LAB_00421ff0;
    }
LAB_0042270c:
    if ((interactive != 0) && (bash_input - 1U < 2)) {
      FUN_0041f5dc();
    }
  }
  else {
    cVar1 = (char)uVar15;
    bVar6 = false;
    if ((((uint)(&sh_syntaxtab)[uVar15 & 0xff] >> 3 & 1) == 0) ||
       ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
      if (((parser_state >> 0x10 & 1) != 0) && (uVar13 == 0x28 || uVar13 == 0x7c)) {
        if (DAT_004af828 < 2) {
          if (uVar13 == 0x7c) goto LAB_00421f98;
        }
        else {
          if (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0') goto LAB_00422774;
          if (uVar13 == 0x7c) goto LAB_004233e8;
        }
        if (DAT_004af924 <= DAT_004af920 + 1) {
          DAT_004af924 = DAT_004af924 + 10;
          dstack = xrealloc(dstack,(long)DAT_004af924);
        }
        *(char *)(dstack + DAT_004af920) = cVar1;
        DAT_004af920 = DAT_004af920 + 1;
        pcVar19 = (char *)FUN_00420f54(cVar29,0x28,0x29,&local_10,0);
        DAT_004af920 = DAT_004af920 + -1;
        if (pcVar19 == &DAT_004af958) {
          return 0xffffffff;
        }
        iVar11 = local_10 + 2 + iVar10;
        if (DAT_004af970 <= iVar11) {
          do {
            DAT_004af970 = DAT_004af970 + 0x200;
          } while (DAT_004af970 <= iVar11);
          DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
        }
        pcVar28 = DAT_004af980;
        DAT_004af980[iVar10] = cVar1;
        strcpy(pcVar28 + (iVar10 + 1),pcVar19);
        iVar11 = local_10;
        free(pcVar19);
        iVar10 = iVar10 + 1 + iVar11;
        uVar9 = 0;
        bVar4 = false;
        bVar8 = bVar6;
        goto LAB_004226fc;
      }
LAB_00422774:
      if ((((extended_glob == 0) || (0x1f < uVar13 - 0x21)) ||
          ((0xc0000601UL >> ((ulong)(uVar13 - 0x21) & 0x3f) & 1) == 0)) ||
         ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
LAB_00422a00:
        if ((uVar13 & 0xfffffffd) == 0x3c || uVar13 == 0x24) {
          uVar14 = FUN_0041f6f8(1);
          uVar7 = line_number;
          uVar30 = (ulong)uVar14;
          if (uVar14 == 0x28) {
LAB_00422a48:
            if ((DAT_004af828 < 2) || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) {
              if (uVar14 == 0x7b) {
                uVar25 = 0x41;
                uVar23 = 0x7d;
                uVar21 = 0x7b;
LAB_00422a80:
                pcVar19 = (char *)FUN_00420f54(cVar29,uVar21,uVar23,&local_10,uVar25);
              }
              else {
                if (uVar14 != 0x28) {
                  uVar25 = 0;
                  uVar23 = 0x5d;
                  uVar21 = 0x5b;
                  goto LAB_00422a80;
                }
                if (DAT_004af924 <= DAT_004af920 + 1) {
                  DAT_004af924 = DAT_004af924 + 10;
                  dstack = xrealloc(dstack,(long)DAT_004af924);
                }
                *(undefined1 *)(dstack + DAT_004af920) = 0x28;
                DAT_004af920 = DAT_004af920 + 1;
                pcVar19 = (char *)FUN_0041ff70(cVar29,&local_10);
                DAT_004af920 = DAT_004af920 + -1;
              }
              if (pcVar19 == &DAT_004af958) {
                return 0xffffffff;
              }
              iVar11 = local_10 + 3 + iVar10;
              if (DAT_004af970 <= iVar11) {
                do {
                  DAT_004af970 = DAT_004af970 + 0x200;
                } while (DAT_004af970 <= iVar11);
                DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
              }
              pcVar28 = DAT_004af980;
              DAT_004af980[iVar10] = cVar1;
              pcVar28[iVar10 + 1] = (char)uVar14;
              strcpy(pcVar28 + (iVar10 + 2),pcVar19);
              iVar11 = local_10;
              free(pcVar19);
              iVar10 = iVar10 + 2 + iVar11;
              uVar9 = 0;
              bVar4 = true;
              bVar8 = bVar6;
              goto LAB_004226fc;
            }
LAB_00422bac:
            if (((uVar13 == 0x24) && (uVar14 == 0x27 || uVar14 == 0x22)) &&
               ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
              if (DAT_004af924 <= DAT_004af920 + 1) {
                DAT_004af924 = DAT_004af924 + 10;
                dstack = xrealloc(dstack,(long)DAT_004af924);
              }
              *(char *)(dstack + DAT_004af920) = (char)uVar14;
              DAT_004af920 = DAT_004af920 + 1;
              __ptr = (undefined *)
                      FUN_00420f54(uVar14,uVar14,uVar14,&local_10,(ulong)(uVar14 == 0x27) << 1);
              DAT_004af920 = DAT_004af920 + -1;
              if (__ptr == &DAT_004af958) {
                return 0xffffffff;
              }
              if (uVar14 == 0x27) {
                pvVar16 = (void *)ansiexpand(__ptr,0,local_10 + -1,&local_c);
                free(__ptr);
                pcVar19 = (char *)sh_single_quote(pvVar16);
                free(pvVar16);
                sVar18 = strlen(pcVar19);
                local_c = (int)sVar18;
              }
              else {
                pvVar16 = (void *)localeexpand(__ptr,0,local_10 + -1,uVar7,&local_c);
                free(__ptr);
                pcVar19 = (char *)sh_mkdoublequoted(pvVar16,local_c,0);
                free(pvVar16);
                local_c = local_c + 2;
              }
              iVar11 = local_c + 1 + iVar10;
              if (DAT_004af970 <= iVar11) {
                do {
                  DAT_004af970 = DAT_004af970 + 0x200;
                } while (DAT_004af970 <= iVar11);
                DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
              }
              bVar8 = false;
              bVar3 = true;
              strcpy(DAT_004af980 + iVar10,pcVar19);
              iVar10 = iVar10 + local_c;
              free(pcVar19);
              goto LAB_00422d28;
            }
          }
          else {
            if ((uVar14 & 0xffffffdf) != 0x5b) goto LAB_00422bac;
            if (uVar13 == 0x24) goto LAB_00422a48;
          }
          if ((uVar14 == 0x24 && uVar13 == 0x24) &&
             ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
            if (DAT_004af970 <= iVar10 + 3) {
              do {
                DAT_004af970 = DAT_004af970 + 0x200;
              } while (DAT_004af970 <= iVar10 + 3);
              DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
            }
            pcVar19 = DAT_004af980;
            bVar8 = false;
            bVar4 = true;
            iVar11 = iVar10 + 1;
            DAT_004af980[iVar10] = '$';
            iVar10 = iVar10 + 2;
            pcVar19[iVar11] = '$';
            goto LAB_00422d28;
          }
LAB_00422e3c:
          FUN_0041d8c4(uVar30);
        }
        else {
          if (uVar13 == 0x5b) {
            if (iVar10 < 1) {
              if (iVar10 == 0) {
                uVar14 = parser_state >> 0xd & 1;
                goto joined_r0x0042303c;
              }
            }
            else {
              uVar30 = (ulong)parser_state;
              if (((DAT_004af83c == 0x11a) ||
                  (((((parser_state >> 0x13 & 1) != 0 && ((DAT_004af83c & 0xfffffffd) != 0x3c)) &&
                    ((0xc < DAT_004af83c - 0x122 ||
                     ((0x1b1fUL >> ((ulong)(DAT_004af83c - 0x122) & 0x3f) & 1) == 0)))) ||
                   ((2 < DAT_004af83c - 0x127 && (iVar11 = FUN_0041deec(), iVar11 != 0)))))) &&
                 (pcVar19 = DAT_004af980, (uVar30 & 1) == 0)) {
                cVar1 = DAT_004af980[iVar10];
                DAT_004af980[iVar10] = '\0';
                uVar14 = legal_identifier(pcVar19);
                pcVar19[iVar10] = cVar1;
joined_r0x0042303c:
                if ((uVar14 != 0) &&
                   ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
                  pcVar19 = (char *)FUN_00420f54(cVar29,0x5b,0x5d,&local_10,0x20);
                  if (pcVar19 == &DAT_004af958) {
                    return 0xffffffff;
                  }
                  iVar11 = local_10 + 2 + iVar10;
                  if (DAT_004af970 <= iVar11) {
                    do {
                      DAT_004af970 = DAT_004af970 + 0x200;
                    } while (DAT_004af970 <= iVar11);
                    DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
                  }
                  pcVar28 = DAT_004af980;
                  DAT_004af980[iVar10] = '[';
                  strcpy(pcVar28 + (iVar10 + 1),pcVar19);
                  iVar10 = iVar10 + 1 + local_10;
                  free(pcVar19);
                  goto LAB_004228f0;
                }
              }
            }
          }
          if (uVar13 == 0x3d && 0 < iVar10) {
            uVar30 = (ulong)parser_state;
            if ((DAT_004af83c == 0x11a) ||
               ((((parser_state >> 0x13 & 1) != 0 && ((DAT_004af83c & 0xfffffffd) != 0x3c)) &&
                ((0xc < DAT_004af83c - 0x122 ||
                 ((0x1b1fUL >> ((ulong)(DAT_004af83c - 0x122) & 0x3f) & 1) == 0)))))) {
LAB_0042309c:
              uVar14 = (uint)uVar30;
              if ((uVar30 & 1) != 0) goto LAB_004230a0;
            }
            else {
              uVar14 = parser_state;
              if (2 < DAT_004af83c - 0x127) {
                iVar11 = FUN_0041deec();
                uVar14 = (uint)uVar30;
                if (iVar11 != 0) goto LAB_0042309c;
              }
LAB_004230a0:
              if ((uVar14 >> 0xe & 1) == 0) goto LAB_00422e40;
            }
            pcVar19 = DAT_004af980;
            lVar17 = (long)iVar10;
            lVar27 = lVar17 + 1;
            cVar29 = DAT_004af980[lVar27];
            cVar1 = DAT_004af980[lVar17];
            DAT_004af980[lVar17] = '=';
            pcVar19[lVar27] = '\0';
            iVar11 = assignment(pcVar19,parser_state >> 0xd & 1);
            pcVar19[lVar17] = cVar1;
            pcVar19[lVar27] = cVar29;
            if ((iVar11 != 0) &&
               ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) {
              uVar30 = FUN_0041f6f8(1);
              uVar22 = parser_state;
              pcVar19 = DAT_004af980;
              iVar11 = DAT_004af970;
              uVar7 = line_number;
              uVar14 = DAT_004af83c;
              if (((int)uVar30 != 0x28) ||
                 ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0'))))
              goto LAB_00422e3c;
              plVar31 = (long *)0x0;
              DAT_004af970 = 0;
              DAT_004af980 = (char *)0x0;
              DAT_004af83c = 0x119;
              parser_state = parser_state | 0x2000;
              while (iVar12 = FUN_00421d40(), iVar12 != 0x29) {
                if (iVar12 == 10) {
                  if ((interactive != 0) && (bash_input - 1U < 2)) {
                    FUN_0041f5dc();
                  }
                }
                else {
                  if (1 < iVar12 - 0x119U) {
                    current_token = iVar12;
                    if (iVar12 == 0x130) {
                      parser_error(uVar7,"unexpected EOF while looking for matching `)\'");
                    }
                    else {
                      FUN_0041e0c0();
                      reset_parser();
                    }
                    if (plVar31 != (long *)0x0) {
                      dispose_words(plVar31);
                    }
                    plVar31 = (long *)0x4af960;
                    break;
                  }
                  plVar31 = (long *)make_word_list(yylval,plVar31);
                }
              }
              if (DAT_004af980 != (char *)0x0) {
                free(DAT_004af980);
              }
              parser_state = parser_state & 0xffffdfff;
              DAT_004af970 = iVar11;
              DAT_004af980 = pcVar19;
              if (plVar31 == (long *)0x4af960) {
                uVar21 = 1;
                last_command_exit_value = 1;
                DAT_004af83c = 10;
                if ((interactive_shell != 0) || (posixly_correct == 0)) {
                  uVar21 = 2;
                }
                    /* WARNING: Subroutine does not return */
                jump_to_top_level(uVar21);
              }
              DAT_004af83c = uVar14;
              if (plVar31 == (long *)0x0) {
LAB_004232cc:
                local_10 = 0;
                pcVar19 = (char *)0x0;
              }
              else {
                if (*plVar31 != 0) {
                  plVar31 = (long *)list_reverse(plVar31);
                }
                pcVar19 = (char *)string_list(plVar31);
                dispose_words(plVar31);
                if (pcVar19 == (char *)0x0) goto LAB_004232cc;
                if (*pcVar19 == '\0') {
                  local_10 = 0;
                }
                else {
                  sVar18 = strlen(pcVar19);
                  local_10 = (int)sVar18;
                }
              }
              if ((uVar22 >> 0xe & 1) != 0) {
                parser_state = parser_state | 0x4000;
              }
              iVar11 = local_10 + 4 + iVar10;
              if (DAT_004af970 <= iVar11) {
                do {
                  DAT_004af970 = DAT_004af970 + 0x200;
                } while (DAT_004af970 <= iVar11);
                DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
              }
              pcVar28 = DAT_004af980;
              iVar11 = iVar10 + 2;
              DAT_004af980[lVar17] = '=';
              pcVar28[iVar10 + 1] = '(';
              if (pcVar19 != (char *)0x0) {
                strcpy(pcVar28 + iVar11,pcVar19);
                iVar11 = iVar11 + local_10;
              }
              pcVar28[iVar11] = ')';
              iVar10 = iVar11 + 1;
              if (pcVar19 != (char *)0x0) {
                free(pcVar19);
              }
              bVar8 = false;
              bVar5 = true;
              goto LAB_00422d28;
            }
          }
        }
LAB_00422e40:
        if (((uint)(&sh_syntaxtab)[uVar15 & 0xff] >> 1 & 1) != 0) {
          if ((1 < DAT_004af828) && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0'))
          goto LAB_00421f98;
          FUN_0041d8c4(uVar26);
          goto LAB_00422e78;
        }
        uVar9 = 0;
        goto LAB_00421f98;
      }
      iVar11 = FUN_0041f6f8(1);
      if ((iVar11 != 0x28) ||
         ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
        FUN_0041d8c4();
        goto LAB_00422a00;
      }
      if (DAT_004af924 <= DAT_004af920 + 1) {
        DAT_004af924 = DAT_004af924 + 10;
        dstack = xrealloc(dstack,(long)DAT_004af924);
      }
      *(undefined1 *)(dstack + DAT_004af920) = 0x28;
      DAT_004af920 = DAT_004af920 + 1;
      pcVar19 = (char *)FUN_00420f54(cVar29,0x28,0x29,&local_10,0);
      DAT_004af920 = DAT_004af920 + -1;
      if (pcVar19 == &DAT_004af958) {
        return 0xffffffff;
      }
      iVar11 = local_10 + 3 + iVar10;
      if (DAT_004af970 <= iVar11) {
        do {
          DAT_004af970 = DAT_004af970 + 0x200;
        } while (DAT_004af970 <= iVar11);
        DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
      }
      pcVar28 = DAT_004af980;
      DAT_004af980[iVar10] = cVar1;
      pcVar28[iVar10 + 1] = '(';
      strcpy(pcVar28 + (iVar10 + 2),pcVar19);
      bVar4 = false;
      iVar10 = iVar10 + 2 + local_10;
      free(pcVar19);
LAB_004228f0:
      bVar8 = false;
    }
    else {
      if (DAT_004af924 <= DAT_004af920 + 1) {
        DAT_004af924 = DAT_004af924 + 10;
        dstack = xrealloc(dstack,(long)DAT_004af924);
      }
      *(char *)(dstack + DAT_004af920) = cVar1;
      DAT_004af920 = DAT_004af920 + 1;
      pcVar19 = (char *)FUN_00420f54(uVar26,uVar26,uVar26,&local_10,(ulong)(uVar13 == 0x60) << 3);
      DAT_004af920 = DAT_004af920 + -1;
      if (pcVar19 == &DAT_004af958) {
        return 0xffffffff;
      }
      iVar11 = local_10 + 2 + iVar10;
      if (DAT_004af970 <= iVar11) {
        do {
          DAT_004af970 = DAT_004af970 + 0x200;
        } while (DAT_004af970 <= iVar11);
        DAT_004af980 = (char *)xrealloc(DAT_004af980,(long)DAT_004af970);
      }
      pcVar28 = DAT_004af980;
      DAT_004af980[iVar10] = cVar1;
      strcpy(pcVar28 + (iVar10 + 1),pcVar19);
      iVar10 = iVar10 + 1 + local_10;
      if (uVar13 == 0x22) {
        pcVar28 = strchr(pcVar19,0x24);
        bVar8 = pcVar28 != (char *)0x0;
      }
      else {
        bVar8 = false;
      }
      bVar4 = (bool)(bVar4 | bVar8);
      free(pcVar19);
      bVar3 = true;
      uVar9 = 0;
      bVar8 = bVar6;
LAB_004226fc:
      if (uVar13 == 10) goto LAB_0042270c;
    }
  }
LAB_00422d28:
  cVar29 = '\0';
  if (DAT_004af920 != 0) {
    cVar29 = *(char *)(dstack + DAT_004af920 + -1);
  }
  uVar13 = uVar9 ^ 1;
  if (cVar29 == '\'') {
    uVar13 = 0;
  }
  uVar15 = FUN_0041f6f8(uVar13);
  if ((int)uVar15 == -1) goto code_r0x00422d64;
  goto LAB_00421f10;
code_r0x00422d64:
  uVar13 = 0xffffffff;
LAB_00422e78:
  pcVar19 = DAT_004af980;
  lVar27 = (long)iVar10;
  DAT_004af980[lVar27] = '\0';
  if ((((bVar8) && (((uVar13 & 0xfffffffd) == 0x3c || ((DAT_004af83c & 0xfffffffd) == 0x124)))) &&
      ((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')))) &&
     ((iVar11 = legal_number(pcVar19,&local_8), iVar11 != 0 && (local_8 == (int)local_8)))) {
    yylval = (undefined8 *)CONCAT44(yylval._4_4_,(int)local_8);
    return 0x11c;
  }
  pcVar19 = DAT_004af980;
  uVar9 = DAT_004af83c;
  uVar15 = DAT_004af828;
  if ((DAT_004af828 < 2) || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) {
    if ((DAT_004af83c == 0x119) &&
       (DAT_004af840 == 0x107 || (DAT_004af840 == 0x109 || DAT_004af840 - 0x109U == 1))) {
      if (*DAT_004af980 == 'i') {
        if ((DAT_004af980[1] == 'n') && (DAT_004af980[2] == '\0')) {
          if (DAT_004af840 == 0x107) {
            parser_state = parser_state | 1;
            DAT_004af988 = DAT_004af988 + 1;
          }
          return 0x114;
        }
      }
      else if ((((DAT_004af840 - 0x109U < 2) && (*DAT_004af980 == 'd')) && (DAT_004af980[1] == 'o'))
              && (DAT_004af980[2] == '\0')) {
        return 0x10d;
      }
    }
    if (((DAT_004af988 != 0) && (DAT_004af988 = DAT_004af988 + -1, *DAT_004af980 == 'e')) &&
       (iVar11 = strcmp(DAT_004af980,"esac"), iVar11 == 0)) {
      parser_state = parser_state & 0xfffffffe;
      return 0x108;
    }
    if (((parser_state >> 2 & 1) == 0) ||
       (parser_state = parser_state & 0xfffffffb, *pcVar19 != '{')) {
      if (uVar9 == 0x11e) {
        if (*pcVar19 != 'd') {
          bVar8 = *pcVar19 == '{';
          goto LAB_004236d8;
        }
        if ((pcVar19[1] == 'o') && (pcVar19[2] == '\0')) {
          return 0x10d;
        }
      }
    }
    else {
      if (pcVar19[1] == '\0') {
        DAT_004af98c = line_number;
        goto LAB_00423668;
      }
      bVar8 = uVar9 == 0x11e;
LAB_004236d8:
      if ((bVar8) && (pcVar19[1] == '\0')) {
LAB_00423668:
        DAT_004af928 = DAT_004af928 + 1;
        return 0x7b;
      }
    }
    puVar24 = &current_readline_line_index;
    if (DAT_004af928 == 0) {
LAB_004236f8:
      if (uVar9 == 0x116) {
        if (((*pcVar19 == '-') && (pcVar19[1] == 'p')) && (pcVar19[2] == '\0')) {
          return 0x117;
        }
      }
      else if (((uVar9 == 0x117) && (*pcVar19 == '-')) &&
              ((pcVar19[1] == '-' && (pcVar19[2] == '\0')))) {
        return 0x118;
      }
    }
    else {
      iVar11 = DAT_004af928;
      iVar12 = FUN_0041deec(uVar9);
      if ((iVar12 == 0) || (*pcVar19 != '}')) goto LAB_004236f8;
      if (pcVar19[1] == '\0') {
        puVar24[0x46] = iVar11 + -1;
        return 0x7d;
      }
    }
    if ((((parser_state >> 9 & 1) != 0) && (*pcVar19 == ']')) &&
       ((pcVar19[1] == ']' && (pcVar19[2] == '\0')))) {
      return 0x112;
    }
  }
  uVar9 = DAT_004af83c;
  if ((posixly_correct != 0) &&
     (((uVar15 < 2 || (*(char *)(DAT_004af858 + uVar15 + -1) != '\0')) && (!bVar4 && !bVar3)))) {
    puVar24 = &current_readline_line_index;
    iVar11 = FUN_0041deec(DAT_004af83c);
    if (iVar11 != 0) {
      pcVar19 = *(char **)(puVar24 + 0x5c);
      lVar17 = 0;
      while( true ) {
        pcVar28 = (&word_token_alist)[lVar17 * 2];
        if (pcVar28 == (char *)0x0) break;
        if ((*pcVar19 == *pcVar28) && (iVar11 = strcmp(pcVar19,pcVar28), iVar11 == 0)) {
          uVar14 = *(uint *)(&DAT_004a7900 + (long)(int)lVar17 * 0x10);
          if ((parser_state & 1) == 0) {
            if (uVar14 != 0x116) {
              if (uVar14 == 0x108) goto LAB_00423830;
              if (uVar14 == 0x107) goto LAB_00423be8;
              if (uVar14 == 0x112) goto LAB_00423854;
              if (uVar14 == 0x111) goto LAB_00423868;
              if (uVar14 == 0x7b) goto LAB_00423878;
              if (uVar14 == 0x7d) {
                if (DAT_004af928 == 0) {
                  return 0x7d;
                }
                DAT_004af928 = DAT_004af928 + -1;
                return 0x7d;
              }
              goto switchD_00423994_caseD_108;
            }
            iVar11 = FUN_0041d8f8();
            if (iVar11 != 0) {
              return 0x116;
            }
          }
          else if ((uVar14 == 0x108) && (uVar9 != 0x7c)) goto LAB_00423830;
          break;
        }
        lVar17 = lVar17 + 1;
      }
    }
  }
  if ((expand_aliases != 0) && (!bVar3)) {
    uVar15 = (ulong)parser_state;
    if ((((((parser_state >> 1 & 1) != 0) || (DAT_004af83c == 0x11a)) ||
         ((((parser_state >> 0x13 & 1) != 0 && ((DAT_004af83c & 0xfffffffd) != 0x3c)) &&
          ((0xc < DAT_004af83c - 0x122 ||
           ((0x1b1fUL >> ((ulong)(DAT_004af83c - 0x122) & 0x3f) & 1) == 0)))))) ||
        ((2 < DAT_004af83c - 0x127 && (iVar11 = FUN_0041deec(), iVar11 != 0)))) &&
       (((uVar15 & 1) == 0 &&
        ((lVar17 = find_alias(DAT_004af980), lVar17 != 0 &&
         ((*(byte *)(lVar17 + 0x10) >> 1 & 1) == 0)))))) {
      pcVar28 = *(char **)(lVar17 + 8);
      sVar18 = strlen(pcVar28);
      iVar11 = (int)sVar18;
      pcVar19 = (char *)xmalloc((long)(iVar11 + 2));
      pcVar19 = strcpy(pcVar19,pcVar28);
      bVar2 = pcVar19[(long)iVar11 + -1];
      iVar10 = iVar11;
      if ((bVar2 != 0x20 && bVar2 != 10) && (((&sh_syntaxtab)[(int)(uint)bVar2] & 1) == 0)) {
        iVar10 = iVar11 + 1;
        pcVar19[iVar11] = ' ';
      }
      pcVar19[iVar10] = '\0';
      FUN_0041dbb4(pcVar19,*(byte *)(lVar17 + 0x10) & 1,lVar17);
      goto LAB_00421dd8;
    }
    parser_state = parser_state & 0xfffffffd;
  }
  uVar9 = DAT_004af83c;
  if ((posixly_correct == 0) &&
     (((DAT_004af828 < 2 || (*(char *)(DAT_004af858 + DAT_004af828 + -1) != '\0')) &&
      (!(bool)(bVar4 | bVar3))))) {
    puVar24 = &current_readline_line_index;
    iVar11 = FUN_0041deec(DAT_004af83c);
    if (iVar11 != 0) {
      pcVar19 = *(char **)(puVar24 + 0x5c);
      lVar17 = 0;
      while( true ) {
        pcVar28 = (&word_token_alist)[lVar17 * 2];
        if (pcVar28 == (char *)0x0) break;
        if ((*pcVar19 == *pcVar28) && (iVar11 = strcmp(pcVar19,pcVar28), iVar11 == 0)) {
          uVar14 = *(uint *)(&DAT_004a7900 + (long)(int)lVar17 * 0x10);
          if ((parser_state & 1) == 0) {
            if (uVar14 != 0x116) {
              if (uVar14 == 0x108) {
LAB_00423830:
                parser_state = parser_state & 0xffffff7e;
                return 0x108;
              }
              if (uVar14 == 0x107) {
LAB_00423be8:
                parser_state = parser_state | 0x80;
                return uVar14;
              }
              if (uVar14 == 0x112) {
LAB_00423854:
                parser_state = parser_state & 0xfffffcff;
                return uVar14;
              }
              if (uVar14 == 0x111) {
LAB_00423868:
                parser_state = parser_state | 0x100;
                return uVar14;
              }
              if (uVar14 == 0x7b) {
LAB_00423878:
                DAT_004af928 = DAT_004af928 + 1;
                return uVar14;
              }
              if (uVar14 == 0x7d) {
                if (DAT_004af928 == 0) {
                  return 0x7d;
                }
                DAT_004af928 = DAT_004af928 + -1;
                return 0x7d;
              }
              goto switchD_00423994_caseD_108;
            }
            iVar11 = FUN_0041d8f8();
            if (iVar11 != 0) {
              return 0x116;
            }
          }
          else if ((uVar14 == 0x108) && (uVar9 != 0x7c)) goto LAB_00423830;
          break;
        }
        lVar17 = lVar17 + 1;
      }
    }
  }
  puVar20 = (undefined8 *)alloc_word_desc();
  pcVar28 = (char *)xmalloc((long)(iVar10 + 1));
  *puVar20 = pcVar28;
  *(undefined4 *)(puVar20 + 1) = 0;
  pcVar19 = DAT_004af980;
  strcpy(pcVar28,DAT_004af980);
  if (bVar4) {
    *(uint *)(puVar20 + 1) = *(uint *)(puVar20 + 1) | 1;
  }
  if (bVar3) {
    *(uint *)(puVar20 + 1) = *(uint *)(puVar20 + 1) | 2;
  }
  if ((bVar5) && (pcVar19[lVar27 + -1] == ')')) {
    *(uint *)(puVar20 + 1) = *(uint *)(puVar20 + 1) | 0x8000;
  }
  iVar10 = assignment(pcVar19,parser_state >> 0xd & 1);
  uVar9 = parser_state;
  if (iVar10 != 0) {
    uVar22 = *(uint *)(puVar20 + 1);
    uVar15 = (ulong)parser_state;
    *(uint *)(puVar20 + 1) = uVar22 | 4;
    uVar14 = uVar9 & 0x2000;
    if ((((DAT_004af83c == 0x11a) ||
         (((((uVar9 >> 0x13 & 1) != 0 && ((DAT_004af83c & 0xfffffffd) != 0x3c)) &&
           ((0xc < DAT_004af83c - 0x122 ||
            ((0x1b1fUL >> ((ulong)(DAT_004af83c - 0x122) & 0x3f) & 1) == 0)))) ||
          ((2 < DAT_004af83c - 0x127 && (iVar10 = FUN_0041deec(), iVar10 != 0)))))) &&
        ((uVar15 & 1) == 0)) || (uVar14 != 0)) {
      uVar9 = uVar22 | 0x14;
      if (uVar14 != 0) {
        uVar9 = uVar22 | 0x34;
      }
      *(uint *)(puVar20 + 1) = uVar9;
    }
  }
  if (((DAT_004af83c == 0x11a) ||
      ((((parser_state >> 0x13 & 1) != 0 && ((DAT_004af83c & 0xfffffffd) != 0x3c)) &&
       ((0xc < DAT_004af83c - 0x122 ||
        ((0x1b1fUL >> ((ulong)(DAT_004af83c - 0x122) & 0x3f) & 1) == 0)))))) ||
     ((2 < DAT_004af83c - 0x127 && (iVar10 = FUN_0041deec(), iVar10 != 0)))) {
    lVar17 = builtin_address_internal(DAT_004af980,0);
    if ((lVar17 == 0) || ((*(uint *)(lVar17 + 0x10) >> 4 & 1) == 0)) {
      if (*DAT_004af980 == 'e') {
        pcVar19 = "eval";
      }
      else {
        if (*DAT_004af980 != 'l') goto LAB_00423d80;
        pcVar19 = "let";
      }
      iVar10 = strcmp(DAT_004af980,pcVar19);
      if (iVar10 != 0) goto LAB_00423d80;
    }
    parser_state = parser_state | 0x4000;
  }
LAB_00423d80:
  pcVar19 = DAT_004af980;
  yylval = puVar20;
  if (((*DAT_004af980 == '{') && (DAT_004af980[lVar27 + -1] == '}')) &&
     ((uVar13 & 0xfffffffd) == 0x3c)) {
    DAT_004af980[lVar27 + -1] = '\0';
    iVar10 = legal_identifier(pcVar19 + 1);
    if ((iVar10 != 0) || (iVar10 = valid_array_reference(DAT_004af980 + 1,0), iVar10 != 0)) {
      strcpy((char *)*puVar20,DAT_004af980 + 1);
      return 0x11b;
    }
  }
  uVar14 = ((*(uint *)(puVar20 + 1) & 0x14) == 0x14) + 0x119;
  switch(DAT_004af83c) {
  case 0x107:
  case 0x109:
  case 0x10a:
    if (DAT_004a7c60 < 0x80) {
      DAT_004a7c60 = DAT_004a7c60 + 1;
    }
    (&DAT_004af994)[DAT_004a7c60] = line_number;
    return uVar14;
  case 0x10f:
    DAT_004af978 = line_number;
    parser_state = parser_state | 4;
    return uVar14;
  }
switchD_00423994_caseD_108:
  if (uVar14 != 0xffffff9d) {
    return uVar14;
  }
  goto LAB_00421dd8;
  while (iVar10 != 10) {
LAB_00421e3c:
    iVar10 = FUN_0041f6f8(0);
    if (iVar10 == -1) goto LAB_00421e58;
  }
  FUN_0041d8c4();
LAB_00421e58:
  FUN_0041f6f8(0);
LAB_00421e60:
  if (need_here_doc != 0) {
    gather_here_documents();
  }
  parser_state = parser_state & 0xffffbffd;
  return 10;
}

