// 功能：功能未能确认；可见对 ioctl、sh_get_env_value 的调用。
// rea decompile_all
// name: _rl_get_screen_size
// address: 0x12f7ac
// body: available
// range: 0x12f7ac-0x12f9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _rl_get_screen_size(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  ushort local_8;
  ushort local_6;
  
  iVar1 = ioctl(param_1,0x5413,&local_8);
  if (iVar1 == 0) {
    uVar3 = (uint)local_6;
    uVar4 = (uint)local_8;
  }
  else {
    uVar3 = 0xffffffff;
    uVar4 = 0xffffffff;
  }
  if ((param_2 == 0) && (rl_prefer_env_winsize != 0)) {
    _rl_screenheight = 0xffffffff;
    _rl_screenwidth = 0xffffffff;
  }
  else {
    _rl_screenheight = uVar4;
    _rl_screenwidth = uVar3;
  }
  if ((int)_rl_screenwidth < 1) {
    if (param_2 == 0) {
      pcVar2 = sh_get_env_value("COLUMNS");
      if (pcVar2 != (char *)0x0) {
        _rl_screenwidth = atoi(pcVar2);
      }
      if ((int)_rl_screenwidth < 1) goto LAB_0012f844;
    }
    else {
LAB_0012f844:
      _rl_screenwidth = uVar3;
    }
    if (((int)_rl_screenwidth < 1) && (DAT_00154158 != 0)) {
      _rl_screenwidth = tgetnum(&DAT_0013ac21);
    }
  }
  if (0 < (int)_rl_screenheight) goto LAB_0012f8e8;
  if (param_2 == 0) {
    pcVar2 = sh_get_env_value("LINES");
    if (pcVar2 != (char *)0x0) {
      _rl_screenheight = atoi(pcVar2);
    }
    if ((int)_rl_screenheight < 1) goto LAB_0012f8b4;
  }
  else {
LAB_0012f8b4:
    _rl_screenheight = uVar4;
  }
  if (((int)_rl_screenheight < 1) && (DAT_00154158 != 0)) {
    _rl_screenheight = tgetnum(&DAT_0013ac2a);
  }
LAB_0012f8e8:
  if ((int)_rl_screenwidth < 2) {
    _rl_screenwidth = 0x50;
  }
  if ((int)_rl_screenheight < 1) {
    _rl_screenheight = 0x18;
  }
  if (rl_change_environment != 0) {
    sh_set_lines_and_columns(_rl_screenheight,_rl_screenwidth);
  }
  if (_rl_term_autowrap == 0) {
    _rl_screenwidth = _rl_screenwidth - 1;
  }
  _rl_screenchars = _rl_screenwidth * _rl_screenheight;
  return;
}

