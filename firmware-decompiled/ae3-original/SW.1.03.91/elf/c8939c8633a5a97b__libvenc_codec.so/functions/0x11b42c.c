// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1000 处的操作。
// rea decompile_all
// name: h264_init_regInfo
// address: 0x11b42c
// body: available
// range: 0x11b42c-0x11ba4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 h264_init_regInfo(uint *param_1)

{
  *(short *)((long)param_1 + 0xf92) = (short)param_1[0x3ce];
  *(short *)(param_1 + 0x3e4) = (short)param_1[0x3cf];
  *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xfc;
  *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xf3;
  *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0x8f;
  *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0x7f;
  *(byte *)((long)param_1 + 0xf95) =
       *(byte *)((long)param_1 + 0xf95) & 0xfe | *(byte *)((long)param_1 + 0x3a2) & 1;
  *(byte *)((long)param_1 + 0xf95) = *(byte *)((long)param_1 + 0xf95) & 0xfd;
  *(byte *)((long)param_1 + 0xf95) =
       *(byte *)((long)param_1 + 0xf95) & 0xf0 |
       *(byte *)((long)param_1 + 0xf95) & 3 | (*(byte *)((long)param_1 + 0x3b1) & 3) << 2;
  *(byte *)((long)param_1 + 0xf95) =
       *(byte *)((long)param_1 + 0xf95) & 0xc0 |
       *(byte *)((long)param_1 + 0xf95) & 0xf | (*(byte *)((long)param_1 + 0x3b2) & 3) << 4;
  *(byte *)((long)param_1 + 0xf95) = *(byte *)((long)param_1 + 0xf95) & 0xbf;
  *(byte *)((long)param_1 + 0xf96) =
       *(byte *)((long)param_1 + 0xf96) & 0xf0 | (byte)param_1[0xed] & 0xf;
  *(byte *)((long)param_1 + 0xf96) =
       *(byte *)((long)param_1 + 0xf96) & 0xf | (char)param_1[0xee] << 4;
  *(byte *)((long)param_1 + 0xf97) = *(byte *)((long)param_1 + 0xf97) & 0xdf;
  *(byte *)((long)param_1 + 0xf97) = *(byte *)((long)param_1 + 0xf97) | 0x80;
  if (*param_1 < 0x1667) {
    *(byte *)(param_1 + 0x3e6) = (byte)param_1[0x3e6] & 0xc0 | (byte)param_1[0x183] & 0x3f;
    *(byte *)(param_1 + 0x3e6) = (byte)param_1[0x3e6] & 0x3f;
    *(byte *)((long)param_1 + 0xf99) =
         *(byte *)((long)param_1 + 0xf99) & 0xc0 | (byte)param_1[0x183] & 0x3f;
    *(byte *)((long)param_1 + 0xf99) = *(byte *)((long)param_1 + 0xf99) & 0x3f;
    *(byte *)((long)param_1 + 0xf9a) =
         *(byte *)((long)param_1 + 0xf9a) & 0xf8 | *(byte *)((long)param_1 + 0x3a5) & 7;
    *(ushort *)((long)param_1 + 0xf9a) = *(ushort *)((long)param_1 + 0xf9a) & 7;
  }
  else {
    *(byte *)(param_1 + 999) = (byte)param_1[999] & 0xc0 | (byte)param_1[0x183] & 0x3f;
    *(byte *)(param_1 + 999) = (byte)param_1[999] & 0x3f;
    *(byte *)((long)param_1 + 0xf9d) = *(byte *)((long)param_1 + 0xf9d) & 0xfe;
    *(byte *)((long)param_1 + 0xf9d) = *(byte *)((long)param_1 + 0xf9d) & 0xfd;
    *(byte *)((long)param_1 + 0xf9d) = *(byte *)((long)param_1 + 0xf9d) & 0xc3;
    *(byte *)((long)param_1 + 0xf9d) = *(byte *)((long)param_1 + 0xf9d) & 0x3f;
    *(byte *)((long)param_1 + 0xf9e) =
         *(byte *)((long)param_1 + 0xf9e) & 0xf8 | *(byte *)((long)param_1 + 0x3a5) & 7;
    *(byte *)((long)param_1 + 0xf9e) = *(byte *)((long)param_1 + 0xf9e) & 0xf;
  }
  *(undefined1 *)(param_1 + 1000) = 0;
  *(byte *)((long)param_1 + 0xfa3) = *(byte *)((long)param_1 + 0xfa3) & 0xdf;
  *(byte *)((long)param_1 + 0xfa3) = *(byte *)((long)param_1 + 0xfa3) & 0xbf;
  *(byte *)((long)param_1 + 0xfa3) = *(byte *)((long)param_1 + 0xfa3) & 0x7f;
  *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0xfe;
  *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0xf8 | (byte)param_1[0x3e9] & 1 | 4;
  *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0xf7;
  *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0xef;
  *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0xdf;
  *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0x3f;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0xfe;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0xfb;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0xf7;
  *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) & 0xef;
  *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) & 0xdf;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0x7f;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0xfd;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0xef;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0xdf;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0xbf;
  *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) & 0x7f;
  *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) | 1;
  *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) & 0xfd;
  *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0xf7;
  if (*param_1 == 0x1625) {
    *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) | 4;
  }
  else {
    *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) & 0xfb;
  }
  if (param_1[0x3be] == 1) {
    param_1[0x5a2] = 1;
  }
  else {
    param_1[0x5a2] = 0;
  }
  if (param_1[0x184] == 0) {
    param_1[0x18a] = 1;
  }
  else {
    param_1[0x18a] = 0;
  }
  if ((*param_1 < 0x1633) || (*param_1 == 0x1651)) {
    param_1[0x18a] = 0;
    param_1[0x5a2] = 0;
  }
  if (*param_1 < 0x1667) {
    param_1[0x330] = 0;
  }
  else {
    param_1[0x330] = 1;
  }
  *(byte *)((long)param_1 + 0xfa9) = *(byte *)((long)param_1 + 0xfa9) & 0x80 | 0x40;
  *(byte *)(param_1 + 0x3ec) = (byte)param_1[0x3ec] & 0xf0;
  *(byte *)(param_1 + 0x3ec) = (byte)param_1[0x3ec] & 0xf;
  *(byte *)((long)param_1 + 0xfb1) = *(byte *)((long)param_1 + 0xfb1) & 0xc0;
  *(byte *)((long)param_1 + 0xfb1) = *(byte *)((long)param_1 + 0xfb1) & 0x3f;
  *(byte *)((long)param_1 + 0xfb2) = *(byte *)((long)param_1 + 0xfb2) & 0xfc;
  *(ushort *)((long)param_1 + 0xfb2) = *(ushort *)((long)param_1 + 0xfb2) & 3;
  param_1[0x46a] = 0;
  param_1[0x46b] = 0;
  param_1[0x5a4] = 6000;
  param_1[0x5a5] = 0x1e;
  param_1[0x5a1] = 1;
  param_1[0x17d] = 1;
  if ((0xeff < param_1[0x3c8]) || (param_1[0x63b] != 0)) {
    *(byte *)((long)param_1 + 0xfa5) = *(byte *)((long)param_1 + 0xfa5) | 0x40;
    *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) | 0x10;
    *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] | 0x10;
  }
  return 0;
}

