// 功能：功能未能确认；可见对 rl_completion_matches、strlen 的调用。
// rea decompile_all
// name: bash_default_completion
// address: 0x45ab80
// body: available
// range: 0x45ab80-0x45ae3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * bash_default_completion(byte *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  size_t sVar2;
  uint __quote;
  char *__s2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined1 auVar5 [12];
  char *local_8;
  
  __quote = (uint)*param_1;
  if (*param_1 == 0x24) {
    if ((param_4 == 0x27) || (param_1[1] != 0x28)) {
      auVar5 = rl_completion_matches(param_1,FUN_004589f4);
      __quote = auVar5._8_4_;
      puVar3 = auVar5._0_8_;
      if (puVar3 != (undefined8 *)0x0) {
        if ((char *)*puVar3 == (char *)0x0) {
          return puVar3;
        }
        if (puVar3[1] != 0) {
          return puVar3;
        }
        sVar2 = strlen((char *)*puVar3);
        pcVar4 = (char *)xmalloc(sVar2 + 1);
        local_8 = strcpy(pcVar4,(char *)*puVar3);
        FUN_00457fb4(&local_8);
        iVar1 = file_isdir(local_8);
        if (iVar1 != 0) {
          rl_completion_append_character = 0x2f;
        }
        free(local_8);
        return puVar3;
      }
    }
    else {
      auVar5 = rl_completion_matches(param_1,FUN_004581a8);
      __quote = auVar5._8_4_;
      if (auVar5._0_8_ != (undefined8 *)0x0) {
        return auVar5._0_8_;
      }
    }
  }
  if (*param_1 == 0x7e) {
    auVar5 = mbschr(param_1,0x2f);
    __quote = auVar5._8_4_;
    if (auVar5._0_8_ == 0) {
      auVar5 = rl_completion_matches(param_1,rl_username_completion_function);
      __quote = auVar5._8_4_;
      if (auVar5._0_8_ != (undefined8 *)0x0) {
        return auVar5._0_8_;
      }
    }
  }
  if ((perform_hostname_completion != 0) && (*param_1 == 0x40)) {
    auVar5 = rl_completion_matches(param_1,FUN_00458e00);
    __quote = auVar5._8_4_;
    if (auVar5._0_8_ != (undefined8 *)0x0) {
      return auVar5._0_8_;
    }
  }
  if ((param_5 & 1) == 0) {
LAB_0045abf4:
    iVar1 = glob_pattern_p((char *)param_1,__quote);
    if ((iVar1 != 0) &&
       (puVar3 = (undefined8 *)rl_completion_matches(param_1,FUN_00458800),
       puVar3 != (undefined8 *)0x0)) {
      if (puVar3[1] == 0) {
        return puVar3;
      }
      if (rl_completion_type != 9) {
        if (rl_completion_type != 0x21) {
          return puVar3;
        }
        goto LAB_0045ad84;
      }
      strvec_dispose();
    }
    puVar3 = (undefined8 *)0x0;
  }
  else {
    if (((no_empty_command_completion != 0) && (param_3 == param_2)) && (*param_1 == 0)) {
      rl_ignore_some_completions_function = FUN_00457ed8;
LAB_0045ad08:
      __quote = 0x4ac000;
      goto LAB_0045abf4;
    }
    DAT_004b2764 = 0;
    puVar3 = (undefined8 *)rl_completion_matches(param_1,command_word_completion_function);
    if (puVar3 == (undefined8 *)0x0) {
      rl_ignore_some_completions_function = FUN_00457eb8;
      goto LAB_0045ad08;
    }
    if ((((puVar3[1] != 0) || (iVar1 = absolute_pathname(*puVar3), iVar1 != 0)) ||
        ((iVar1 = absolute_program(*puVar3), iVar1 != 0 ||
         ((*(char *)*puVar3 == '~' || (iVar1 = FUN_00458170(), iVar1 == 0)))))) ||
       (DAT_004b2764 != 0)) {
      pcVar4 = (char *)*puVar3;
      if (pcVar4 == (char *)0x0) {
        return puVar3;
      }
      __s2 = (char *)puVar3[1];
      if (__s2 == (char *)0x0) {
        return puVar3;
      }
      if (*pcVar4 != *__s2) {
        return puVar3;
      }
      iVar1 = strcmp(pcVar4,__s2);
      if (iVar1 != 0) {
        return puVar3;
      }
      iVar1 = absolute_pathname(pcVar4);
      if (iVar1 != 0) {
        return puVar3;
      }
      iVar1 = absolute_program(*puVar3);
      if (iVar1 != 0) {
        return puVar3;
      }
      if (*(char *)*puVar3 == '~') {
        return puVar3;
      }
      iVar1 = FUN_00458170();
      if (iVar1 == 0) {
        return puVar3;
      }
    }
LAB_0045ad84:
    rl_completion_suppress_append = 1;
    rl_filename_completion_desired = 0;
  }
  return puVar3;
}

