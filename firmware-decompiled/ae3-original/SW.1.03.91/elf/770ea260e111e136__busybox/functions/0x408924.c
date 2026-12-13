// 功能：功能未能确认；可见对 tcgetattr、memcpy 的调用。
// rea decompile_all
// name: FUN_00408924
// address: 0x408924
// body: available
// range: 0x408924-0x4089df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408924(int param_1,uint *param_2,termios *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  param_3->c_iflag = 0;
  param_3->c_oflag = 0;
  param_3->c_cflag = 0;
  param_3->c_lflag = 0;
  param_3->c_line = '\0';
  param_3->c_cc[0] = '\0';
  param_3->c_cc[1] = '\0';
  param_3->c_cc[2] = '\0';
  param_3->c_cc[3] = '\0';
  param_3->c_cc[4] = '\0';
  param_3->c_cc[5] = '\0';
  param_3->c_cc[6] = '\0';
  param_3->c_cc[7] = '\0';
  param_3->c_cc[8] = '\0';
  param_3->c_cc[9] = '\0';
  param_3->c_cc[10] = '\0';
  param_3->c_cc[0xb] = '\0';
  param_3->c_cc[0xc] = '\0';
  param_3->c_cc[0xd] = '\0';
  param_3->c_cc[0xe] = '\0';
  param_3->c_cc[0xf] = '\0';
  param_3->c_cc[0x10] = '\0';
  param_3->c_cc[0x11] = '\0';
  param_3->c_cc[0x12] = '\0';
  param_3->c_cc[0x13] = '\0';
  param_3->c_cc[0x14] = '\0';
  param_3->c_cc[0x15] = '\0';
  param_3->c_cc[0x16] = '\0';
  param_3->c_cc[0x17] = '\0';
  param_3->c_cc[0x18] = '\0';
  param_3->c_cc[0x19] = '\0';
  param_3->c_cc[0x1a] = '\0';
  param_3->c_cc[0x1b] = '\0';
  param_3->c_cc[0x1c] = '\0';
  param_3->c_cc[0x1d] = '\0';
  param_3->c_cc[0x1e] = '\0';
  *(undefined8 *)(param_3->c_cc + 0x1f) = 0;
  param_3->c_ospeed = 0;
  iVar2 = tcgetattr(param_1,param_3);
  memcpy(param_2,param_3,0x3c);
  uVar1 = param_2[3];
  param_2[3] = uVar1 & 0xffffffb5;
  if ((param_4 & 1) != 0) {
    param_2[3] = uVar1 & 0xffffffb4;
  }
  *(undefined2 *)((long)param_2 + 0x16) = 0x100;
  if ((param_4 >> 1 & 1) != 0) {
    *param_2 = *param_2 & 0xfffffaff;
  }
  if ((param_4 >> 2 & 1) != 0) {
    param_2[1] = param_2[1] & 0xfffffffb;
  }
  if ((param_4 >> 3 & 1) != 0) {
    *param_2 = *param_2 & 0xffffc0bd;
  }
  return iVar2;
}

