// 功能：功能未能确认；可见对 array_variable_part、make_word 的调用。
// rea decompile_all
// name: FUN_00454374
// address: 0x454374
// body: available
// range: 0x454374-0x454603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00454374(undefined8 param_1,uint param_2,uint param_3,int *param_4,long *param_5)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  void *__ptr;
  long lVar5;
  char *__ptr_00;
  long unaff_x22;
  int local_c;
  char *local_8;
  
  puVar2 = (undefined8 *)array_variable_part(param_1,&local_8,&local_c);
  if (local_c == 0) {
    return 0;
  }
  cVar1 = *local_8;
  if ((cVar1 == '@' || cVar1 == '*') && (local_8[1] == ']')) {
    if (param_4 != (int *)0x0) {
      *param_4 = (cVar1 != '*') + 1;
    }
    if ((param_3 & 1) != 0) {
      if (puVar2 == (undefined8 *)0x0) {
        return 0;
      }
      if (puVar2[1] == 0) {
        return 0;
      }
      if ((*(uint *)(puVar2 + 5) & 0x44) == 0) {
        uVar3 = make_word();
        lVar4 = make_word_list(uVar3,0);
      }
      else {
        if ((*(uint *)(puVar2 + 5) >> 6 & 1) == 0) {
          lVar4 = array_to_word_list();
        }
        else {
          lVar4 = assoc_to_word_list();
        }
        if (lVar4 == 0) {
          return 0;
        }
      }
      if ((*local_8 == '*') && ((param_2 & 3) != 0)) {
        __ptr = (void *)string_list_dollar_star(lVar4);
        lVar5 = quote_string();
        free(__ptr);
      }
      else {
        lVar5 = string_list_dollar_at(lVar4,param_2,(int)param_3 >> 1 & 8);
      }
      dispose_words(lVar4);
      return lVar5;
    }
    goto LAB_00454418;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if ((puVar2 == (undefined8 *)0x0) || ((*(uint *)(puVar2 + 5) & 0x44) != 0x40)) {
    if (((param_3 >> 2 & 1) == 0) || (param_5 == (long *)0x0)) {
      unaff_x22 = array_expand_index(puVar2);
      if (unaff_x22 < 0) {
        if (puVar2 == (undefined8 *)0x0) {
          local_8[-1] = '\0';
          err_badarraysub(param_1);
          local_8[-1] = '[';
          return 0;
        }
        if (((*(uint *)(puVar2 + 5) >> 2 & 1) == 0) ||
           (unaff_x22 = unaff_x22 + *(long *)(puVar2[1] + 8) + 1, unaff_x22 < 0)) goto LAB_0045451c;
        if (param_5 == (long *)0x0) goto LAB_00454550;
      }
      else if (param_5 == (long *)0x0) goto LAB_0045454c;
      *param_5 = unaff_x22;
    }
    else {
      unaff_x22 = *param_5;
    }
LAB_0045454c:
    if (puVar2 == (undefined8 *)0x0) {
      return 0;
    }
LAB_00454550:
    __ptr_00 = (char *)0x0;
  }
  else {
    if ((*(uint *)(puVar2 + 5) >> 6 & 1) == 0) goto LAB_00454550;
    local_8[(long)local_c + -1] = '\0';
    __ptr_00 = (char *)expand_assignment_string_to_string(local_8,0);
    local_8[(long)local_c + -1] = ']';
    if (__ptr_00 == (char *)0x0) {
LAB_0045451c:
      param_1 = *puVar2;
LAB_00454418:
      err_badarraysub(param_1);
      return 0;
    }
    if (*__ptr_00 == '\0') {
      free(__ptr_00);
      goto LAB_0045451c;
    }
  }
  lVar4 = puVar2[1];
  if (lVar4 == 0) {
    lVar4 = 0;
    if (__ptr_00 != (char *)0x0) goto LAB_00454560;
  }
  else {
    if ((*(uint *)(puVar2 + 5) & 0x44) != 0) {
      if ((*(uint *)(puVar2 + 5) >> 6 & 1) == 0) {
        lVar4 = array_reference(lVar4,unaff_x22);
        return lVar4;
      }
      lVar4 = assoc_reference(lVar4,__ptr_00);
LAB_00454560:
      free(__ptr_00);
      return lVar4;
    }
    if (unaff_x22 == 0) {
      return lVar4;
    }
  }
  return 0;
}

