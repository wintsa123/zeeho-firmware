// 功能：功能未能确认；可见对 set_directory_hook、mbschr 的调用。
// rea decompile_all
// name: FUN_0045b7c8
// address: 0x45b7c8
// body: available
// range: 0x45b7c8-0x45bf63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0045b7c8(char *param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  int unaff_w22;
  int iVar10;
  long lVar11;
  uint uVar12;
  char *pcVar13;
  uint local_14;
  uint local_4;
  
  rl_ignore_some_completions_function = FUN_00457e6c;
  rl_filename_quote_characters = &DAT_00482eca;
  FUN_00459234();
  set_directory_hook();
  rl_filename_stat_hook = FUN_00457fb4;
  rl_sort_completion_matches = 1;
  uVar3 = (long)(param_2 + -1);
  do {
    uVar7 = uVar3;
    uVar6 = (uint)uVar7;
    if ((int)uVar6 < 0) {
      local_14 = 0xffffffff;
      goto LAB_0045bc9c;
    }
    bVar9 = *(byte *)(rl_line_buffer + uVar7);
    uVar3 = uVar7 - 1;
  } while (bVar9 == 0x20 || bVar9 == 9);
  local_14 = (uint)bVar9;
  if (local_14 == 0x22 || local_14 == 0x27) {
    uVar3 = (long)(int)(uVar6 - 1);
    do {
      uVar7 = uVar3;
      uVar6 = (uint)uVar7;
      if (uVar6 == 0xffffffff) goto LAB_0045bc9c;
      uVar3 = uVar7 - 1;
    } while (*(char *)(rl_line_buffer + uVar7) == ' ' || *(char *)(rl_line_buffer + uVar7) == '\t');
  }
  else {
    local_14 = 0xffffffff;
  }
  uVar6 = (uint)uVar7;
  lVar11 = (long)(int)uVar6;
  if ((*(char *)(rl_line_buffer + lVar11) != '\0') && (lVar8 = mbschr(";|&{(`"), lVar8 != 0)) {
    cVar2 = *(char *)(rl_line_buffer + lVar11);
    if (uVar6 == 0) {
      bVar9 = 0;
    }
    else {
      bVar9 = *(byte *)(rl_line_buffer + lVar11 + -1);
      if ((cVar2 == '&') && ((bVar9 & 0xfd) == 0x3c)) goto LAB_0045b8b4;
    }
    if ((cVar2 != '|' || bVar9 != 0x3e) &&
       ((cVar2 != '{' || bVar9 != 0x24 &&
        (iVar4 = char_is_quoted(rl_line_buffer,uVar7 & 0xffffffff), iVar4 == 0)))) {
      if ((uVar6 == 0) ||
         (((*(char *)(rl_line_buffer + lVar11) != '(' ||
           (*(char *)(rl_line_buffer + lVar11 + -1) == '\0')) ||
          (lVar11 = mbschr(&DAT_00483260), lVar11 == 0)))) goto LAB_0045b954;
      goto LAB_0045b9f0;
    }
  }
LAB_0045b8b4:
  uVar12 = 0;
