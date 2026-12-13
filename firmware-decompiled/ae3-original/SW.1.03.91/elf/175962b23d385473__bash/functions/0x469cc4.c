// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: history_builtin
// address: 0x469cc4
// body: available
// range: 0x469cc4-0x46a26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint history_builtin(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  void *__ptr;
  long lVar8;
  char *__format;
  tm *__tp;
  undefined8 *puVar9;
  undefined8 uVar10;
  uchar param2;
  char *pcVar11;
  long lVar12;
  long *plVar13;
  undefined4 uVar14;
  undefined8 unaff_x22;
  long lVar15;
  long local_10;
  char *local_8;
  
  uVar5 = 0;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  reset_internal_getopt();
LAB_00469cf8:
  do {
    iVar4 = internal_getopt(param_1,"acd:npsrw");
    plVar13 = loptend;
    if (iVar4 == -1) break;
    if (iVar4 != 0x6e) {
      if (iVar4 < 0x6f) {
        if (iVar4 == 0x61) {
          uVar5 = uVar5 | 1;
          goto LAB_00469cf8;
        }
        if (iVar4 < 0x62) {
          if (iVar4 == -99) {
            builtin_help();
            return 0x102;
          }
        }
        else {
          if (iVar4 == 99) {
            uVar5 = uVar5 | 0x40;
            goto LAB_00469cf8;
          }
          if (iVar4 == 100) {
            bVar3 = true;
            unaff_x22 = list_optarg;
            goto LAB_00469cf8;
          }
        }
      }
      else {
        if (iVar4 == 0x72) {
          uVar5 = uVar5 | 2;
          goto LAB_00469cf8;
        }
        if (iVar4 < 0x73) {
          if (iVar4 == 0x70) {
            bVar2 = true;
            goto LAB_00469cf8;
          }
        }
        else {
          if (iVar4 == 0x73) {
            bVar1 = true;
            goto LAB_00469cf8;
          }
          if (iVar4 == 0x77) {
            uVar5 = uVar5 | 4;
            goto LAB_00469cf8;
          }
        }
      }
      builtin_usage();
      return 0x102;
    }
    uVar5 = uVar5 | 8;
  } while( true );
  if ((8 < (uVar5 & 0xf)) || ((0x117UL >> (ulong)(uVar5 & 0xf) & 1) == 0)) {
    builtin_error("cannot use more than one of -anrw");
    return 1;
  }
  if ((uVar5 >> 6 != 0) && (bash_clear_history(), plVar13 == (long *)0x0)) {
    return 0;
  }
  if (bVar1) {
    if (plVar13 == (long *)0x0) {
      return 0;
    }
    if ((((remember_on_history == 0) || (hist_last_line_pushed != 0)) ||
        ((hist_last_line_added == 0 &&
         (((current_command_line_count < 1 || (current_command_first_line_saved == 0)) ||
          (command_oriented_history == 0)))))) || (iVar4 = bash_delete_last_history(), iVar4 != 0))
    {
      __ptr = (void *)string_list(plVar13);
      check_add_history(__ptr,1);
      hist_last_line_pushed = 1;
      free(__ptr);
      return 0;
    }
    return 0;
  }
  if (bVar2) {
    if (plVar13 != (long *)0x0) {
      uVar5 = 0;
      if (((hist_last_line_pushed == 0) && (hist_last_line_added != 0)) &&
         (iVar4 = bash_delete_last_history(), iVar4 == 0)) {
        return 1;
      }
      do {
        iVar4 = history_expand(*(undefined8 *)plVar13[1],&local_8);
        if (iVar4 < 0) {
          uVar5 = 1;
          builtin_error("%s: history expansion failed",*(undefined8 *)plVar13[1]);
        }
        else {
          fputs(local_8,stdout);
          putchar(10);
        }
        if (local_8 != (char *)0x0) {
          free(local_8);
        }
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
      fflush(stdout);
      return uVar5;
    }
    uVar14 = 0;
  }
  else {
    if (bVar3) {
      iVar4 = legal_number(unaff_x22,&local_8);
      if (((iVar4 == 0) || ((long)local_8 < (long)history_base)) ||
         ((long)(history_base + history_length) < (long)local_8)) {
        sh_erange(unaff_x22,"history position");
        return 1;
      }
      iVar4 = bash_delete_histent((int)local_8 - history_base);
      iVar6 = where_history();
      if (history_length < iVar6) {
        history_set_pos(history_length);
      }
      return (uint)(iVar4 == 0);
    }
    if (uVar5 != 0) {
      if (plVar13 == (long *)0x0) {
        uVar10 = get_string_value("HISTFILE");
      }
      else {
        uVar10 = *(undefined8 *)plVar13[1];
      }
      iVar6 = history_lines_in_file;
      iVar4 = history_base;
      if ((uVar5 & 1) == 0) {
        if ((uVar5 >> 2 & 1) == 0) {
          if ((uVar5 >> 1 & 1) == 0) {
            uVar7 = uVar5 & 8;
            if ((uVar5 >> 3 & 1) != 0) {
              using_history();
              uVar7 = read_history_range(uVar10,history_lines_in_file,0xffffffff);
              using_history();
              history_lines_in_file = history_lines_read_from_file;
              if (force_append_history == 0) {
                history_lines_this_session =
                     (((history_lines_read_from_file - iVar6) + history_base) - iVar4) +
                     history_lines_this_session;
              }
            }
          }
          else {
            uVar7 = read_history();
            history_lines_in_file = history_lines_read_from_file;
          }
        }
        else {
          uVar7 = write_history();
        }
      }
      else {
        uVar7 = maybe_append_history();
      }
      return (uint)(uVar7 != 0);
    }
    if (plVar13 == (long *)0x0) {
      local_10 = -1;
    }
    else {
      iVar4 = get_numeric_arg(plVar13,0,&local_10);
      if (iVar4 == 0) {
        uVar14 = 1;
        goto LAB_00469f48;
      }
      if (local_10 < 0) {
        local_10 = -local_10;
      }
    }
    lVar8 = history_list();
    uVar14 = 0;
    if (lVar8 != 0) {
      for (lVar12 = 0; *(long *)(lVar8 + lVar12 * 8) != 0; lVar12 = lVar12 + 1) {
      }
      if (local_10 < 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)lVar12 - (int)local_10;
        if ((int)lVar12 <= local_10) {
          iVar4 = 0;
        }
      }
      __format = (char *)get_string_value("HISTTIMEFORMAT");
      for (lVar12 = (long)iVar4; *(long *)(lVar8 + lVar12 * 8) != 0; lVar12 = lVar12 + 1) {
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        if ((__format == (char *)0x0) || (*__format == '\0')) {
          pcVar11 = (char *)0x0;
        }
        else {
          lVar15 = *(long *)(lVar8 + lVar12 * 8);
          local_8 = (char *)history_get_time(lVar15);
          if (local_8 == (char *)0x0) {
            pcVar11 = *(char **)(lVar15 + 8);
            if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) {
              strcpy(&DAT_004b28d8,"??");
            }
            else {
              if (*pcVar11 == '#') {
                pcVar11 = pcVar11 + 1;
              }
              snprintf(&DAT_004b28d8,0x80,"%s: invalid timestamp",pcVar11);
            }
          }
          else {
            __tp = localtime((time_t *)&local_8);
            strftime(&DAT_004b28d8,0x80,__format,__tp);
          }
          pcVar11 = &DAT_004b28d8;
        }
        puVar9 = *(undefined8 **)(lVar8 + lVar12 * 8);
        param2 = ' ';
        if (puVar9[2] != 0) {
          param2 = '*';
        }
        if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) {
          pcVar11 = "";
        }
        printf("%5d%c %s%s\n",(int)lVar12 + history_base,param2,pcVar11,(char *)*puVar9);
      }
    }
  }
LAB_00469f48:
  uVar5 = sh_chkwrite(uVar14);
  return uVar5;
}

