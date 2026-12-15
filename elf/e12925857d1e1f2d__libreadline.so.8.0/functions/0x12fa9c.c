// 功能：功能未能确认；可见对 sh_get_env_value、fileno 的调用。
// rea decompile_all
// name: _rl_init_terminal_io
// address: 0x12fa9c
// body: available
// range: 0x12fa9c-0x12fef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _rl_init_terminal_io(char *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  void *local_8;
  
  if (param_1 == (char *)0x0) {
    param_1 = sh_get_env_value("TERM");
  }
  _rl_term_clrscroll = 0;
  _rl_term_clreol = 0;
  _rl_term_cr = (undefined *)0x0;
  _rl_term_clrpag = 0;
  if (rl_instream == (FILE *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = fileno(rl_instream);
  }
  if (param_1 == (char *)0x0) {
    param_1 = "dumb";
  }
  if ((code *)rl_redisplay_function == rl_redisplay) {
    if (DAT_00154158 == (void *)0x0) {
      DAT_00154158 = (void *)xmalloc(0x7f0);
    }
    if (DAT_00154160 == (void *)0x0) {
      DAT_00154160 = (void *)xmalloc(0xff0);
    }
    local_8 = DAT_00154158;
    iVar3 = tgetent(DAT_00154160,param_1);
    if (0 < iVar3) {
      for (ppuVar6 = &PTR_DAT_0014c388; ppuVar6 != (undefined **)&_DYNAMIC[0].d_val;
          ppuVar6 = ppuVar6 + 2) {
        puVar1 = (undefined8 *)*ppuVar6;
        uVar5 = tgetstr(ppuVar6[-1],&local_8);
        *puVar1 = uVar5;
      }
      DAT_001541ac = 1;
      if (_rl_term_pc == (undefined1 *)0x0) {
        PC = 0;
      }
      else {
        PC = *_rl_term_pc;
      }
      _BC = _rl_term_backspace;
      _UP = _rl_term_up;
      if (_rl_term_cr == (undefined *)0x0) {
        _rl_term_cr = &DAT_0013a3fb;
      }
      iVar3 = tgetflag(&DAT_0013ac34);
      uVar4 = 0;
      if (iVar3 != 0) {
        iVar3 = tgetflag(&DAT_0013ac37);
        uVar4 = (uint)(iVar3 != 0);
      }
      _rl_term_autowrap = uVar4;
      if ((_rl_screenwidth < 1) || (_rl_screenheight < 1)) {
        _rl_get_screen_size(iVar2,0);
      }
      if ((_rl_term_IC == 0) && (_rl_term_im == 0)) {
        _rl_terminal_can_insert = (uint)(_rl_term_ic != 0);
      }
      else {
        _rl_terminal_can_insert = 1;
      }
      iVar2 = tgetflag(&DAT_0013ac3a);
      DAT_001541a8 = (uint)(iVar2 != 0);
      if (iVar2 == 0) {
        DAT_00154188 = 0;
        DAT_00154190 = 0;
      }
      FUN_0012f6e0(&emacs_standard_keymap);
      FUN_0012f6e0(vi_movement_keymap);
      FUN_0012f6e0(&vi_insertion_keymap);
      return 0;
    }
  }
  if (DAT_00154158 != (void *)0x0) {
    free(DAT_00154158);
  }
  if (DAT_00154160 != (void *)0x0) {
    free(DAT_00154160);
  }
  local_8 = (void *)0x0;
  DAT_00154158 = (void *)0x0;
  DAT_00154160 = (void *)0x0;
  _rl_term_autowrap = 0;
  if ((_rl_screenwidth < 1) || (_rl_screenheight < 1)) {
    _rl_get_screen_size(iVar2,0);
  }
  if ((_rl_screenwidth < 1) || (_rl_screenheight < 1)) {
    _rl_screenwidth = 0x4f;
    _rl_screenheight = 0x18;
  }
  _BC = &DAT_0013ac32;
  PC = 0;
  _UP = 0;
  _rl_term_im = 0;
  _rl_term_ic = 0;
  _rl_term_up = 0;
  _rl_term_dc = 0;
  _rl_term_IC = 0;
  _rl_term_cr = &DAT_0013a3fb;
  _rl_screenchars = _rl_screenwidth * _rl_screenheight;
  _rl_term_backspace = &DAT_0013ac32;
  _rl_term_DC = 0;
  _rl_term_ei = 0;
  _rl_term_forward_char = 0;
  _rl_terminal_can_insert = 0;
  DAT_001541a8 = 0;
  DAT_001541a0 = 0;
  DAT_00154198 = 0;
  DAT_00154190 = 0;
  DAT_00154188 = 0;
  DAT_00154180 = 0;
  DAT_00154178 = 0;
  DAT_00154170 = 0;
  DAT_00154168 = 0;
  DAT_00154150 = 0;
  DAT_00154148 = 0;
  DAT_00154140 = 0;
  DAT_00154138 = 0;
  DAT_00154130 = 0;
  DAT_00154128 = 0;
  DAT_00154120 = 0;
  DAT_00154118 = 0;
  return 0;
}

