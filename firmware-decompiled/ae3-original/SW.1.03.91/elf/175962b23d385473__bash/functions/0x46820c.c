// 功能：功能未能确认；可见对 reset_internal_getopt、legal_number 的调用。
// rea decompile_all
// name: fc_builtin
// address: 0x46820c
// body: available
// range: 0x46820c-0x4689f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 fc_builtin(long *param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  char *__s;
  FILE *param0;
  int *piVar12;
  size_t sVar13;
  size_t sVar14;
  char *pcVar15;
  long *plVar16;
  undefined8 uVar17;
  uint uVar18;
  bool bVar19;
  char *pcVar20;
  long *plVar21;
  ulong uVar22;
  uint uVar23;
  char *local_8;
  
  bVar19 = false;
  reset_internal_getopt();
  bVar1 = false;
  bVar4 = false;
  bVar3 = true;
  pcVar20 = (char *)0x0;
  lcurrent = param_1;
LAB_0046825c:
  do {
    loptend = lcurrent;
    if (lcurrent != (long *)0x0) {
      pcVar15 = *(char **)lcurrent[1];
      if (*pcVar15 == '-') {
        pcVar15 = pcVar15 + 1;
      }
      iVar5 = legal_number(pcVar15,0);
      if (iVar5 == 0) goto LAB_00468268;
LAB_0046827c:
      plVar16 = loptend;
      if ((((pcVar20 == (char *)0x0) || (*pcVar20 != '-')) || (pcVar20[1] != '\0')) && (!bVar19)) {
        lVar8 = history_list();
        iVar5 = hist_last_line_added;
        if (lVar8 == 0) {
          return 0;
        }
        lVar10 = 0;
        do {
          lVar9 = lVar10;
          lVar10 = lVar9 + 1;
        } while (*(long *)(lVar8 + lVar10 * 8 + -8) != 0);
        if (remember_on_history == 0) {
          uVar18 = subshell_environment & 4;
          if ((subshell_environment >> 2 & 1) != 0) {
            uVar18 = (uint)(enable_history_list != 0);
          }
        }
        else {
          uVar18 = 1;
        }
        uVar6 = (uint)lVar9;
        uVar18 = (uVar6 - uVar18) - hist_last_line_added;
        lVar9 = (long)(int)uVar6;
        for (lVar10 = lVar9; (*(long *)(lVar8 + lVar10 * 8) == 0 && ((uint)lVar10 != 0));
            lVar10 = lVar10 + -1) {
        }
        if (uVar6 == uVar18) {
          while (uVar18 = (uint)lVar9, *(long *)(lVar8 + lVar9 * 8) == 0) {
            lVar9 = lVar9 + -1;
            if ((int)lVar9 == -1) goto LAB_004685b8;
          }
        }
        else if ((int)uVar18 < 0) goto LAB_004685b8;
        if (plVar16 == (long *)0x0) {
          if (bVar1) {
            uVar6 = uVar18 - 0xf;
            if ((int)uVar6 < 0) {
              uVar6 = 0;
            }
          }
          else {
            uVar6 = uVar18;
            if (hist_last_line_added != 0) {
              bash_delete_last_history();
              uVar23 = uVar18;
LAB_00468378:
              if (*(long *)(lVar8 + (long)(int)uVar18 * 8) != 0) goto LAB_0046865c;
              uVar18 = uVar23 - 1;
              uVar6 = uVar18;
            }
          }
        }
        else {
          uVar6 = FUN_0046805c(*(undefined8 *)plVar16[1],lVar8);
          if (*plVar16 == 0) {
            if (uVar6 == (uint)lVar10) goto LAB_00468360;
            uVar23 = uVar6;
            if (bVar1) goto LAB_004685f4;
LAB_00468364:
            if (iVar5 != 0) {
              bash_delete_last_history();
              if (uVar6 == uVar23 && uVar23 == uVar18) goto LAB_00468378;
            }
          }
          else {
            lVar10 = FUN_0046805c(**(undefined8 **)(*plVar16 + 8),lVar8);
LAB_00468360:
            uVar23 = (uint)lVar10;
            if (!bVar1) goto LAB_00468364;
          }
LAB_0046865c:
          uVar18 = uVar23;
        }
LAB_004685f4:
        if (((int)uVar6 >= 0 && (int)uVar18 < 0) != (int)uVar6 < 0) {
LAB_004685b8:
          sh_erange(0,"history specification");
          return 1;
        }
        if ((int)uVar18 < (int)uVar6) {
          bVar4 = true;
          uVar23 = uVar18;
        }
        else {
          uVar23 = uVar6;
          uVar6 = uVar18;
        }
        if (bVar1) {
          param0 = stdout;
        }
        else {
          param0 = (FILE *)sh_mktmpfp(&DAT_00492ecd,5,&local_8);
          if (param0 == (FILE *)0x0) {
            pcVar20 = local_8;
            if (local_8 == (char *)0x0) {
              pcVar20 = "";
            }
            piVar12 = __errno_location();
            pcVar15 = strerror(*piVar12);
            builtin_error("%s: cannot open temp file: %s",pcVar20,pcVar15);
            if (local_8 == (char *)0x0) {
              return 1;
            }
            goto LAB_004686c0;
          }
          bVar3 = false;
        }
        uVar18 = uVar23;
        if (bVar4) {
          uVar18 = uVar6;
        }
        while( true ) {
          uVar2 = uVar18;
          if (bVar4) {
            bVar19 = (int)uVar23 <= (int)uVar2;
          }
          else {
            bVar19 = (int)uVar2 <= (int)uVar6;
          }
          if (!bVar19) break;
          if (terminating_signal != 0) {
            termsig_handler(terminating_signal);
          }
          if (interrupt_state != 0) {
            throw_to_top_level();
          }
          if (bVar3) {
            fprintf(param0,"%d",uVar2 + history_base);
          }
          uVar22 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
          if (bVar1) {
            if (posixly_correct == 0) {
              uVar18 = 0x20;
              if (*(long *)(*(long *)(lVar8 + uVar22) + 0x10) != 0) {
                uVar18 = 0x2a;
              }
              fprintf(param0,"\t%c",(ulong)uVar18);
            }
            else {
              fputc(9,param0);
            }
          }
          fprintf(param0,"%s\n",**(undefined8 **)(lVar8 + uVar22));
          uVar18 = uVar2 - 1;
          if (!bVar4) {
            uVar18 = uVar2 + 1;
          }
        }
        if (bVar1) {
          uVar7 = sh_chkwrite();
          return uVar7;
        }
        fflush(param0);
        iVar5 = ferror(param0);
        if (iVar5 != 0) {
          sh_wrerror();
          fclose(param0);
          return 1;
        }
        fclose(param0);
        if (pcVar20 == (char *)0x0) {
          pcVar20 = "${FCEDIT:-${EDITOR:-vi}}";
          if (posixly_correct != 0) {
            pcVar20 = "${FCEDIT:-${EDITOR:-ed}}";
          }
          sVar13 = strlen(local_8);
          pcVar15 = (char *)xmalloc(sVar13 + 0x1b);
        }
        else {
          sVar13 = strlen(pcVar20);
          sVar14 = strlen(local_8);
          pcVar15 = (char *)xmalloc(sVar13 + sVar14 + 2);
        }
        sprintf(pcVar15,"%s %s",pcVar20,local_8);
        iVar5 = parse_and_execute(pcVar15,&DAT_00492ed2,4);
        if (iVar5 == 0) {
          remember_on_history = 1;
          begin_unwind_frame("fc builtin");
          add_unwind_protect(xfree,local_8);
          add_unwind_protect(unlink,local_8);
          add_unwind_protect(&LAB_00468048,0);
          echo_input_at_read = 1;
          uVar7 = fc_execute_file(local_8);
          run_unwind_frame("fc builtin");
          return uVar7;
        }
        unlink(local_8);
LAB_004686c0:
        free(local_8);
        return 1;
      }
      plVar16 = (long *)0x0;
      plVar21 = loptend;
      break;
    }
LAB_00468268:
    iVar5 = internal_getopt(param_1,":e:lnrs");
    if (iVar5 == -1) goto LAB_0046827c;
    if (iVar5 == 0x6c) {
      bVar1 = true;
      goto LAB_0046825c;
    }
    if (iVar5 < 0x6d) {
      if (iVar5 == -99) {
        builtin_help();
        return 0x102;
      }
      if (iVar5 != 0x65) goto LAB_004683a8;
      pcVar20 = list_optarg;
    }
    else if (iVar5 == 0x72) {
      bVar4 = true;
    }
    else if (iVar5 == 0x73) {
      bVar19 = true;
    }
    else {
      if (iVar5 != 0x6e) {
LAB_004683a8:
        builtin_usage();
        return 0x102;
      }
      bVar3 = false;
    }
  } while( true );