LAB_0045bcc0:
  if ((uVar12 & ~uVar6 >> 0x1f) != 0) {
    if ((*(char *)(rl_line_buffer + (int)uVar6) == '`') && (*param_1 != '`')) {
      iVar4 = unclosed_pair(rl_line_buffer,param_3,"`");
      uVar12 = (uint)(iVar4 != 0);
    }
    else {
      uVar12 = 1;
    }
  }
  if (((*param_1 == '`') && (rl_completion_quote_character != 0x27)) &&
     ((uVar12 != 0 ||
      ((iVar4 = unclosed_pair(rl_line_buffer,param_2,"`"), iVar4 != 0 &&
       (iVar4 = unclosed_pair(rl_line_buffer,param_3,"`"), iVar4 != 0)))))) {
    lVar11 = rl_completion_matches(param_1,FUN_004581a8);
  }
  else {
    lVar11 = 0;
  }
  bVar1 = false;
  if (prog_completion_enabled != 0) {
    iVar4 = progcomp_size();
    bVar1 = 0 < iVar4;
  }
  if (lVar11 != 0) {
    return lVar11;
  }
  if ((uVar12 != 0) && (*param_1 != '\0')) goto LAB_0045bb20;
  if (current_prompt_string == ps1_prompt) {
    if (DAT_004b2568 != (void *)0x0) {
      free(DAT_004b2568);
    }
    DAT_004b2568 = (void *)0x0;
    iVar4 = 0;
    while (iVar10 = iVar4, iVar5 = skip_to_delim(rl_line_buffer,iVar10,";|&{(`",0x101),
          iVar5 <= param_2) {
      cVar2 = *(char *)(rl_line_buffer + iVar5);
      if (cVar2 == '\0') break;
      iVar4 = iVar5 + 1;
      if ((cVar2 == '|') && (*(char *)(rl_line_buffer + iVar5 + -1) == '>')) {
        iVar4 = skip_to_delim(rl_line_buffer,iVar4,";|&{(`",0x101);
        if ((param_2 < iVar4) || (*(char *)(rl_line_buffer + iVar4) == '\0')) break;
        iVar4 = iVar4 + 1;
      }
    }
    pcVar13 = (char *)0x0;
    iVar4 = skip_to_delim(rl_line_buffer,param_3,";|&{(`",0x101);
    uVar6 = 0;
    do {
      iVar5 = unaff_w22;
      if ((rl_end < iVar10) || ((uVar6 != 0 && (rl_point < iVar10)))) {
        unaff_w22 = iVar5;
        goto LAB_0045bee0;
      }
      if (pcVar13 != (char *)0x0) {
        free(pcVar13);
      }
      uVar3 = (long)iVar10;
      do {
        uVar7 = uVar3;
        uVar3 = uVar7 + 1;
      } while (*(char *)(rl_line_buffer + uVar7) == ' ' || *(char *)(rl_line_buffer + uVar7) == '\t'
              );
      iVar5 = (int)uVar7;
      unaff_w22 = skip_to_delim(rl_line_buffer,uVar7 & 0xffffffff,&DAT_00483264,0x101);
      pcVar13 = (char *)substring(rl_line_buffer,uVar7 & 0xffffffff,unaff_w22);
      iVar10 = unaff_w22 + 1;
      uVar6 = assignment(pcVar13,0);
    } while (uVar6 != 0);
    uVar6 = 0;
LAB_0045bee0:
    if (param_2 == 0 && param_3 == 0) {
      if (iVar4 != 0) {
        if (*param_1 == '\0') goto LAB_0045bef8;
        if (iVar5 == 0) goto LAB_0045bf44;
      }
LAB_0045ba94:
      if (iVar4 == 0 && iVar4 == iVar5) {
        if (*param_1 != '\0') goto LAB_0045bb6c;
        if (!bVar1) {
          if (param_2 == param_3) goto LAB_0045bb50;
          goto LAB_0045bb6c;
        }
        DAT_004b2568 = (void *)programmable_completions("_EmptycmD_",param_1,0,0,&local_4);
LAB_0045bad4:
        if (pcVar13 != (char *)0x0) goto LAB_0045bc6c;
      }
      else {
        if (param_2 == param_3) {
LAB_0045bb48:
          if (*param_1 == '\0') {
LAB_0045bb50:
            if ((param_3 < iVar5) &&
               (*(char *)(rl_line_buffer + param_3) == ' ' ||
                *(char *)(rl_line_buffer + param_3) == '\t')) goto LAB_0045bef8;
          }
        }
LAB_0045bb6c:
        if (uVar6 != 0 || iVar4 <= iVar5) {
          if (iVar5 < iVar4) {
LAB_0045bf08:
            if (((param_2 != iVar5 || param_3 != iVar4) || (*pcVar13 != *param_1)) ||
               ((iVar4 = strcmp(pcVar13,param_1), iVar4 != 0 || (param_2 < 1)))) goto LAB_0045bef8;
          }
          else if (((*pcVar13 != '\0') || (*param_1 != '\0')) ||
                  ((param_2 < 1 || uVar6 != 0 ||
                   ((*(char *)(rl_line_buffer + param_2 + -1) == '\0' ||
                    (lVar11 = mbschr(";|&{(`"), lVar11 == 0)))))) {
            if ((*pcVar13 == '\0') && ((*param_1 == '\0' && (0 < param_2)))) {
              local_4 = 0;
              uVar12 = uVar6;
              goto LAB_0045bc6c;
            }
            goto LAB_0045bf08;
          }
          local_4 = 0;
        }
        else {
          if (((param_3 == unaff_w22) && (*(char *)(rl_line_buffer + iVar4) == '\0')) &&
             (cVar2 = *(char *)(rl_line_buffer + iVar4 + -1), cVar2 != ' ' && cVar2 != '\t')) {
            local_4 = 0;
            if (param_2 != iVar5) {
              uVar12 = 0;
              goto LAB_0045bef8;
            }
          }
          else {
            if (!bVar1) goto LAB_0045bf08;
            DAT_004b2568 = (void *)programmable_completions(pcVar13,param_1,iVar5,iVar4,&local_4);
            if (param_2 != iVar5) {
              uVar12 = 0;
              goto LAB_0045bad4;
            }
          }
          if ((*pcVar13 != *param_1) || (iVar4 = strcmp(pcVar13,param_1), iVar4 != 0)) {
            uVar12 = 0;
            goto LAB_0045bc6c;
          }
        }
        uVar12 = 1;
LAB_0045bc6c:
        free(pcVar13);
      }
      if (local_4 != 0) {
        pcomp_set_readline_variables(local_4,1);
        lVar11 = rl_completion_matches(param_1,&LAB_00457480);
        if ((local_4 >> 1 & 1) == 0) {
          rl_attempted_completion_over = 1;
        }
        if (lVar11 != 0) {
          return lVar11;
        }
        if ((local_4 >> 6 & 1) == 0) {
          return 0;
        }
      }
    }
    else {
      if (((param_2 != param_3) || (param_2 != iVar5)) || (iVar4 == 0)) goto LAB_0045ba94;
LAB_0045bf44:
      if (unaff_w22 <= param_3) goto LAB_0045bb48;
LAB_0045bef8:
      local_4 = 0;
      if (pcVar13 != (char *)0x0) goto LAB_0045bc6c;
    }
  }
  uVar12 = (uint)(uVar12 != 0);
LAB_0045bb20:
  lVar11 = bash_default_completion(param_1,param_2,param_3,local_14,uVar12);
  return lVar11;
LAB_0045bc9c:
  if (current_prompt_string == ps1_prompt) {
LAB_0045b954:
    lVar11 = (long)(int)(uVar6 - 1);
    do {
      iVar4 = (int)lVar11;
      if (iVar4 < 1) break;
      pcVar13 = (char *)(rl_line_buffer + lVar11);
      lVar11 = lVar11 + -1;
    } while (*pcVar13 == ' ' || *pcVar13 == '\t');
    if ((((int)uVar6 < 0 || 0 < iVar4) && (0 < (int)uVar6)) &&
       ((*(char *)(rl_line_buffer + (int)uVar6) == '(' &&
        ((*(char *)(rl_line_buffer + iVar4) == '\0' || (lVar11 = mbschr(";|&{(`"), lVar11 == 0))))))
    {
      rl_attempted_completion_over = 1;
      return 0;
    }
LAB_0045b9f0:
    uVar12 = 1;
  }
  else {
    iVar4 = parser_in_command_position();
    uVar12 = 0;
    if (iVar4 != 0) goto LAB_0045b954;
  }
  goto LAB_0045bcc0;
}

