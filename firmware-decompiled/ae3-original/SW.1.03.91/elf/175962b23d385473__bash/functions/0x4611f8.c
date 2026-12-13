// 功能：功能未能确认；可见对 strlist_create、glob_filename 的调用。
// rea decompile_all
// name: gen_compspec_completions
// address: 0x4611f8
// body: available
// range: 0x4611f8-0x461a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
gen_compspec_completions
          (long param_1,char *param_2,undefined8 param_3,int param_4,int param_5,uint *param_6)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  size_t sVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  void *__ptr_00;
  undefined8 uVar12;
  long lVar13;
  char *pcVar14;
  size_t sVar15;
  ulong uVar16;
  uint uVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  long *plVar21;
  ulong uVar22;
  undefined1 *local_120;
  int local_110;
  int local_f0;
  int local_ec;
  undefined1 auStack_e8 [232];
  
  __ptr = (undefined8 *)FUN_00460c28(*(undefined8 *)(param_1 + 8),param_3);
  if (*(long *)(param_1 + 0x18) != 0) {
    puVar6 = (undefined8 *)strlist_create(0);
    puVar7 = (undefined8 *)glob_filename(*(undefined8 *)(param_1 + 0x18),0);
    if (puVar7 == &glob_error_return) {
      puVar7 = (undefined8 *)0x0;
    }
    *puVar6 = puVar7;
    if (puVar7 != (undefined8 *)0x0) {
      uVar3 = strvec_len();
      *(undefined4 *)(puVar6 + 1) = uVar3;
      *(undefined4 *)((long)puVar6 + 0xc) = uVar3;
    }
    __ptr = (undefined8 *)strlist_append(__ptr,puVar6);
    strlist_dispose(puVar6);
    rl_filename_completion_desired = 1;
  }
  pcVar18 = *(char **)(param_1 + 0x20);
  if ((pcVar18 != (char *)0x0) && (*pcVar18 != '\0')) {
    sVar8 = strlen(pcVar18);
    lVar9 = split_at_delims(pcVar18,sVar8 & 0xffffffff,0,0xffffffff,0,0,0);
    if (lVar9 != 0) {
      lVar10 = expand_words_shellexp();
      dispose_words(lVar9);
      iVar4 = list_length(lVar10);
      plVar11 = (long *)strlist_create(iVar4 + 1);
      pcVar18 = (char *)bash_dequote_text(param_3);
      if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
        iVar4 = 0;
      }
      else if (pcVar18[1] == '\0') {
        iVar4 = 1;
      }
      else if (pcVar18[2] == '\0') {
        iVar4 = 2;
      }
      else {
        sVar8 = strlen(pcVar18);
        iVar4 = (int)sVar8;
      }
      iVar20 = 0;
      for (plVar21 = (long *)lVar10; plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
        pcVar19 = *(char **)plVar21[1];
        if (iVar4 == 0) {
          pcVar14 = (char *)0x0;
          if (pcVar19 != (char *)0x0) goto LAB_004614d0;
LAB_004614f8:
          *(char **)(*plVar11 + (long)iVar20 * 8) = pcVar14;
          iVar20 = iVar20 + 1;
        }
        else if ((*pcVar19 == *pcVar18) &&
                (iVar5 = strncmp(pcVar19,pcVar18,(long)iVar4), iVar5 == 0)) {
LAB_004614d0:
          sVar8 = strlen(pcVar19);
          pcVar19 = (char *)xmalloc(sVar8 + 1);
          pcVar14 = strcpy(pcVar19,*(char **)plVar21[1]);
          goto LAB_004614f8;
        }
      }
      *(int *)((long)plVar11 + 0xc) = iVar20;
      *(undefined8 *)(*plVar11 + (long)iVar20 * 8) = 0;
      dispose_words(lVar10);
      if (pcVar18 != (char *)0x0) {
        free(pcVar18);
      }
      __ptr = (undefined8 *)strlist_append(__ptr,plVar11);
      strlist_dispose(plVar11);
    }
  }
  if ((*(long *)(param_1 + 0x40) == 0) && (*(long *)(param_1 + 0x38) == 0)) {
    lVar9 = 0;
    __ptr_00 = (void *)0x0;
  }
  else {
    __ptr_00 = (void *)substring(rl_line_buffer,param_4,param_5);
    lVar9 = split_at_delims(__ptr_00,param_5 - param_4,rl_completer_word_break_characters,
                            rl_point - param_4,0x104,&local_f0,&local_ec);
    if ((((lVar9 != 0) && (*(undefined8 **)(lVar9 + 8) != (undefined8 *)0x0)) && (*param_2 == '\0'))
       && (*(char *)**(undefined8 **)(lVar9 + 8) != '\0')) {
      uVar12 = make_bare_word(param_2);
      lVar9 = make_word_list(uVar12,lVar9);
      local_f0 = local_f0 + 1;
      local_ec = local_ec + 1;
    }
  }
  iVar4 = local_ec;
  lVar10 = *(long *)(param_1 + 0x38);
  if (lVar10 != 0) {
    iVar20 = rl_point - param_4;
    lVar13 = find_function(lVar10);
    if (lVar13 != 0) {
      FUN_004600e8(__ptr_00,iVar20,lVar9,iVar4 + -1,0);
      uVar12 = FUN_00460300(lVar10,param_2,param_3,lVar9,iVar4);
      save_parser_state(auStack_e8);
      begin_unwind_frame("gen-shell-function-matches");
      add_unwind_protect(restore_parser_state,auStack_e8);
      add_unwind_protect(dispose_words,uVar12);
      add_unwind_protect(FUN_00460074,0);
      iVar4 = execute_shell_function(lVar13,uVar12);
      discard_unwind_frame("gen-shell-function-matches");
      restore_parser_state(auStack_e8);
      uVar17 = (uint)(iVar4 != 0x7f);
      if (iVar4 == 0x7c) {
        uVar17 = 0x101;
      }
      dispose_words(uVar12);
      FUN_00460074(0);
      lVar10 = find_variable("COMPREPLY");
      if (lVar10 == 0) {
        if (uVar17 == 0) {
          uVar17 = 1;
        }
      }
      else {
        if ((*(uint *)(lVar10 + 0x28) >> 2 & 1) == 0) {
          lVar10 = convert_var_to_array();
        }
        *(uint *)(lVar10 + 0x28) = *(uint *)(lVar10 + 0x28) & 0xffffefff;
        if (((uVar17 == 0) || (uVar17 >> 8 != 0)) ||
           ((lVar10 = *(long *)(lVar10 + 8), lVar10 == 0 || (*(int *)(lVar10 + 0x10) == 0)))) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          puVar7 = (undefined8 *)strlist_create(0);
          uVar12 = array_to_argv(lVar10);
          *puVar7 = uVar12;
          uVar3 = *(undefined4 *)(lVar10 + 0x10);
          *(undefined4 *)(puVar7 + 1) = uVar3;
          *(undefined4 *)((long)puVar7 + 0xc) = uVar3;
        }
        unbind_variable_noref("COMPREPLY");
        if (uVar17 == 0) {
          uVar17 = 1;
        }
        if (puVar7 != (undefined8 *)0x0) {
          __ptr = (undefined8 *)strlist_append(__ptr,puVar7);
          strlist_dispose(puVar7);
        }
      }
      goto LAB_00461674;
    }
    internal_error("completion: function `%s\' not found",lVar10);
    rl_ding();
    rl_on_new_line();
  }
  uVar17 = 1;
