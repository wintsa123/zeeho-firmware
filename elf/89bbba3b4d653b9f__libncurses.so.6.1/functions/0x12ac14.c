// 功能：功能未能确认；可见对 tcgetattr、__errno_location 的调用。
// rea decompile_all
// name: _nc_get_tty_mode_sp
// address: 0x12ac14
// body: available
// range: 0x12ac14-0x12ac97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_get_tty_mode_sp(long param_1,termios *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  
  if ((param_1 == 0) || (lVar4 = *(long *)(param_1 + 0x30), *(long *)(param_1 + 0x30) == 0)) {
    lVar4 = cur_term;
  }
  if (param_2 != (termios *)0x0 && lVar4 != 0) {
    do {
      iVar1 = tcgetattr((int)*(short *)(lVar4 + 0x48),param_2);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_0012ac6c;
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
  }
  iVar2 = -1;
LAB_0012ac6c:
  if (param_2 != (termios *)0x0 && iVar2 == -1) {
    param_2->c_iflag = 0;
    param_2->c_oflag = 0;
    param_2->c_cflag = 0;
    param_2->c_lflag = 0;
    param_2->c_line = '\0';
    param_2->c_cc[0] = '\0';
    param_2->c_cc[1] = '\0';
    param_2->c_cc[2] = '\0';
    param_2->c_cc[3] = '\0';
    param_2->c_cc[4] = '\0';
    param_2->c_cc[5] = '\0';
    param_2->c_cc[6] = '\0';
    param_2->c_cc[7] = '\0';
    param_2->c_cc[8] = '\0';
    param_2->c_cc[9] = '\0';
    param_2->c_cc[10] = '\0';
    param_2->c_cc[0xb] = '\0';
    param_2->c_cc[0xc] = '\0';
    param_2->c_cc[0xd] = '\0';
    param_2->c_cc[0xe] = '\0';
    param_2->c_cc[0xf] = '\0';
    param_2->c_cc[0x10] = '\0';
    param_2->c_cc[0x11] = '\0';
    param_2->c_cc[0x12] = '\0';
    param_2->c_cc[0x13] = '\0';
    param_2->c_cc[0x14] = '\0';
    param_2->c_cc[0x15] = '\0';
    param_2->c_cc[0x16] = '\0';
    param_2->c_cc[0x17] = '\0';
    param_2->c_cc[0x18] = '\0';
    param_2->c_cc[0x19] = '\0';
    param_2->c_cc[0x1a] = '\0';
    param_2->c_cc[0x1b] = '\0';
    param_2->c_cc[0x1c] = '\0';
    param_2->c_cc[0x1d] = '\0';
    param_2->c_cc[0x1e] = '\0';
    *(undefined8 *)(param_2->c_cc + 0x1f) = 0;
    param_2->c_ospeed = 0;
  }
  return;
}

