// 功能：功能未能确认；可见对 rl_ding、_rl_add_macro_char 的调用。
// rea decompile_all
// name: _rl_dispatch_subseq
// address: 0x117440
// body: available
// range: 0x117440-0x117acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117528 to 0x115d30 _rl_dispatch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x117970 to 0x117d40 FUN_00117d40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x117a80 to 0x117e28 FUN_00117e28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _rl_dispatch_subseq(uint param_1,undefined1 *param_2,int param_3)

{
  long lVar1;
  char cVar2;
  undefined1 *puVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ushort **ppuVar7;
  __int32_t **pp_Var8;
  undefined8 uVar9;
  size_t sVar10;
  char *__dest;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  code *pcVar15;
  
  uVar12 = (ulong)param_1;
  if ((param_1 - 0x80 < 0x80) && (_rl_convert_meta_chars_to_ascii != 0)) {
    if (param_2[0x1b0] != '\x01') {
      rl_ding();
      return 0;
    }
    if (((uint)rl_readline_state >> 0xc & 1) != 0) {
      _rl_add_macro_char(0x1b);
    }
    if (_rl_executing_keyseq_size <= rl_key_sequence_length + 2) {
      _rl_executing_keyseq_size = _rl_executing_keyseq_size + 0x10;
      rl_executing_keyseq = xrealloc(rl_executing_keyseq,(long)_rl_executing_keyseq_size);
    }
    lVar1 = (long)rl_key_sequence_length;
    rl_key_sequence_length = rl_key_sequence_length + 1;
    *(undefined1 *)(rl_executing_keyseq + lVar1) = 0x1b;
    param_1 = param_1 & 0xffffff7f;
    param_2 = *(undefined1 **)(param_2 + 0x1b8);
    goto LAB_00117514;
  }
  if (((uint)rl_readline_state >> 0xc & 1) != 0) {
    _rl_add_macro_char(uVar12);
  }
  uVar6 = -(ulong)(param_1 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
  cVar2 = param_2[uVar6];
  if (cVar2 == '\x01') {
    if (*(long *)(param_2 + uVar6 + 8) != 0) {
      if ((((rl_editing_mode == 0) && (param_1 == 0x1b)) && (param_2 == &vi_insertion_keymap)) &&
         (((rl_readline_state & 0x20800) == 0 &&
          (uVar12 = _rl_pushed_input_available(), (int)uVar12 == 0)))) {
        if (0 < _rl_keyseq_timeout) {
          uVar12 = (ulong)(uint)(_rl_keyseq_timeout * 1000);
        }
        iVar5 = _rl_input_queued(uVar12);
        if (iVar5 != 0) goto LAB_00117854;
LAB_00117848:
        param_1 = 0x100;
        param_2 = *(undefined1 **)(param_2 + uVar6 + 8);
LAB_00117514:
        uVar12 = _rl_dispatch(param_1,param_2);
        return uVar12;
      }
LAB_00117854:
      if (((rl_editing_mode == 0) && (param_1 == 0x1b)) &&
         ((param_2 == &vi_insertion_keymap &&
          ((((((uint)rl_readline_state >> 0x11 & 1) == 0 &&
             (((uint)rl_readline_state >> 0xb & 1) != 0)) &&
            (iVar5 = _rl_peek_macro_key(), iVar5 == 0)) &&
           (uVar12 = _rl_pushed_input_available(), (int)uVar12 == 0)))))) {
        if (0 < _rl_keyseq_timeout) {
          uVar12 = (ulong)(uint)(_rl_keyseq_timeout * 1000);
        }
        iVar5 = _rl_input_queued(uVar12);
        if (iVar5 == 0) goto LAB_00117848;
      }
      if (_rl_executing_keyseq_size <= rl_key_sequence_length + 2) {
        _rl_executing_keyseq_size = _rl_executing_keyseq_size + 0x10;
        rl_executing_keyseq = xrealloc(rl_executing_keyseq,(long)_rl_executing_keyseq_size);
      }
      lVar1 = (long)rl_key_sequence_length;
      rl_key_sequence_length = rl_key_sequence_length + 1;
      *(char *)(rl_executing_keyseq + lVar1) = (char)param_1;
      _rl_dispatching_keymap = *(undefined1 **)(param_2 + uVar6 + 8);
      if (((_rl_vi_redoing != 0) && (((uint)rl_readline_state >> 0x13 & 1) != 0)) &&
         (*(long *)(param_2 + 0x1008) != 0)) {
LAB_00117954:
        uVar12 = FUN_00117d40(param_2,param_1);
        return uVar12;
      }
      if (((uint)rl_readline_state >> 0x13 & 1) != 0) {
        uVar13 = 0;
        if ((rl_readline_state & 0x200000) != 0) {
          uVar13 = 0xfffffffd;
        }
        _rl_kscxt = (uint *)_rl_keyseq_cxt_alloc();
        if (param_3 != 0) {
          *_rl_kscxt = *_rl_kscxt | 2;
        }
        _rl_kscxt[3] = param_1;
        puVar3 = _rl_dispatching_keymap;
        *(undefined1 **)(_rl_kscxt + 4) = _rl_dispatching_keymap;
        *(undefined1 **)(_rl_kscxt + 6) = param_2;
        if (param_3 == 0) {
          uVar11 = (uint)(*(long *)(puVar3 + 0x1008) != 0);
        }
        else {
          uVar11 = 1;
        }
        _rl_kscxt[1] = uVar11;
        rl_readline_state = rl_readline_state | 0x200000;
        return (ulong)uVar13;
      }
      if (((0 < _rl_keyseq_timeout) && ((rl_readline_state & 0x20800) == 0)) &&
         ((iVar5 = _rl_pushed_input_available(), iVar5 == 0 &&
          ((*(long *)(_rl_dispatching_keymap + 0x1008) != 0 &&
           (iVar5 = _rl_input_queued(_rl_keyseq_timeout * 1000), iVar5 == 0)))))) goto LAB_00117954;
      uVar9 = FUN_00116d14(param_1);
      if (-1 < (int)uVar9) {
        if (param_3 == 0) {
          bVar4 = *(long *)(param_2 + 0x1008) != 0;
        }
        else {
          bVar4 = true;
        }
        uVar9 = _rl_dispatch_subseq(uVar9,_rl_dispatching_keymap,bVar4);
        uVar12 = FUN_00117e28(uVar9,param_2,param_1,param_3);
        return uVar12;
      }
    }
LAB_001177d0:
    _rl_abort_internal();
LAB_001177b0:
    uVar14 = 0xffffffff;
  }
  else {
    if (cVar2 == '\0') {
      pcVar15 = *(code **)(param_2 + uVar6 + 8);
      if (pcVar15 == (code *)0x0) {
        if (*(long *)(param_2 + 0x1008) != 0) {
          if (((uint)rl_readline_state >> 0xb & 1) == 0) {
            _rl_unget_char(param_1);
          }
          else {
            _rl_prev_macro_key();
          }
          return 0xfffffffe;
        }
        if (param_3 == 0) {
          rl_readline_state = rl_readline_state & 0xffffffffffdfffff;
          _rl_keyseq_chain_dispose();
          goto LAB_001177d0;
        }
        if (((uint)rl_readline_state >> 0xb & 1) == 0) {
          _rl_unget_char(param_1);
        }
        else {
          _rl_prev_macro_key();
        }
        goto LAB_001177b0;
      }
      if (pcVar15 == rl_do_lowercase_version) {
        ppuVar7 = __ctype_b_loc();
        if (((*ppuVar7)[uVar12 & 0xff] >> 8 & 1) == 0) {
          param_1 = param_1 & 0xff;
        }
        else {
          pp_Var8 = __ctype_tolower_loc();
          param_1 = (*pp_Var8)[uVar12 & 0xff];
        }
        goto LAB_00117514;
      }
      rl_executing_key = param_1;
      rl_executing_keymap = param_2;
      if (_rl_executing_keyseq_size <= rl_key_sequence_length + 2) {
        _rl_executing_keyseq_size = _rl_executing_keyseq_size + 0x10;
        rl_executing_keyseq = xrealloc(rl_executing_keyseq,(long)_rl_executing_keyseq_size);
      }
      lVar1 = (long)rl_key_sequence_length;
      rl_key_sequence_length = rl_key_sequence_length + 1;
      *(char *)(rl_executing_keyseq + lVar1) = (char)param_1;
      *(undefined1 *)(rl_executing_keyseq + rl_key_sequence_length) = 0;
      rl_dispatching = 1;
      rl_readline_state = rl_readline_state | 0x20;
      uVar14 = (*pcVar15)(rl_numeric_arg * rl_arg_sign,uVar12);
      uVar14 = uVar14 & 0xffffffff;
      rl_dispatching = 0;
      rl_readline_state = rl_readline_state & 0xffffffffffffffdf;
      if (rl_pending_input == 0) {
        if (*(code **)(param_2 + uVar6 + 8) != rl_digit_argument) {
          rl_last_func = *(code **)(param_2 + uVar6 + 8);
        }
      }
      if (_rl_caught_signal != 0) {
        _rl_signal_handler(_rl_caught_signal);
      }
    }
    else {
      if ((cVar2 == '\x02') && (*(long *)(param_2 + uVar6 + 8) != 0)) {
        *(undefined1 *)(rl_executing_keyseq + rl_key_sequence_length) = 0;
        sVar10 = strlen(*(char **)(param_2 + uVar6 + 8));
        __dest = (char *)xmalloc(sVar10 + 1);
        strcpy(__dest,*(char **)(param_2 + uVar6 + 8));
        _rl_with_macro_input();
        return 0;
      }
      uVar14 = 0;
    }
    if ((((rl_editing_mode == 0) && (_rl_keymap == vi_movement_keymap)) && (param_1 != 0x100)) &&
       ((_rl_dispatching_keymap == vi_movement_keymap &&
        (iVar5 = _rl_vi_textmod_command(param_1), iVar5 != 0)))) {
      _rl_vi_set_last(uVar12,rl_numeric_arg,rl_arg_sign);
    }
  }
  return uVar14;
}

