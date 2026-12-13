// 功能：功能未能确认。
// rea decompile_all
// name: UDSDevice::udsCalcKey
// address: 0x2bdb8c
// body: available
// range: 0x2bdb8c-0x2bde4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UDSDevice::udsCalcKey(unsigned int, unsigned char, unsigned int) */

uint UDSDevice::udsCalcKey(uint param_1,uchar param_2,uint param_3)

{
  byte local_20 [8];
  byte local_18 [8];
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_8 [7];
  byte local_1;
  
  local_18[0] = (byte)(param_3 >> 0x18);
  local_18[1] = (char)(param_3 >> 0x10);
  local_18[2] = (char)(param_3 >> 8);
  local_18[3] = (char)param_3;
  local_8[0] = (byte)(param_1 >> 0x18);
  local_8[1] = (char)(param_1 >> 0x10);
  local_8[2] = (char)(param_1 >> 8);
  local_8[3] = (char)param_1;
  for (local_1 = 0; local_1 < 4; local_1 = local_1 + 1) {
    local_20[(int)(uint)local_1] = local_8[(int)(uint)local_1] ^ local_18[(int)(uint)local_1];
  }
  if (param_2 == '\x02') {
    local_10 = local_20[3] & 0xf0;
    local_f = (local_20[3] & 0x2f) << 2 | local_20[1] & 3;
    local_e = local_20[1] >> 2 | local_20[0] & 0xc0;
    local_d = local_20[0] << 4 | local_20[2] & 0xf;
  }
  else if (param_2 == '\t') {
    local_10 = local_20[1] << 2 | local_20[2] & 0xf0;
    local_f = (byte)((int)(uint)local_20[0] >> 2) & 0x3b | local_20[1] & 0x7e;
    local_e = local_20[3] >> 4 | local_20[0] & 0x2c;
    local_d = local_20[2] << 4 | local_20[3] & 0x7d;
  }
  else {
    local_d = 0;
    local_e = 0;
    local_f = 0;
    local_10 = 0;
  }
  return (uint)local_10 << 0x18 | (uint)local_f << 0x10 | (uint)local_e << 8 | (uint)local_d;
}

