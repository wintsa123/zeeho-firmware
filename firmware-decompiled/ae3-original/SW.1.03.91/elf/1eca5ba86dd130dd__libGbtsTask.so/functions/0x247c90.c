// 功能：功能未能确认；可见对 tcgetattr、tcsetattr 的调用。
// rea decompile_all
// name: _kbhit
// address: 0x247c90
// body: available
// range: 0x247c90-0x247d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _kbhit(void)

{
  termios local_40;
  
  if (DAT_0070721c == 0) {
    tcgetattr(0,(termios *)&DAT_007071e0);
    local_40.c_iflag = (undefined4)DAT_007071e0;
    local_40.c_oflag = DAT_007071e0._4_4_;
    local_40.c_line = (cc_t)DAT_007071f0;
    local_40.c_cc[0] = DAT_007071f0._1_1_;
    local_40.c_cc[1] = DAT_007071f0._2_1_;
    local_40.c_cc[2] = DAT_007071f0._3_1_;
    local_40.c_cc[3] = DAT_007071f0._4_1_;
    local_40.c_cc[4] = DAT_007071f0._5_1_;
    local_40.c_cc[5] = DAT_007071f0._6_1_;
    local_40.c_cc[6] = DAT_007071f0._7_1_;
    local_40.c_cc[7] = (cc_t)DAT_007071f8;
    local_40.c_cc[8] = DAT_007071f8._1_1_;
    local_40.c_cc[9] = DAT_007071f8._2_1_;
    local_40.c_cc[10] = DAT_007071f8._3_1_;
    local_40.c_cc[0xb] = DAT_007071f8._4_1_;
    local_40.c_cc[0xc] = DAT_007071f8._5_1_;
    local_40.c_cc[0xd] = DAT_007071f8._6_1_;
    local_40.c_cc[0xe] = DAT_007071f8._7_1_;
    local_40.c_cc[0x1f] = (cc_t)DAT_00707210;
    local_40._49_3_ = DAT_00707210._1_3_;
    local_40.c_ispeed = DAT_00707210._4_4_;
    local_40.c_ospeed = DAT_00707218;
    local_40.c_cc[0xf] = (cc_t)DAT_00707200;
    local_40.c_cc[0x10] = DAT_00707200._1_1_;
    local_40.c_cc[0x11] = DAT_00707200._2_1_;
    local_40.c_cc[0x12] = DAT_00707200._3_1_;
    local_40.c_cc[0x13] = DAT_00707200._4_1_;
    local_40.c_cc[0x14] = DAT_00707200._5_1_;
    local_40.c_cc[0x15] = DAT_00707200._6_1_;
    local_40.c_cc[0x16] = DAT_00707200._7_1_;
    local_40.c_cc[0x17] = (cc_t)DAT_00707208;
    local_40.c_cc[0x18] = DAT_00707208._1_1_;
    local_40.c_cc[0x19] = DAT_00707208._2_1_;
    local_40.c_cc[0x1a] = DAT_00707208._3_1_;
    local_40.c_cc[0x1b] = DAT_00707208._4_1_;
    local_40.c_cc[0x1c] = DAT_00707208._5_1_;
    local_40.c_cc[0x1d] = DAT_00707208._6_1_;
    local_40.c_cc[0x1e] = DAT_00707208._7_1_;
    local_40._8_8_ = DAT_007071e8 & 0xfffffff5ffffffff;
    tcsetattr(0,0,&local_40);
    setbuf(_stdin,(char *)0x0);
    FUN_0059ee84(my_atexit);
    DAT_0070721c = 1;
  }
  ioctl(0,0x541b,&local_40);
  return (ulong)local_40.c_iflag;
}