LAB_00461674:
  iVar4 = local_ec;
  if (*(long *)(param_1 + 0x40) != 0) {
    FUN_004600e8(__ptr_00,rl_point - param_4,lVar9,local_ec,1);
    plVar11 = (long *)FUN_00460300(*(undefined8 *)(param_1 + 0x40),param_2,param_3,lVar9,iVar4);
    sVar8 = strlen(*(char **)(param_1 + 0x40));
    iVar4 = (int)sVar8 + 1;
    iVar20 = iVar4;
    for (plVar21 = (long *)*plVar11; plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
      pcVar18 = *(char **)plVar21[1];
      if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
        iVar5 = 3;
      }
      else if (pcVar18[1] == '\0') {
        iVar5 = 4;
      }
      else if (pcVar18[2] == '\0') {
        iVar5 = 5;
      }
      else {
        sVar15 = strlen(pcVar18);
        iVar5 = (int)sVar15 + 3;
      }
      iVar20 = iVar20 + iVar5;
    }
    iVar5 = iVar20 + 2;
    pcVar18 = (char *)xmalloc((long)(iVar20 + 3));
    strcpy(pcVar18,*(char **)(param_1 + 0x40));
    pcVar18[(int)sVar8] = ' ';
    plVar21 = (long *)*plVar11;
    local_120 = &DAT_00492f93;
    for (; plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
      puVar1 = *(undefined1 **)plVar21[1];
      if (*(undefined1 **)plVar21[1] == (undefined1 *)0x0) {
        puVar1 = local_120;
      }
      pcVar19 = (char *)sh_single_quote(puVar1);
      sVar8 = strlen(pcVar19);
      local_110 = (int)sVar8;
      iVar20 = local_110 + 2 + iVar4;
      if (iVar5 <= iVar20) {
        iVar5 = (iVar20 - iVar5 & 0xffffffc0U) + iVar5 + 0x40;
        pcVar18 = (char *)xrealloc(pcVar18,(long)iVar5);
      }
      strcpy(pcVar18 + iVar4,pcVar19);
      iVar4 = iVar4 + local_110;
      if (*plVar21 != 0) {
        pcVar18[iVar4] = ' ';
        iVar4 = iVar4 + 1;
      }
      free(pcVar19);
    }
    pcVar18[iVar4] = '\0';
    puVar7 = (undefined8 *)command_substitute(pcVar18,0);
    if (puVar7 == (undefined8 *)0x0) {
      pcVar19 = (char *)0x0;
    }
    else {
      pcVar19 = (char *)*puVar7;
      dispose_word_desc();
    }
    dispose_words(plVar11);
    free(pcVar18);
    FUN_00460074(1);
    if (pcVar19 != (char *)0x0) {
      if (*pcVar19 == '\0') {
        free(pcVar19);
      }
      else {
        plVar11 = (long *)strlist_create(0x10);
        uVar16 = 0;
        while (iVar4 = (int)uVar16, pcVar19[iVar4] != '\0') {
          while( true ) {
            uVar22 = (ulong)iVar4;
            cVar2 = pcVar19[uVar22];
            if (cVar2 == '\0' || cVar2 == '\n') break;
            if ((cVar2 == '\\') && (pcVar19[uVar22 + 1] == '\n')) {
              iVar4 = iVar4 + 1;
            }
            iVar4 = iVar4 + 1;
          }
          uVar12 = substring(pcVar19);
          if ((int)plVar11[1] + -1 <= *(int *)((long)plVar11 + 0xc)) {
            strlist_resize(plVar11,(int)plVar11[1] + 0x10);
          }
          iVar4 = *(int *)((long)plVar11 + 0xc);
          *(int *)((long)plVar11 + 0xc) = iVar4 + 1;
          *(undefined8 *)(*plVar11 + (long)iVar4 * 8) = uVar12;
          do {
            uVar16 = uVar22 & 0xffffffff;
            pcVar18 = pcVar19 + uVar22;
            uVar22 = uVar22 + 1;
          } while (*pcVar18 == '\n');
        }
        *(undefined8 *)(*plVar11 + (long)*(int *)((long)plVar11 + 0xc) * 8) = 0;
        free(pcVar19);
        __ptr = (undefined8 *)strlist_append(__ptr,plVar11);
        strlist_dispose(plVar11);
      }
    }
  }
  if ((*(long *)(param_1 + 0x40) != 0) || (*(long *)(param_1 + 0x38) != 0)) {
    if (lVar9 != 0) {
      dispose_words(lVar9);
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = uVar17;
  }
  if (uVar17 >> 8 == 0) {
    if (*(long *)(param_1 + 0x50) == 0) {
      puVar7 = __ptr;
    }
    else {
      puVar7 = (undefined8 *)filter_stringlist(__ptr,*(long *)(param_1 + 0x50),param_3);
      if (__ptr != (undefined8 *)0x0 && __ptr != puVar7) {
        if ((void *)*__ptr != (void *)0x0) {
          free((void *)*__ptr);
        }
        free(__ptr);
      }
    }
    if ((*(long *)(param_1 + 0x28) != 0) || (*(long *)(param_1 + 0x30) != 0)) {
      puVar7 = (undefined8 *)strlist_prefix_suffix(puVar7);
    }
    uVar17 = (uint)*(undefined8 *)(param_1 + 0x10);
    if (((puVar7 == (undefined8 *)0x0) || (*(int *)((long)puVar7 + 0xc) == 0)) &&
       ((uVar17 >> 3 & 1) != 0)) {
      lVar9 = compspec_create();
      *(undefined8 *)(lVar9 + 8) = 0x20;
      if (puVar7 != (undefined8 *)0x0) {
        free(puVar7);
      }
      puVar7 = (undefined8 *)FUN_00460c28(*(undefined8 *)(lVar9 + 8),param_3);
    }
    else {
      if ((uVar17 >> 7 & 1) == 0) {
        return puVar7;
      }
      lVar9 = compspec_create();
      *(undefined8 *)(lVar9 + 8) = 0x20;
      uVar12 = FUN_00460c28(0x20,param_3);
      puVar7 = (undefined8 *)strlist_append(puVar7,uVar12);
      strlist_dispose(uVar12);
    }
    compspec_dispose(lVar9);
  }
  else {
    puVar7 = (undefined8 *)0x0;
    strlist_dispose(__ptr);
  }
  return puVar7;
}

