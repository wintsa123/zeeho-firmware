// 功能：调用 memcpy 复制指定字节数的内存。
// rea decompile_all
// name: adb_auth_get_userkey
// address: 0x2c35d0
// body: available
// range: 0x2c35d0-0x2c3627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* adb_auth_get_userkey(unsigned char*, unsigned long) */

undefined8 adb_auth_get_userkey(uchar *param_1,ulong param_2)

{
  void *__src;
  undefined1 auStack_2d0 [720];
  
  __src = memcpy(auStack_2d0,
                 "QAAAAKs+ZZD9M1+dc7isW7NTIK0emIsd/uV6P0asA7QxzOtNtSbdS/hBx99I7aFyHKDcaKCp2R4g2kay+vM3vtqQVis4MZEki2Uvfpney1LXuPIcip8vEmCDc+XSM/DpfNuW+ZDT3vX4eWIn8aNyiXaLVJPoEy3kaNVPGSV/CZHuAIaAoSqrDB+feAbBDC2XgshVmGRPzcxNDdfpiilXGYxHwinNDM8GsIBmXPF8HQvBtdW2JTTkZ83YlQd1OD+upNHHPdY5R4evEh+/rIca+TPDC68d4eP5nkb2Ea696RnFyNVgxMwh1CNB+roSUhTBEVam5Q6Bu5QUJPsv9fOPAg7fG4PKJX6lzf+PxyCySBC0lAThzh62qAqpNeLbJmPa1fUF+n34TBSl/x7zJCNQfC5yrO/Dx71arl+3dn1yoewejj/SpuW1wlZNasJuGAQXyH+Ui9HTiK98AfzZzL4efw8x+5trJmSMeNx7J5uFu8kx/DRAr3M3PE8JnTsWk+RH3l9Htd5fea8pBk7RmCW7J28PxztLbiL4B0EfJ5gkBQCe1zHPi1IUjo3AaB/zGLgL3Z5lhhVOciV/lR8aYOkEtd10oLL90e7//qUk/YnH7n2JjAcVWD8f9UgtDTPQPbSdoOgoSLrYcTl/Qk/IkVNFLH67QOng8f1leMokI9rbA9kTutrzynZcMwEAAQA= unknown@unknown"
                 ,0x2cd);
  memcpy(param_1,__src,0x2cc);
  param_1[0x2cc] = '\0';
  return 0x2cd;
}

