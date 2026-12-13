// 功能：功能未能确认；可见对 absolute_pathname、absolute_program 的调用。
// rea decompile_all
// name: command_word_completion_function
// address: 0x45bfdc
// body: available
// range: 0x45bfdc-0x45c9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * command_word_completion_function(char *param_1,int param_2)

{
  undefined *puVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  uint extraout_w1;
  undefined8 *puVar13;
  bool bVar14;
  long lVar15;
  char *local_8;
  
  if (param_2 == 0) {
    rl_filename_stat_hook = FUN_0045a4f8;
    if ((DAT_004b2798 != (char *)0x0) && (DAT_004b2798 != DAT_004b27a0)) {
      free(DAT_004b2798);
    }
    if (DAT_004b27a0 != (char *)0x0) {
      free(DAT_004b27a0);
    }
    DAT_004b27a8 = 0;
    DAT_004b27ac = 0;
    iVar4 = absolute_pathname(param_1);
    if (((iVar4 == 0) && (iVar4 = absolute_program(param_1), iVar4 == 0)) && (*param_1 != '~')) {
      iVar4 = FUN_00458170(param_1);
      DAT_004b27b0 = (uint)(iVar4 != 0);
    }
    else {
      DAT_004b27b0 = 0;
    }
    DAT_004b27b8 = (char *)0x0;
    pbVar7 = (byte *)rl_variable_value("completion-ignore-case");
    uVar12 = (uint)*pbVar7;
    if ((*pbVar7 == 0x6f) && (uVar12 = (uint)pbVar7[1], pbVar7[1] == 0x6e)) {
      DAT_004b27c0 = (uint)(pbVar7[2] == 0);
    }
    else {
      DAT_004b27c0 = 0;
    }
    if (DAT_004b27c8 != (undefined8 *)0x0) {
      free(DAT_004b27c8);
      DAT_004b27c8 = (undefined8 *)0x0;
      uVar12 = extraout_w1;
    }
    DAT_004b27d0 = glob_pattern_p(param_1,uVar12);
    if ((DAT_004b27d0 == 0) && (iVar4 = absolute_program(param_1), iVar4 == 0)) {
      sVar8 = strlen(param_1);
      pcVar9 = (char *)xmalloc(sVar8 + 1);
      pcVar9 = strcpy(pcVar9,param_1);
      DAT_004b2798 = pcVar9;
      DAT_004b27a0 = pcVar9;
      sVar8 = strlen(pcVar9);
      DAT_004b27e0 = (int)sVar8;
      if ((rl_completion_found_quote != 0) && (rl_completion_quote_character == 0)) {
        DAT_004b2798 = (char *)FUN_004574c0(pcVar9,0);
      }
      DAT_004b2800 = get_string_value("PATH");
      DAT_004b2764 = 0;
      DAT_004b2808 = 0;
      DAT_004b280c = 0;
      if (DAT_004b2810 != (void *)0x0) {
        free(DAT_004b2810);
      }
      DAT_004b2810 = (void *)all_visible_functions();
      if (DAT_004b2818 != (void *)0x0) {
        free(DAT_004b2818);
      }
      DAT_004b2818 = (void *)all_aliases();
      goto LAB_0045c2d8;
    }
    if (*param_1 == '~') {
      DAT_004b27a0 = (char *)bash_tilde_expand(param_1,0);
      sVar8 = strlen(param_1);
      pcVar9 = (char *)xmalloc(sVar8 + 1);
      pcVar9 = strcpy(pcVar9,param_1);
      DAT_004b27d8 = pcVar9;
      pcVar10 = strchr(pcVar9,0x2f);
      if (pcVar10 == (char *)0x0) {
        free(pcVar9);
        DAT_004b27d8 = (char *)0x0;
      }
      else {
        *pcVar10 = '\0';
      }
    }
    else {
      sVar8 = strlen(param_1);
      if (dircomplete_expand == 0) {
        pcVar9 = (char *)xmalloc(sVar8 + 1);
        DAT_004b27a0 = strcpy(pcVar9,param_1);
      }
      else {
        pcVar9 = (char *)xmalloc(sVar8 + 1);
        DAT_004b27a0 = strcpy(pcVar9,param_1);
        FUN_004598c4(&DAT_004b27a0);
      }
    }
    DAT_004b2798 = DAT_004b27a0;
    if ((rl_completion_found_quote != 0) && (rl_completion_quote_character == 0)) {
      pcVar9 = (char *)FUN_004574c0();
      DAT_004b2798 = pcVar9;
      free(DAT_004b27a0);
      DAT_004b27a0 = pcVar9;
    }
    sVar8 = strlen(DAT_004b27a0);
    DAT_004b27e0 = (int)sVar8;
    if (DAT_004b27e8 != (char *)0x0) {
      free(DAT_004b27e8);
    }
    sVar8 = strlen(DAT_004b27a0);
    pcVar9 = (char *)xmalloc(sVar8 + 1);
    DAT_004b27e8 = strcpy(pcVar9,DAT_004b27a0);
    DAT_004b27f8 = 0;
    DAT_004b27f0 = DAT_004b27e8;
    if (DAT_004b27d0 == 0) {
      if ((dircomplete_expand != 0) && (iVar4 = path_dot_or_dotdot(), iVar4 != 0)) {
        dircomplete_expand = 0;
        set_directory_hook();
        dircomplete_expand = 1;
      }
      DAT_004b27ac = 4;
      goto LAB_0045c38c;
    }
    DAT_004b27ac = 5;
    goto switchD_0045c2fc_default;
  }
LAB_0045c2d8:
  pvVar2 = DAT_004b2818;
  iVar4 = DAT_004b27e0;
  pcVar9 = DAT_004b27a0;
  switch(DAT_004b27ac) {
  case 0:
    sVar8 = (size_t)DAT_004b27e0;
    do {
      do {
        if ((pvVar2 == (void *)0x0) ||
           (puVar13 = *(undefined8 **)((long)pvVar2 + (long)(int)DAT_004b280c * 8),
           puVar13 == (undefined8 *)0x0)) {
          DAT_004b27ac = 1;
          DAT_004b280c = 0;
          goto switchD_0045c2fc_caseD_1;
        }
        DAT_004b280c = DAT_004b280c + 1;
        pcVar10 = (char *)*puVar13;
        if (iVar4 == 0) goto LAB_0045c578;
      } while (*pcVar10 != *pcVar9);
      iVar5 = strncmp(pcVar10,pcVar9,sVar8);
    } while (iVar5 != 0);
    break;
  case 1:
switchD_0045c2fc_caseD_1:
    iVar4 = DAT_004b27e0;
    pcVar9 = DAT_004b27a0;
    sVar8 = (size_t)DAT_004b27e0;
    do {
      do {
        pcVar10 = *(char **)((long)&word_token_alist +
                            (-(ulong)(DAT_004b280c >> 0x1f) & 0xfffffff000000000 |
                            (ulong)DAT_004b280c << 4));
        if (pcVar10 == (char *)0x0) {
          DAT_004b280c = 0;
          DAT_004b27ac = DAT_004b27ac + 1;
          goto switchD_0045c2fc_caseD_2;
        }
        DAT_004b280c = DAT_004b280c + 1;
        if (iVar4 == 0) goto LAB_0045c578;
      } while (*pcVar10 != *pcVar9);
      iVar5 = strncmp(pcVar10,pcVar9,sVar8);
    } while (iVar5 != 0);
    break;
  case 2:
switchD_0045c2fc_caseD_2:
    pvVar2 = DAT_004b2810;
    iVar4 = DAT_004b27e0;
    pcVar9 = DAT_004b27a0;
    sVar8 = (size_t)DAT_004b27e0;
    do {
      do {
        if ((pvVar2 == (void *)0x0) ||
           (puVar13 = *(undefined8 **)((long)pvVar2 + (long)(int)DAT_004b280c * 8),
           puVar13 == (undefined8 *)0x0)) {
          DAT_004b280c = 0;
          DAT_004b27ac = DAT_004b27ac + 1;
          goto switchD_0045c2fc_caseD_3;
        }
        DAT_004b280c = DAT_004b280c + 1;
        pcVar10 = (char *)*puVar13;
        if (iVar4 == 0) goto LAB_0045c578;
      } while (*pcVar10 != *pcVar9);
      iVar5 = strncmp(pcVar10,pcVar9,sVar8);
    } while (iVar5 != 0);
    break;
  case 3:
switchD_0045c2fc_caseD_3:
    iVar5 = DAT_004b27e0;
    pcVar9 = DAT_004b27a0;
    puVar1 = shell_builtins;
    iVar4 = num_shell_builtins;
    sVar8 = (size_t)DAT_004b27e0;
    while ((int)DAT_004b280c < iVar4) {
      lVar15 = (long)(int)DAT_004b280c * 0x30;
      uVar12 = DAT_004b280c + 1;
      if (((*(long *)(puVar1 + lVar15 + 8) != 0) && ((*(uint *)(puVar1 + lVar15 + 0x10) & 1) != 0))
         && ((pcVar10 = *(char **)(puVar1 + lVar15), iVar5 == 0 ||
             ((*pcVar10 == *pcVar9 && (iVar6 = strncmp(pcVar10,pcVar9,sVar8), iVar6 == 0)))))) {
        DAT_004b280c = uVar12;
        sVar8 = strlen(pcVar10);
        pcVar9 = (char *)xmalloc(sVar8 + 1);
        param_1 = *(char **)(shell_builtins + lVar15);
        goto LAB_0045c58c;
      }
      DAT_004b280c = uVar12;
    }
    DAT_004b280c = 0;
    DAT_004b27ac = DAT_004b27ac + 1;
  default:
switchD_0045c2fc_default:
    if (DAT_004b27d0 != 0) {
      if (param_2 == 0) {
        glob_ignore_case = DAT_004b27c0;
        DAT_004b27c8 = (undefined8 *)shell_glob_filename(DAT_004b27a0);
        glob_ignore_case = 0;
        if ((DAT_004b27c8 == &glob_error_return) || (DAT_004b27c8 == (undefined8 *)0x0)) {
          DAT_004b27c8 = (undefined8 *)0x0;
        }
        else {
          DAT_004b280c = 0;
          if ((DAT_004b27c8[1] == 0) || (rl_completion_type != 9)) goto LAB_0045c7b0;
        }
        glob_ignore_case = 0;
        return (char *)0x0;
      }
LAB_0045c7b0:
      while( true ) {
        DAT_004b27b8 = (char *)DAT_004b27c8[(int)DAT_004b280c];
        if (DAT_004b27b8 == (char *)0x0) {
          DAT_004b280c = DAT_004b280c + 1;
          glob_ignore_case = 0;
          return (char *)0x0;
        }
        DAT_004b280c = DAT_004b280c + 1;
        iVar4 = executable_or_directory(DAT_004b27b8);
        if (iVar4 != 0) break;
        free(DAT_004b27b8);
      }
      if ((*param_1 == '~') && (DAT_004b27d8 != (char *)0x0)) {
        pcVar9 = (char *)FUN_00457590(DAT_004b27b8);
        free(DAT_004b27b8);
        DAT_004b27b8 = pcVar9;
      }
      return DAT_004b27b8;
    }
    if (DAT_004b27b0 == 0) {
      do {
        DAT_004b27f8 = (uint)(DAT_004b27b8 != (char *)0x0);
        if (DAT_004b27b8 == (char *)0x0) {
          if (DAT_004b2800 == 0) {
            return (char *)0x0;
          }
          if (*(char *)(DAT_004b2800 + DAT_004b2808) == '\0') {
            return (char *)0x0;
          }
          pcVar9 = (char *)extract_colon_unit(DAT_004b2800,&DAT_004b2808);
          if (pcVar9 == (char *)0x0) {
            return (char *)0x0;
          }
          DAT_004b27a8 = 1;
          if (*pcVar9 == '\0') {
            free(pcVar9);
            pcVar9 = (char *)xmalloc(2);
            pcVar9 = strcpy(pcVar9,".");
          }
          pcVar10 = pcVar9;
          if (*pcVar9 == '~') {
            pcVar10 = (char *)bash_tilde_expand(pcVar9,0);
            free(pcVar9);
          }
          pcVar9 = DAT_004b27e8;
          if ((*pcVar10 == '.') && (pcVar10[1] == '\0')) {
            DAT_004b2764 = 1;
          }
          if (DAT_004b27f0 == (char *)0x0) {
LAB_0045c498:
            if (pcVar9 != (char *)0x0) goto LAB_0045c49c;
          }
          else {
            if (DAT_004b27f0 != DAT_004b27e8) {
              free(DAT_004b27f0);
              goto LAB_0045c498;
            }
LAB_0045c49c:
            free(pcVar9);
          }
          pcVar9 = (char *)sh_makepath(pcVar10,DAT_004b27a0,0);
          DAT_004b27e8 = pcVar9;
          pcVar11 = strpbrk(pcVar9,"\"\'\\");
          if (pcVar11 == (char *)0x0) {
            DAT_004b27f0 = pcVar9;
          }
          else {
            DAT_004b27f0 = (char *)sh_backslash_quote(pcVar9,&DAT_004b2574,0);
          }
          free(pcVar10);
        }
LAB_0045c38c:
        while( true ) {
          pcVar9 = (char *)rl_filename_completion_function(DAT_004b27f0,DAT_004b27f8);
          DAT_004b27b8 = pcVar9;
          if ((DAT_004b27ac == 4) && (dircomplete_expand != 0)) {
            set_directory_hook();
          }
          DAT_004b27f8 = 1;
          if (pcVar9 == (char *)0x0) break;
          iVar4 = absolute_program(DAT_004b27a0);
          pcVar9 = DAT_004b27b8;
          if (iVar4 == 0) {
            pcVar9 = strrchr(DAT_004b27b8,0x2f);
            bVar3 = false;
            if (pcVar9 != (char *)0x0) {
              pcVar9 = pcVar9 + 1;
              if (DAT_004b27c0 == 0) {
                iVar4 = strncmp(pcVar9,DAT_004b27a0,(long)DAT_004b27e0);
              }
              else {
                iVar4 = strncasecmp(pcVar9,DAT_004b27a0,(long)DAT_004b27e0);
              }
              bVar3 = iVar4 == 0;
              if (bVar3) {
                sVar8 = strlen(pcVar9);
                pcVar10 = (char *)xmalloc(sVar8 + 1);
                pcVar9 = strcpy(pcVar10,pcVar9);
                bVar14 = true;
                goto LAB_0045c854;
              }
            }
            bVar14 = false;
          }
          else {
            if (DAT_004b27c0 == 0) {
              iVar4 = strncmp(DAT_004b27b8,DAT_004b27a0,(long)DAT_004b27e0);
            }
            else {
              iVar4 = strncasecmp(DAT_004b27b8,DAT_004b27a0,(long)DAT_004b27e0);
            }
            bVar3 = iVar4 == 0;
            if (*param_1 == '~') {
              pcVar9 = (char *)FUN_00457590(pcVar9,DAT_004b27d8);
            }
            else {
              sVar8 = strlen(pcVar9);
              pcVar9 = (char *)xmalloc(sVar8 + 1);
              pcVar9 = strcpy(pcVar9,DAT_004b27b8);
            }
            bVar14 = true;
          }
LAB_0045c854:
          pcVar10 = DAT_004b27b8;
          if (bVar3) {
            sVar8 = strlen(DAT_004b27b8);
            iVar4 = DAT_004b27a8;
            pcVar11 = (char *)xmalloc(sVar8 + 1);
            local_8 = strcpy(pcVar11,pcVar10);
            FUN_004598c4(&local_8);
            if (iVar4 == 0) {
              iVar4 = executable_or_directory(local_8);
            }
            else {
              iVar4 = executable_file();
            }
            free(local_8);
            pcVar11 = DAT_004b27b8;
            if (iVar4 != 0) {
              if (DAT_004b27b8 != pcVar10) {
                free(pcVar10);
              }
              free(pcVar11);
              DAT_004b27b8 = &DAT_00492f93;
              return pcVar9;
            }
            if (bVar14) goto LAB_0045c97c;
LAB_0045c984:
            pcVar9 = DAT_004b27b8;
            if (DAT_004b27b8 != pcVar10) {
              free(pcVar10);
            }
          }
          else {
            if (bVar14) {
LAB_0045c97c:
              free(pcVar9);
              goto LAB_0045c984;
            }
            pcVar9 = DAT_004b27b8;
          }
          free(pcVar9);
        }
        iVar4 = absolute_program(DAT_004b27a0);
        if (iVar4 != 0) {
          return (char *)0x0;
        }
      } while( true );
    }
    DAT_004b27b0 = 0;
    sVar8 = strlen(param_1);
    pcVar9 = (char *)xmalloc(sVar8 + 1);
    goto LAB_0045c58c;
  }
LAB_0045c578:
  param_1 = pcVar10;
  sVar8 = strlen(param_1);
  pcVar9 = (char *)xmalloc(sVar8 + 1);
LAB_0045c58c:
  pcVar9 = strcpy(pcVar9,param_1);
  return pcVar9;
}