LAB_004684ac:
  if (plVar21 == (long *)0x0) goto LAB_004688e8;
  pcVar20 = strchr(*(char **)plVar21[1],0x3d);
  if (pcVar20 == (char *)0x0) {
    if (plVar16 != (long *)0x0) goto LAB_004688ec;
    lVar8 = history_list();
    goto LAB_0046890c;
  }
  *pcVar20 = '\0';
  plVar11 = (long *)xmalloc(0x18);
  pcVar15 = *(char **)plVar21[1];
  *plVar11 = 0;
  sVar13 = strlen(pcVar15);
  pcVar15 = (char *)xmalloc(sVar13 + 1);
  pcVar15 = strcpy(pcVar15,*(char **)plVar21[1]);
  plVar11[1] = (long)pcVar15;
  sVar13 = strlen(pcVar20 + 1);
  pcVar15 = (char *)xmalloc(sVar13 + 1);
  pcVar20 = strcpy(pcVar15,pcVar20 + 1);
  plVar11[2] = (long)pcVar20;
  if (plVar16 != (long *)0x0) {
    *plVar11 = (long)plVar16;
  }
  plVar21 = (long *)*plVar21;
  plVar16 = plVar11;
  goto LAB_004684ac;
LAB_004688e8:
  if (plVar16 == (long *)0x0) {
    lVar8 = history_list();
    if (lVar8 == 0) {
      builtin_error("no command found");
      return 1;
    }
    uVar17 = 0;
  }
  else {
LAB_004688ec:
    if (*plVar16 != 0) {
      plVar16 = (long *)list_reverse(plVar16);
    }
    lVar8 = history_list();
    if (plVar21 == (long *)0x0) {
      uVar17 = 0;
    }
    else {
LAB_0046890c:
      uVar17 = *(undefined8 *)plVar21[1];
    }
    if (lVar8 == 0) goto LAB_004684e4;
  }
  uVar22 = FUN_0046805c(uVar17,lVar8);
  if (-1 < (int)uVar22) {
    uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffff800000000 | (uVar22 & 0xffffffff) << 3;
    sVar13 = strlen((char *)**(undefined8 **)(lVar8 + uVar22));
    pcVar20 = (char *)xmalloc(sVar13 + 1);
    pcVar20 = strcpy(pcVar20,(char *)**(undefined8 **)(lVar8 + uVar22));
    if (plVar16 == (long *)0x0) {
      __s = pcVar20;
    }
    else {
      sVar13 = strlen(pcVar20);
      pcVar15 = (char *)xmalloc(sVar13 + 1);
      pcVar15 = strcpy(pcVar15,pcVar20);
      plVar21 = plVar16;
      do {
        __s = (char *)strsub(pcVar15,plVar21[1],plVar21[2],1);
        free(pcVar15);
        plVar21 = (long *)*plVar21;
        pcVar15 = __s;
      } while (plVar21 != (long *)0x0);
      free(pcVar20);
      do {
        plVar21 = (long *)*plVar16;
        if ((void *)plVar16[1] != (void *)0x0) {
          free((void *)plVar16[1]);
        }
        if ((void *)plVar16[2] != (void *)0x0) {
          free((void *)plVar16[2]);
        }
        free(plVar16);
        plVar16 = plVar21;
      } while (plVar21 != (long *)0x0);
    }
    fprintf(stderr,"%s\n",__s);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      sVar13 = strlen(__s);
      lVar8 = (long)(int)sVar13 + -1;
      if (__s[lVar8] == '\n') {
        __s[lVar8] = '\0';
      }
      if (*__s != '\0') {
        bash_delete_last_history();
        maybe_add_history(__s);
      }
    }
    uVar7 = parse_and_execute(__s,&DAT_00492ed2,4);
    return uVar7;
  }
LAB_004684e4:
  builtin_error("no command found");
  while (plVar16 != (long *)0x0) {
    plVar21 = (long *)*plVar16;
    if ((void *)plVar16[1] != (void *)0x0) {
      free((void *)plVar16[1]);
    }
    if ((void *)plVar16[2] != (void *)0x0) {
      free((void *)plVar16[2]);
    }
    free(plVar16);
    plVar16 = plVar21;
  }
  return 1;
}

