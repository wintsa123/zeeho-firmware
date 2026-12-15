// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: rl_complete_internal
// address: 0x1214a8
// body: available
// range: 0x1214a8-0x121953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rl_complete_internal(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  char cVar8;
  int iVar9;
  long *plVar10;
  code *pcVar11;
  int unaff_w28;
  char local_11;
  undefined4 local_10;
  undefined4 local_c;
  long *local_8;
  
  rl_readline_state = rl_readline_state | 0x4000;
  FUN_0011e96c();
  pcVar5 = (char *)0x0;
  if (rl_line_buffer != (char *)0x0) {
    sVar4 = strlen(rl_line_buffer);
    pcVar5 = (char *)xmalloc(sVar4 + 1);
    pcVar5 = strcpy(pcVar5,rl_line_buffer);
  }
  iVar3 = rl_point;
  pcVar11 = rl_completion_entry_function;
  if (rl_completion_entry_function == (code *)0x0) {
    pcVar11 = rl_filename_completion_function;
  }
  local_11 = '\0';
  local_10 = 0;
  local_c = 0;
  if (rl_point != 0) {
    local_11 = _rl_find_completion_word(&local_c,&local_10);
  }
  iVar9 = rl_point;
  rl_point = iVar3;
  pcVar6 = (char *)rl_copy_text(iVar9,iVar3);
  local_8 = (long *)FUN_001213c4(pcVar6,iVar9,iVar3,pcVar11,local_c,local_11);
  if (local_8 == (long *)0x0) {
    bVar1 = false;
  }
  else {
    iVar3 = strcmp(pcVar6,(char *)*local_8);
    bVar1 = iVar3 != 0;
  }
  if (param_1 == 0x40 || param_1 == 0x21) {
    sVar4 = strlen(pcVar6);
    unaff_w28 = (int)sVar4;
  }
  xfree(pcVar6);
  if (local_8 == (long *)0x0) {
    rl_ding();
    if (pcVar5 != (char *)0x0) {
      free(pcVar5);
    }
    DAT_0015333c = 0;
    rl_readline_state = rl_readline_state & 0xffffffffffffbfff;
    _rl_reset_completion_state();
    return 0;
  }
  iVar3 = FUN_0011fcb0(&local_8,rl_filename_completion_desired);
  plVar10 = local_8;
  if (iVar3 == 0) {
    rl_ding();
    if (pcVar5 != (char *)0x0) {
      free(pcVar5);
    }
    DAT_0015333c = 0;
    rl_readline_state = rl_readline_state & 0xffffffffffffbfff;
    _rl_reset_completion_state();
    return 0;
  }
  if (param_1 == 0x2a) {
    rl_begin_undo_group();
    if ((local_11 != '\0') && (iVar9 != 0)) {
      iVar9 = iVar9 - (uint)(rl_line_buffer[(long)iVar9 + -1] == local_11);
    }
    rl_delete_text(iVar9,rl_point);
    rl_point = iVar9;
    if (plVar10[1] == 0) {
      lVar7 = FUN_0011fedc(*plVar10,1,&local_11);
      rl_insert_text();
      rl_insert_text(" ");
      if (lVar7 != *plVar10) {
        xfree(lVar7);
      }
    }
    else {
      while( true ) {
        plVar10 = plVar10 + 1;
        if (*plVar10 == 0) break;
        lVar7 = FUN_0011fedc(*plVar10,1,&local_11);
        rl_insert_text();
        rl_insert_text(" ");
        if (lVar7 != *plVar10) {
          xfree(lVar7);
        }
      }
    }
    rl_end_undo_group();
    goto LAB_00121724;
  }
  if (param_1 < 0x2b) {
    if (param_1 != 9) {
      bVar2 = param_1 == 0x21;
      goto LAB_00121688;
    }
  }
  else {
    if (param_1 == 0x3f) {
      if (rl_completion_display_matches_hook == 0) {
        DAT_00153310 = 0;
        _rl_sigcleanup = &LAB_0012124c;
        _rl_sigcleanarg = local_8;
      }
      FUN_001210a0();
      if (DAT_00153310 != 0) {
        DAT_00153310 = 0;
        local_8 = (long *)0x0;
        if (rl_signal_event_hook != (code *)0x0) {
          (*rl_signal_event_hook)();
        }
      }
      _rl_sigcleanup = (undefined1 *)0x0;
      _rl_sigcleanarg = (long *)0x0;
      goto LAB_00121724;
    }
    bVar2 = param_1 == 0x40;
LAB_00121688:
    if (!bVar2) {
      _rl_ttymsg("bad value %d for what_to_do in rl_complete",param_1);
      rl_ding();
      if (pcVar5 != (char *)0x0) {
        free(pcVar5);
      }
      rl_readline_state = rl_readline_state & 0xffffffffffffbfff;
      _rl_free_match_list(local_8);
      _rl_reset_completion_state();
      return 1;
    }
  }
  pcVar6 = (char *)*local_8;
  if (param_1 == 9) {
    if (*pcVar6 != '\0') {
      cVar8 = (local_8[1] != 0) + '\x01';
      goto LAB_001216b4;
    }
  }
  else if (*pcVar6 != '\0') {
    if (local_8[1] == 0) {
      cVar8 = '\x01';
    }
    else {
      sVar4 = strlen(pcVar6);
      if ((int)sVar4 < unaff_w28) goto LAB_001216c0;
      cVar8 = '\x02';
    }
LAB_001216b4:
    FUN_0011ff98(pcVar6,iVar9,cVar8,&local_11);
  }
LAB_001216c0:
  if (local_8[1] == 0) {
    FUN_0011eca4(*local_8,local_10,local_11,bVar1);
    goto LAB_00121724;
  }
  if (param_1 != 0x21) {
    if (param_1 != 0x40 && param_1 != 0x21) {
      if (rl_editing_mode != 0) {
        rl_ding();
      }
      goto LAB_00121724;
    }
    if (bVar1 != false) goto LAB_00121724;
  }
  FUN_001210a0();
LAB_00121724:
  _rl_free_match_list(local_8);
  if (pcVar5 != (char *)0x0) {
    iVar3 = strcmp(rl_line_buffer,pcVar5);
    DAT_0015333c = (uint)(iVar3 != 0);
    xfree(pcVar5);
  }
  rl_readline_state = rl_readline_state & 0xffffffffffffbfff;
  _rl_reset_completion_state();
  if (_rl_caught_signal != 0) {
    _rl_signal_handler(_rl_caught_signal);
  }
  return 0;
}

