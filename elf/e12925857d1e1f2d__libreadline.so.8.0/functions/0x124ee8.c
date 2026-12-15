// 功能：功能未能确认；可见对 strcasecmp、rl_get_keymap_name_from_edit_mode 的调用。
// rea decompile_all
// name: FUN_00124ee8
// address: 0x124ee8
// body: available
// range: 0x124ee8-0x1251cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125024 to 0x116b00 rl_get_keymap_name_from_edit_mode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00124ee8(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  iVar1 = strcasecmp(param_1,"bell-style");
  if (iVar1 == 0) {
    if (_rl_bell_preference != 0) {
      pcVar4 = "visible";
      if (_rl_bell_preference != 2) {
        pcVar4 = "audible";
      }
      return pcVar4;
    }
LAB_00125100:
    return "none";
  }
  iVar1 = strcasecmp(param_1,"comment-begin");
  if (iVar1 == 0) {
    if (_rl_comment_begin == (char *)0x0) {
      return "#";
    }
    return _rl_comment_begin;
  }
  iVar1 = strcasecmp(param_1,"completion-display-width");
  if (iVar1 == 0) {
    piVar3 = &_rl_completion_columns;
LAB_00124f94:
    iVar1 = *piVar3;
  }
  else {
    iVar1 = strcasecmp(param_1,"completion-prefix-display-length");
    if (iVar1 == 0) {
      piVar3 = &_rl_completion_prefix_display_length;
      goto LAB_00124f94;
    }
    iVar1 = strcasecmp(param_1,"completion-query-items");
    if (iVar1 == 0) {
      piVar3 = &rl_completion_query_items;
      goto LAB_00124f94;
    }
    iVar1 = strcasecmp(param_1,"editing-mode");
    if (iVar1 == 0) {
      pcVar4 = (char *)rl_get_keymap_name_from_edit_mode();
      return pcVar4;
    }
    iVar1 = strcasecmp(param_1,"history-size");
    if (iVar1 != 0) {
      iVar1 = strcasecmp(param_1,"isearch-terminators");
      if (iVar1 == 0) {
        if (_rl_isearch_terminators == 0) {
          return (char *)0x0;
        }
        pcVar4 = (char *)_rl_untranslate_macro_value(_rl_isearch_terminators,0);
        if (pcVar4 == (char *)0x0) {
          DAT_001534d0 = 0;
          return &DAT_001534d0;
        }
        strncpy(&DAT_001534d0,pcVar4,0x1f);
        xfree(pcVar4);
        DAT_001534ef = 0;
        goto LAB_00124fa8;
      }
      iVar1 = strcasecmp(param_1,"keymap");
      if (iVar1 == 0) {
        pcVar4 = (char *)rl_get_keymap_name(_rl_keymap);
        if (pcVar4 != (char *)0x0) {
          return pcVar4;
        }
        pcVar4 = (char *)rl_get_keymap_name_from_edit_mode();
        if (pcVar4 != (char *)0x0) {
          return pcVar4;
        }
        goto LAB_00125100;
      }
      iVar1 = strcasecmp(param_1,"keyseq-timeout");
      if (iVar1 != 0) {
        iVar1 = strcasecmp(param_1,"emacs-mode-string");
        if (iVar1 == 0) {
          if (_rl_emacs_mode_str == (char *)0x0) {
            return "@";
          }
          return _rl_emacs_mode_str;
        }
        iVar1 = strcasecmp(param_1,"vi-cmd-mode-string");
        if (iVar1 == 0) {
          if (_rl_vi_cmd_mode_str == (char *)0x0) {
            return "(cmd)";
          }
          return _rl_vi_cmd_mode_str;
        }
        iVar1 = strcasecmp(param_1,"vi-ins-mode-string");
        if (iVar1 != 0) {
          return (char *)0x0;
        }
        if (_rl_vi_ins_mode_str == (char *)0x0) {
          return "(ins)";
        }
        return _rl_vi_ins_mode_str;
      }
      piVar3 = &_rl_keyseq_timeout;
      goto LAB_00124f94;
    }
    iVar2 = history_is_stifled();
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = history_max_entries;
    }
  }
  sprintf(&DAT_001534d0,"%d",iVar1);
LAB_00124fa8:
  return &DAT_001534d0;
}

