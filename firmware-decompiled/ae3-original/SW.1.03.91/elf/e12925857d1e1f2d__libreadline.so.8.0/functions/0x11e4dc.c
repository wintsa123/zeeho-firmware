// 功能：功能未能确认；可见对 _rl_block_sigint、fileno 的调用。
// rea decompile_all
// name: rl_prep_terminal
// address: 0x11e4dc
// body: available
// range: 0x11e4dc-0x11e84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rl_prep_terminal(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  FILE *__stream;
  int *piVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 auStack_80 [64];
  uint local_40 [2];
  uint local_38;
  uint local_34;
  undefined2 local_2a;
  byte local_22;
  undefined1 local_20;
  
  if (DAT_00153240 == 0) {
    _rl_block_sigint();
    __stream = rl_instream;
    if (rl_instream == (FILE *)0x0) {
      __stream = _stdin;
    }
    iVar2 = fileno(__stream);
    FUN_0011e13c();
    piVar4 = __errno_location();
    *piVar4 = 0;
    iVar3 = FUN_0011e1d4(iVar2,local_40);
    if (iVar3 < 0) {
      iVar2 = *piVar4;
      if ((iVar2 == 0x19 || iVar2 == 0x16) || (iVar2 == 0x5f)) {
        _rl_echoing_p = 1;
      }
    }
    else {
      memcpy(&DAT_00153244,local_40,0x3c);
      if (_rl_bind_stty_chars != 0) {
        if (rl_editing_mode == 0) {
          puVar6 = &vi_insertion_keymap;
        }
        else {
          puVar6 = _rl_keymap;
        }
        rl_tty_unset_default_bindings(puVar6);
      }
      DAT_00153280 = DAT_00153259;
      DAT_00153281 = DAT_00153260;
      DAT_00153282 = DAT_00153265;
      DAT_00153283 = DAT_00153257;
      DAT_00153284 = DAT_00153263;
      DAT_00153285 = DAT_00153258;
      DAT_00153286 = DAT_00153261;
      _rl_intr_char = (uint)DAT_00153255;
      DAT_00153287 = DAT_00153255;
      _rl_quit_char = (uint)DAT_00153256;
      DAT_00153288 = DAT_00153256;
      _rl_susp_char = (uint)DAT_0015325f;
      DAT_00153289 = DAT_0015325f;
      DAT_0015328b = DAT_0015325d;
      DAT_0015328c = DAT_0015325e;
      DAT_0015328d = DAT_00153264;
      DAT_0015328e = DAT_00153262;
      rl_readline_state = rl_readline_state | 0x40000;
      if (_rl_bind_stty_chars != 0) {
        if (rl_editing_mode == 0) {
          pvVar5 = memcpy(auStack_80,local_40,0x3c);
          puVar6 = &vi_insertion_keymap;
        }
        else {
          pvVar5 = memcpy(auStack_80,local_40,0x3c);
          puVar6 = _rl_keymap;
        }
        FUN_0011e0b0(puVar6,pvVar5);
      }
      _rl_echoing_p = DAT_00153250 & 8;
      _rl_echoctl = DAT_00153250 & 0x200;
      uVar1 = local_34 & 0xfffffff5;
      if (DAT_00153259 != 0) {
        _rl_eof_char = (uint)DAT_00153259;
      }
      if (((local_38 & 0x30) == 0x30) || (param_1 != 0)) {
        local_40[0] = local_40[0] & 0xffffffcf;
      }
      local_40[0] = local_40[0] & 0xfffffebf;
      local_2a = 0x100;
      if ((local_34 >> 0xc & 1) != 0) {
        uVar1 = local_34 & 0xffffeff5;
      }
      local_34 = uVar1 | 1;
      local_20 = 0;
      if (rl_editing_mode == 0) {
        puVar7 = &vi_insertion_keymap;
      }
      else {
        puVar7 = _rl_keymap;
      }
      if ((local_22 != 0) && (puVar7[(ulong)local_22 * 0x10] == '\0')) {
        local_22 = 0;
      }
      iVar2 = FUN_0011e17c(iVar2,local_40);
      if (-1 < iVar2) {
        if (_rl_enable_keypad != 0) {
          _rl_control_keypad(1);
        }
        if (_rl_enable_bracketed_paste == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = 3;
          fputs("\x1b[?2004h",rl_outstream);
        }
        fflush(rl_outstream);
        rl_readline_state = rl_readline_state | 4;
        DAT_00153240 = iVar2;
      }
    }
    _rl_release_sigint();
  }
  return;
}

