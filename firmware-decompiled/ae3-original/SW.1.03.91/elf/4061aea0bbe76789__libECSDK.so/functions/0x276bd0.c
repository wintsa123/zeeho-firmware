// 功能：功能未能确认；检查 param_2 与掩码 0xffffff80 按位与的结果是否为零。
// rea decompile_all
// name: utf8catcodepoint
// address: 0x276bd0
// body: available
// range: 0x276bd0-0x276c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * utf8catcodepoint(byte *param_1,ulong param_2,ulong param_3)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if ((param_2 & 0xffffff80) == 0) {
    if (param_3 != 0) {
      *param_1 = bVar1;
      return param_1 + 1;
    }
  }
  else if ((param_2 & 0xfffff800) == 0) {
    if (1 < param_3) {
      *param_1 = (byte)((int)param_2 >> 6) | 0xc0;
      param_1[1] = bVar1 & 0x3f | 0x80;
      return param_1 + 2;
    }
  }
  else if ((param_2 & 0xffff0000) == 0) {
    if (2 < param_3) {
      *param_1 = (byte)((int)param_2 >> 0xc) | 0xe0;
      param_1[1] = (byte)(param_2 >> 6) & 0x3f | 0x80;
      param_1[2] = bVar1 & 0x3f | 0x80;
      return param_1 + 3;
    }
  }
  else if (3 < param_3) {
    *param_1 = (byte)(param_2 >> 0x12) & 7 | 0xf0;
    param_1[1] = (byte)(param_2 >> 0xc) & 0x3f | 0x80;
    param_1[2] = (byte)(param_2 >> 6) & 0x3f | 0x80;
    param_1[3] = bVar1 & 0x3f | 0x80;
    return param_1 + 4;
  }
  return (byte *)0x0;
}

