// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: help_builtin
// address: 0x4693b8
// body: available
// range: 0x4693b8-0x469cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 help_builtin(undefined8 param_1)

{
  wchar_t *__pwcs;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  size_t sVar11;
  undefined4 *__ptr;
  size_t sVar12;
  char *pcVar13;
  undefined8 uVar14;
  uchar param1;
  int __quote;
  ulong uVar15;
  long *plVar16;
  bool bVar17;
  undefined8 *puVar18;
  ulong uVar19;
  char *pcVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  char *local_80 [16];
  
  bVar1 = false;
  bVar4 = false;
  reset_internal_getopt();
  bVar3 = false;
LAB_004693f0:
  do {
    iVar5 = internal_getopt(param_1,&DAT_00492ff4);
    plVar16 = loptend;
    if (iVar5 == -1) break;
    if (iVar5 != 100) {
      if (iVar5 < 0x65) {
        if (iVar5 == -99) {
          builtin_help();
          return 0x102;
        }
      }
      else {
        if (iVar5 == 0x6d) {
          bVar4 = true;
          goto LAB_004693f0;
        }
        if (iVar5 == 0x73) {
          bVar3 = true;
          goto LAB_004693f0;
        }
      }
      builtin_usage();
      return 0x102;
    }
    bVar1 = true;
  } while( true );
  if (loptend != (long *)0x0) {
    iVar5 = glob_pattern_p(*(char **)loptend[1],__quote);
    if (iVar5 != 0) {
      pcVar10 = "Shell commands matching keywords `";
      if (*plVar16 == 0) {
        pcVar10 = "Shell commands matching keyword `";
      }
      printf(pcVar10);
      print_word_list(plVar16,&DAT_00492772);
      puts("\'\n");
    }
    iVar5 = 0;
LAB_00469874:
    bVar2 = false;
    iVar23 = 1;
    pcVar10 = *(char **)plVar16[1];
    sVar11 = strlen(pcVar10);
    do {
      uVar19 = 0;
      while( true ) {
        lVar22 = uVar19 * 0x30;
        pcVar20 = *(char **)(shell_builtins + lVar22);
        if (pcVar20 == (char *)0x0) break;
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        if (iVar23 == 1) {
          iVar9 = strcmp(pcVar10,pcVar20);
          if (iVar9 != 0) {
            uVar7 = 0;
            if (extended_glob != 0) {
              uVar7 = 0x20;
            }
            iVar9 = strmatch(pcVar10,pcVar20,uVar7);
            if (iVar9 == 1) goto LAB_004699c4;
          }
LAB_004698d8:
          iVar5 = iVar5 + 1;
          if (bVar1) {
            puVar18 = *(undefined8 **)(shell_builtins + lVar22 + 0x18);
            bVar2 = bVar1;
            if (puVar18 == (undefined8 *)0x0) {
              pcVar13 = (char *)0x0;
LAB_00469a24:
              bVar17 = false;
              local_80[0] = pcVar13;
            }
            else {
              pcVar13 = (char *)*puVar18;
              if (((pcVar13 == (char *)0x0) || (*pcVar13 != '/')) || (puVar18[1] != 0))
              goto LAB_00469a24;
              uVar14 = FUN_00469238();
              if ((int)uVar14 < 0) goto LAB_004699c4;
              zmapfd(uVar14,local_80,*puVar18);
              close((int)uVar14);
              bVar17 = bVar1;
            }
            lVar22 = 0;
            printf("%s - ",pcVar20);
            do {
              if ((local_80[0] == (char *)0x0) || ((byte)local_80[0][lVar22] == 0)) break;
              putchar((uint)(byte)local_80[0][lVar22]);
              pcVar20 = local_80[0] + lVar22;
              lVar22 = lVar22 + 1;
            } while (*pcVar20 != '\n');
            fflush(stdout);
            if (bVar17) {
              free(local_80[0]);
            }
          }
          else {
            if (!bVar4) {
              printf("%s: %s\n",pcVar20,*(char **)(shell_builtins + lVar22 + 0x20));
              if (bVar3) {
                bVar2 = true;
              }
              else {
                FUN_0046928c(uVar19 & 0xffffffff);
                bVar2 = true;
              }
              goto LAB_004699c4;
            }
            puVar18 = *(undefined8 **)(shell_builtins + lVar22 + 0x18);
            bVar2 = bVar4;
            if (puVar18 == (undefined8 *)0x0) {
              pcVar13 = (char *)0x0;
LAB_00469be4:
              bVar17 = false;
              local_80[0] = pcVar13;
            }
            else {
              pcVar13 = (char *)*puVar18;
              if (((pcVar13 == (char *)0x0) || (*pcVar13 != '/')) || (puVar18[1] != 0))
              goto LAB_00469be4;
              uVar14 = FUN_00469238();
              if ((int)uVar14 < 0) goto LAB_004699c4;
              zmapfd(uVar14,local_80,*puVar18);
              close((int)uVar14);
              bVar17 = bVar4;
            }
            puts("NAME");
            lVar21 = 0;
            printf("%*s%s - ",4,&DAT_00482157,pcVar20);
            do {
              if ((local_80[0] == (char *)0x0) || ((byte)local_80[0][lVar21] == 0)) break;
              putchar((uint)(byte)local_80[0][lVar21]);
              pcVar20 = local_80[0] + lVar21;
              lVar21 = lVar21 + 1;
            } while (*pcVar20 != '\n');
            putchar(10);
            puts("SYNOPSIS");
            printf("%*s%s\n\n",4," ",*(char **)(shell_builtins + lVar22 + 0x20));
            puts("DESCRIPTION");
            if (bVar17) {
              for (lVar22 = 0; (local_80[0] != (char *)0x0 && ((byte)local_80[0][lVar22] != 0));
                  lVar22 = lVar22 + 1) {
                putchar((uint)(byte)local_80[0][lVar22]);
                if (local_80[0][lVar22] == '\n') {
                  printf("%*s",4,&DAT_00482157);
                }
              }
            }
            else {
              while( true ) {
                if ((char *)*puVar18 == (char *)0x0) break;
                printf("%*s%s\n",4," ",(char *)*puVar18);
                puVar18 = puVar18 + 1;
              }
            }
            putchar(10);
            puts("SEE ALSO");
            printf("%*sbash(1)\n\n",4," ");
            puts("IMPLEMENTATION");
            printf("%*s",4,&DAT_00482157);
            show_shell_version(0);
            printf("%*s",4,&DAT_00482157);
            puts("Copyright (C) 2016 Free Software Foundation, Inc.");
            printf("%*s",4,&DAT_00482157);
            puts("License GPLv3+: GNU GPL version 3 or later <http://gnu.org/licenses/gpl.html>\n");
            fflush(stdout);
            if (bVar17) {
              free(local_80[0]);
            }
          }
        }
        else {
          iVar9 = strncmp(pcVar10,pcVar20,(long)(int)sVar11);
          if (iVar9 == 0) goto LAB_004698d8;
        }
LAB_004699c4:
        uVar19 = uVar19 + 1;
      }
      if ((iVar23 == 1 && bVar2) || (iVar23 == 2)) goto LAB_00469c84;
      iVar23 = 2;
    } while( true );
  }
  show_shell_version(0);
  puts(
      "These shell commands are defined internally.  Type `help\' to see this list.\nType `help name\' to find out more about the function `name\'.\nUse `info bash\' to find out more about the shell in general.\nUse `man -k\' or `info\' to find out more about commands not in this list.\n\nA star (*) next to a name means that the command is disabled.\n"
      );
  pcVar10 = (char *)get_string_value("COLUMNS");
  if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) {
    iVar5 = 0x50;
  }
  else {
    iVar5 = atoi(pcVar10);
    if (iVar5 < 1) {
      iVar5 = 0x50;
    }
  }
  iVar5 = iVar5 >> 1;
  if (iVar5 < 0x81) {
    if (iVar5 < 4) {
      iVar5 = 0x28;
    }
  }
  else {
    iVar5 = 0x80;
  }
  iVar9 = iVar5 + -2;
  uVar19 = 0;
  iVar23 = (num_shell_builtins + 1) / 2;
  do {
    iVar8 = (int)uVar19;
    if (iVar23 <= iVar8) {
      return 0;
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    sVar11 = __ctype_get_mb_cur_max();
    if (sVar11 < 2) {
LAB_0046959c:
      FUN_004690d8(uVar19 & 0xffffffff,local_80,iVar5,iVar23);
    }
    else {
      pcVar10 = *(char **)(shell_builtins + uVar19 * 0x30 + 0x20);
      sVar11 = mbstowcs((wchar_t *)0x0,pcVar10,0);
      if (sVar11 == 0xffffffffffffffff) goto LAB_0046959c;
      if ((ulong)(long)iVar5 <= sVar11) {
        sVar11 = (long)iVar9;
      }
      __ptr = (undefined4 *)xmalloc((ulong)(iVar5 + 2) << 2);
      __pwcs = __ptr + 1;
      sVar12 = mbstowcs(__pwcs,pcVar10,sVar11 + 1);
      __ptr[sVar12 + 1] = 0;
      for (uVar15 = 1; uVar15 < sVar12; uVar15 = uVar15 + 1) {
        if (__ptr[uVar15] - 9 < 2) {
          __ptr[uVar15] = 0x20;
        }
      }
      iVar6 = wcsnwidth(__pwcs,sVar11,iVar9);
      sVar11 = (size_t)iVar6;
      iVar6 = wcswidth(__pwcs,sVar11);
      iVar6 = iVar6 + 1;
      uVar7 = 0x2a;
      if ((*(uint *)(shell_builtins + uVar19 * 0x30 + 0x10) & 1) != 0) {
        uVar7 = 0x20;
      }
      *__ptr = uVar7;
      if (iVar9 <= iVar6) {
        __ptr[sVar11] = 0x3e;
        __ptr[sVar11 + 1] = 0;
      }
      printf("%ls",__ptr);
      if ((iVar8 * 2 < num_shell_builtins) && (iVar23 + iVar8 < num_shell_builtins)) {
        for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
          _IO_putc(0x20,stdout);
        }
        lVar22 = (long)(iVar23 + iVar8) * 0x30;
        pcVar10 = *(char **)(shell_builtins + lVar22 + 0x20);
        sVar11 = mbstowcs((wchar_t *)0x0,pcVar10,0);
        if (sVar11 == 0xffffffffffffffff) {
          param1 = '*';
          if ((*(uint *)(shell_builtins + lVar22 + 0x10) & 1) != 0) {
            param1 = ' ';
          }
          printf("%c%s\n",param1,pcVar10);
        }
        else {
          if ((ulong)(long)iVar5 <= sVar11) {
            sVar11 = (long)iVar9;
          }
          sVar12 = mbstowcs(__pwcs,pcVar10,sVar11 + 1);
          __ptr[sVar12 + 1] = 0;
          for (uVar15 = 1; uVar15 < sVar12; uVar15 = uVar15 + 1) {
            if (__ptr[uVar15] - 9 < 2) {
              __ptr[uVar15] = 0x20;
            }
          }
          iVar8 = wcsnwidth(__pwcs,sVar11,iVar9);
          sVar11 = (size_t)iVar8;
          iVar8 = wcswidth(__pwcs,sVar11);
          uVar7 = 0x2a;
          if ((*(uint *)(shell_builtins + lVar22 + 0x10) & 1) != 0) {
            uVar7 = 0x20;
          }
          *__ptr = uVar7;
          if (iVar9 <= iVar8 + 1) {
            __ptr[sVar11 - 1] = 0x3e;
            __ptr[sVar11] = 0;
          }
          printf("%ls\n",__ptr);
        }
      }
      else {
        putchar(10);
      }
      free(__ptr);
    }
    uVar19 = uVar19 + 1;
  } while( true );
LAB_00469c84:
  plVar16 = (long *)*plVar16;
  if (plVar16 == (long *)0x0) {
    if (iVar5 == 0) {
      builtin_error("no help topics match `%s\'.  Try `help help\' or `man -k %s\' or `info %s\'.",
                    pcVar10,pcVar10,pcVar10);
      return 1;
    }
    fflush(stdout);
    return 0;
  }
  goto LAB_00469874;
}

