// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: Str_compareConstantTime
// address: 0x44685c
// body: available
// range: 0x44685c-0x446933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte Str_compareConstantTime(char *param_1,char *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  byte local_90 [72];
  byte local_48 [72];
  
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[6] = 0;
  local_90[7] = 0;
  local_90[8] = 0;
  local_90[9] = 0;
  local_90[10] = 0;
  local_90[0xb] = 0;
  local_90[0xc] = 0;
  local_90[0xd] = 0;
  local_90[0xe] = 0;
  local_90[0xf] = 0;
  local_90[0x10] = 0;
  local_90[0x11] = 0;
  local_90[0x12] = 0;
  local_90[0x13] = 0;
  local_90[0x14] = 0;
  local_90[0x15] = 0;
  local_90[0x16] = 0;
  local_90[0x17] = 0;
  local_90[0x18] = 0;
  local_90[0x19] = 0;
  local_90[0x1a] = 0;
  local_90[0x1b] = 0;
  local_90[0x1c] = 0;
  local_90[0x1d] = 0;
  local_90[0x1e] = 0;
  local_90[0x1f] = 0;
  local_90[0x20] = 0;
  local_90[0x21] = 0;
  local_90[0x22] = 0;
  local_90[0x23] = 0;
  local_90[0x24] = 0;
  local_90[0x25] = 0;
  local_90[0x26] = 0;
  local_90[0x27] = 0;
  local_90[0x28] = 0;
  local_90[0x29] = 0;
  local_90[0x2a] = 0;
  local_90[0x2b] = 0;
  local_90[0x2c] = 0;
  local_90[0x2d] = 0;
  local_90[0x2e] = 0;
  local_90[0x2f] = 0;
  local_90[0x30] = 0;
  local_90[0x31] = 0;
  local_90[0x32] = 0;
  local_90[0x33] = 0;
  local_90[0x34] = 0;
  local_90[0x35] = 0;
  local_90[0x36] = 0;
  local_90[0x37] = 0;
  local_90[0x38] = 0;
  local_90[0x39] = 0;
  local_90[0x3a] = 0;
  local_90[0x3b] = 0;
  local_90[0x3c] = 0;
  local_90[0x3d] = 0;
  local_90[0x3e] = 0;
  local_90[0x3f] = 0;
  local_90[0x40] = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  local_48[0x10] = 0;
  local_48[0x11] = 0;
  local_48[0x12] = 0;
  local_48[0x13] = 0;
  local_48[0x14] = 0;
  local_48[0x15] = 0;
  local_48[0x16] = 0;
  local_48[0x17] = 0;
  local_48[0x18] = 0;
  local_48[0x19] = 0;
  local_48[0x1a] = 0;
  local_48[0x1b] = 0;
  local_48[0x1c] = 0;
  local_48[0x1d] = 0;
  local_48[0x1e] = 0;
  local_48[0x1f] = 0;
  local_48[0x20] = 0;
  local_48[0x21] = 0;
  local_48[0x22] = 0;
  local_48[0x23] = 0;
  local_48[0x24] = 0;
  local_48[0x25] = 0;
  local_48[0x26] = 0;
  local_48[0x27] = 0;
  local_48[0x28] = 0;
  local_48[0x29] = 0;
  local_48[0x2a] = 0;
  local_48[0x2b] = 0;
  local_48[0x2c] = 0;
  local_48[0x2d] = 0;
  local_48[0x2e] = 0;
  local_48[0x2f] = 0;
  local_48[0x30] = 0;
  local_48[0x31] = 0;
  local_48[0x32] = 0;
  local_48[0x33] = 0;
  local_48[0x34] = 0;
  local_48[0x35] = 0;
  local_48[0x36] = 0;
  local_48[0x37] = 0;
  local_48[0x38] = 0;
  local_48[0x39] = 0;
  local_48[0x3a] = 0;
  local_48[0x3b] = 0;
  local_48[0x3c] = 0;
  local_48[0x3d] = 0;
  local_48[0x3e] = 0;
  local_48[0x3f] = 0;
  local_48[0x40] = 0;
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  iVar4 = snprintf((char *)local_90,0x41,"%s",param_1);
  if (iVar4 < 0x41) {
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
    iVar4 = snprintf((char *)local_48,0x41,"%s",param_2);
    if (iVar4 < 0x41) {
      lVar5 = 0;
      bVar3 = 0;
      do {
        pbVar1 = local_90 + lVar5;
        pbVar2 = local_48 + lVar5;
        lVar5 = lVar5 + 1;
        bVar3 = bVar3 | *pbVar1 ^ *pbVar2;
      } while (lVar5 != 0x41);
      return bVar3;
    }
  }
  return 1;
}

