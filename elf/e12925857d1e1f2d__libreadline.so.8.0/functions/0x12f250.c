// 功能：功能未能确认；可见对 _rl_errmsg、abort 的调用。
// rea decompile_all
// name: rl_callback_read_char
// address: 0x12f250
// body: available
// range: 0x12f250-0x12f62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12f288 to 0x116070 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rl_callback_read_char(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (rl_linefunc == (code *)0x0) {
    _rl_errmsg("readline_callback_read_char() called with no handler!");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memcpy(&DAT_00153fc8,_rl_top_level,0x138);
  iVar2 = _setjmp((__jmp_buf_tag *)_rl_top_level);
  if (iVar2 == 0) {
    if (rl_persistent_signal_handlers == 0) {
      rl_set_signals();
    }
    do {
      if (_rl_caught_signal != 0) {
        _rl_signal_handler(_rl_caught_signal);
      }
      uVar3 = (uint)rl_readline_state;
      if ((uVar3 >> 7 & 1) != 0) {
        iVar2 = _rl_isearch_callback(_rl_iscxt);
        if ((iVar2 == 0) && ((rl_readline_state & 0x20080) == 0x20000)) {
LAB_0012f380:
          rl_callback_read_char();
        }
        break;
      }
      if ((uVar3 >> 8 & 1) != 0) {
        _rl_nsearch_callback(_rl_nscxt);
        break;
      }
      if ((uVar3 >> 0x17 & 1) == 0) {
        if ((uVar3 >> 0x14 & 1) == 0) {
          if ((uVar3 >> 10 & 1) == 0) {
            if ((uVar3 >> 0x15 & 1) == 0) {
              if (_rl_callback_func == (code *)0x0) {
                uVar3 = readline_internal_char();
              }
              else {
                uVar3 = (*_rl_callback_func)(_rl_callback_data);
                if (_rl_callback_func == (code *)0x0) {
                  if (_rl_callback_data != 0) {
                    _rl_callback_data_dispose();
                    _rl_callback_data = 0;
                  }
                  goto LAB_0012f568;
                }
              }
            }
            else {
              uVar3 = _rl_dispatch_callback(_rl_kscxt);
              while (0xfffffffd < uVar3) {
                if ((rl_readline_state & 0x200000) == 0) goto LAB_0012f514;
                if ((_rl_kscxt == (uint *)0x0) || ((*_rl_kscxt & 1) == 0)) goto LAB_0012f4ac;
                uVar3 = _rl_dispatch_callback();
              }
              if ((rl_readline_state & 0x200000) == 0) {
LAB_0012f514:
                _rl_internal_char_cleanup();
                _rl_want_redisplay = 1;
              }
            }
            goto LAB_0012f4ac;
          }
          iVar2 = _rl_arg_callback(_rl_argcxt);
          if ((iVar2 == 0) && ((rl_readline_state & 0x20400) == 0x20000)) goto LAB_0012f380;
          uVar3 = (uint)rl_readline_state;
        }
        else {
          _rl_vi_domove_callback(_rl_vimvcxt);
          uVar3 = (uint)rl_readline_state;
        }
        if ((uVar3 >> 10 & 1) == 0) {
LAB_0012f414:
          _rl_internal_char_cleanup();
        }
        break;
      }
      uVar1 = *(undefined4 *)(_rl_callback_data + 8);
      uVar3 = (*_rl_callback_func)();
      if ((_rl_callback_func == (code *)0x0) && (_rl_callback_data != 0)) {
        _rl_callback_data_dispose();
        _rl_callback_data = 0;
      }
      if (((uint)rl_readline_state >> 0x14 & 1) != 0) {
        _rl_vi_domove_motion_cleanup(uVar1,_rl_vimvcxt);
        goto LAB_0012f414;
      }
LAB_0012f568:
      _rl_internal_char_cleanup();
LAB_0012f4ac:
      if (_rl_caught_signal != 0) {
        _rl_signal_handler(_rl_caught_signal);
      }
      if ((rl_done == 0) && (_rl_want_redisplay != 0)) {
        (*(code *)rl_redisplay_function)();
        _rl_want_redisplay = 0;
      }
      if (rl_done != 0) {
        uVar4 = readline_internal_teardown(uVar3);
        if (rl_deprep_term_function != (undefined *)0x0) {
          (*(code *)rl_deprep_term_function)();
        }
        rl_clear_signals();
        DAT_00153fc0 = 0;
        (*rl_linefunc)(uVar4);
        if (*rl_line_buffer != '\0') {
          _rl_init_line_state();
        }
        if ((DAT_00153fc0 == 0) && (rl_linefunc != (code *)0x0)) {
          FUN_0012f0f0();
        }
      }
    } while (((rl_pending_input != 0) || (iVar2 = _rl_pushed_input_available(), iVar2 != 0)) ||
            (((uint)rl_readline_state >> 0xb & 1) != 0));
  }
  else {
    (*(code *)rl_redisplay_function)();
    _rl_want_redisplay = 0;
    memcpy(_rl_top_level,&DAT_00153fc8,0x138);
  }
  if (rl_persistent_signal_handlers == 0) {
    rl_clear_signals();
  }
  return;
}

