// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe9 处的操作。
// rea decompile_all
// name: h264InitRegInfo
// address: 0x12b074
// body: available
// range: 0x12b074-0x12b8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 h264InitRegInfo(uint *param_1)

{
  if (param_1[0xe6] != 100) {
    *(undefined1 *)(param_1 + 0xe9) = 0;
  }
  *(byte *)(param_1 + 0x3f5) = (byte)param_1[0x3f5] & 0xfc;
  *(byte *)(param_1 + 0x3f5) = (byte)param_1[0x3f5] & 0xf3;
  *(byte *)(param_1 + 0x3f5) = (byte)param_1[0x3f5] & 0xef;
  *(byte *)(param_1 + 0x3f5) = (byte)param_1[0x3f5] & 0x3f;
  *(byte *)((long)param_1 + 0xfd5) =
       *(byte *)((long)param_1 + 0xfd5) & 0xfe | *(byte *)((long)param_1 + 0x3a2) & 1;
  *(byte *)((long)param_1 + 0xfd5) = *(byte *)((long)param_1 + 0xfd5) & 0xfd;
  *(byte *)((long)param_1 + 0xfd5) =
       *(byte *)((long)param_1 + 0xfd5) & 0xf0 |
       *(byte *)((long)param_1 + 0xfd5) & 3 | (*(byte *)((long)param_1 + 0x3b1) & 3) << 2;
  *(byte *)((long)param_1 + 0xfd5) =
       *(byte *)((long)param_1 + 0xfd5) & 0xc0 |
       *(byte *)((long)param_1 + 0xfd5) & 0xf | (*(byte *)((long)param_1 + 0x3b2) & 3) << 4;
  *(byte *)((long)param_1 + 0xfd5) = *(byte *)((long)param_1 + 0xfd5) & 0x3f;
  *(byte *)((long)param_1 + 0xfd6) =
       *(byte *)((long)param_1 + 0xfd6) & 0xf0 | (byte)param_1[0xed] & 0xf;
  *(byte *)((long)param_1 + 0xfd6) =
       *(byte *)((long)param_1 + 0xfd6) & 0xf | (char)param_1[0xee] << 4;
  *(byte *)((long)param_1 + 0xfd7) = *(byte *)((long)param_1 + 0xfd7) & 0xdf;
  *(byte *)((long)param_1 + 0xfd7) = *(byte *)((long)param_1 + 0xfd7) | 0x80;
  *(byte *)(param_1 + 0x3f6) = (byte)param_1[0x3f6] & 0xc0 | (byte)param_1[0x183] & 0x3f;
  *(byte *)(param_1 + 0x3f6) = (byte)param_1[0x3f6] & 0x3f;
  *(byte *)((long)param_1 + 0xfd9) = *(byte *)((long)param_1 + 0xfd9) & 0xfe;
  *(byte *)((long)param_1 + 0xfd9) = *(byte *)((long)param_1 + 0xfd9) & 0xfd;
  *(byte *)((long)param_1 + 0xfd9) =
       *(byte *)((long)param_1 + 0xfd9) & 0xc0 |
       *(byte *)((long)param_1 + 0xfd9) & 3 |
       ((byte)((ulong)(param_1[0x3ce] + 0x2f) / 0x30) & 0xf) << 2;
  *(byte *)((long)param_1 + 0xfd9) = *(byte *)((long)param_1 + 0xfd9) & 0xbf;
  *(byte *)((long)param_1 + 0xfd9) = *(byte *)((long)param_1 + 0xfd9) & 0x7f;
  *(byte *)((long)param_1 + 0xfda) =
       *(byte *)((long)param_1 + 0xfda) & 0xe0 | *(byte *)((long)param_1 + 0x3a5) & 0x1f;
  *(byte *)((long)param_1 + 0xfda) =
       *(byte *)((long)param_1 + 0xfda) & 0xc0 |
       *(byte *)((long)param_1 + 0xfda) & 0x1f | ((byte)param_1[0x338] & 1) << 5;
  *(byte *)((long)param_1 + 0xfdb) =
       *(byte *)((long)param_1 + 0xfdb) & 0xf0 |
       *(byte *)((long)param_1 + 0xfdb) & 7 | ((char)param_1[0xe9] == '\0') << 3;
  *(byte *)(param_1 + 0x3f7) = (byte)param_1[0x3f7] & 0xe0;
  *(byte *)(param_1 + 0x3f7) = (byte)param_1[0x3f7] & 0x9f;
  *(byte *)(param_1 + 0x3f7) = (byte)param_1[0x3f7] & 0x7f;
  *(byte *)((long)param_1 + 0xfdf) = *(byte *)((long)param_1 + 0xfdf) & 0xdf;
  *(byte *)((long)param_1 + 0xfdf) = *(byte *)((long)param_1 + 0xfdf) & 0xbf;
  *(byte *)((long)param_1 + 0xfdf) = *(byte *)((long)param_1 + 0xfdf) & 0x7f;
  *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] & 0xfe | (char)param_1[0x7cc] == '\0';
  *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] & 0xf9;
  *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] & 0xf7;
  *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] & 0xef;
  *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] & 0xdf;
  *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] & 0x3f;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) & 0xfe;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) & 0xfb;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) & 0xf7;
  *(byte *)((long)param_1 + 0xfe2) = *(byte *)((long)param_1 + 0xfe2) & 0xef;
  *(byte *)((long)param_1 + 0xfe2) = *(byte *)((long)param_1 + 0xfe2) & 0xdf;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) & 0x7f;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) & 0xfd;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) | 0x10;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) & 0xdf;
  *(byte *)((long)param_1 + 0xfe1) =
       *(byte *)((long)param_1 + 0xfe1) & 0x80 |
       *(byte *)((long)param_1 + 0xfe1) & 0x3f | (*(char *)((long)param_1 + 0x1f31) == '\0') << 6;
  *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) & 0x7f;
  *(byte *)((long)param_1 + 0xfe2) =
       *(byte *)((long)param_1 + 0xfe2) & 0xfe | *(long *)(param_1 + 0x57c) == 0;
  *(byte *)((long)param_1 + 0xfe2) = *(byte *)((long)param_1 + 0xfe2) & 0xfd;
  *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] & 0xf7;
  *(byte *)((long)param_1 + 0xfe2) = *(byte *)((long)param_1 + 0xfe2) & 0xfb;
  param_1[0x17d] = 1;
  param_1[0x5a2] = 0;
  param_1[0x188] = 1;
  if (param_1[0x184] == 0) {
    param_1[0x18a] = 1;
  }
  else {
    param_1[0x18a] = 0;
  }
  if ((param_1[0x18a] == 0) || (0x1000 < param_1[0x3c9])) {
    param_1[0x188] = 0;
  }
  if (param_1[0x5a6] == 0) {
    param_1[0x330] = 1;
  }
  else {
    param_1[0x330] = 0;
  }
  *(undefined1 *)((long)param_1 + 0xffd) = 0x20;
  *(byte *)(param_1 + 0x3f9) = (byte)param_1[0x3f9] & 0xf0;
  *(byte *)(param_1 + 0x3f9) = (byte)param_1[0x3f9] & 0xf;
  *(byte *)((long)param_1 + 0xfe5) = *(byte *)((long)param_1 + 0xfe5) & 0xc0;
  *(byte *)((long)param_1 + 0xfe5) = *(byte *)((long)param_1 + 0xfe5) & 0x3f;
  *(byte *)((long)param_1 + 0xfe6) = *(byte *)((long)param_1 + 0xfe6) & 0xfc;
  *(ushort *)((long)param_1 + 0xfe6) = *(ushort *)((long)param_1 + 0xfe6) & 3;
  param_1[0x46a] = 0;
  param_1[0x46b] = 0;
  *(byte *)((long)param_1 + 0xfeb) =
       *(byte *)((long)param_1 + 0xfeb) & 0x7f | (char)param_1[0x18a] << 7;
  *(byte *)((long)param_1 + 0xfeb) =
       *(byte *)((long)param_1 + 0xfeb) & 0xfc |
       *(byte *)((long)param_1 + 0xfeb) & 1 | (*(byte *)((long)param_1 + 0xce1) & 1) << 1;
  *(byte *)((long)param_1 + 0xfeb) =
       *(byte *)((long)param_1 + 0xfeb) & 0xf8 |
       *(byte *)((long)param_1 + 0xfeb) & 3 | (*(byte *)((long)param_1 + 0x1a7a) & 1) << 2;
  *(byte *)((long)param_1 + 0xfeb) =
       *(byte *)((long)param_1 + 0xfeb) & 0xf0 |
       *(byte *)((long)param_1 + 0xfeb) & 7 | ((byte)param_1[0x6b4] & 1) << 3;
  if ((0xeff < param_1[0x3c8]) || (param_1[0x63b] != 0)) {
    *(undefined1 *)((long)param_1 + 0x1f31) = 0;
    *(byte *)((long)param_1 + 0xfe1) = *(byte *)((long)param_1 + 0xfe1) | 0x40;
    *(byte *)((long)param_1 + 0xfe2) = *(byte *)((long)param_1 + 0xfe2) | 0x10;
    *(byte *)(param_1 + 0x3f8) = (byte)param_1[0x3f8] | 0x10;
  }
  *(char *)(param_1 + 0x3fe) = (char)param_1[0x687];
  *(byte *)((long)param_1 + 0xff9) =
       *(byte *)((long)param_1 + 0xff9) & 0xfe | (byte)param_1[0x686] & 1;
  *(byte *)((long)param_1 + 0xff9) =
       *(byte *)((long)param_1 + 0xff9) & 0xf8 |
       *(byte *)((long)param_1 + 0xff9) & 1 | ((byte)param_1[0x688] & 3) << 1;
  *(byte *)((long)param_1 + 0xff9) =
       *(byte *)((long)param_1 + 0xff9) & 0xf0 |
       *(byte *)((long)param_1 + 0xff9) & 7 | ((byte)param_1[0x683] & 1) << 3;
  param_1[0x3fe] =
       param_1[0x3fe] & 0xfff00000 | param_1[0x3fe] & 0xfff | (param_1[0x684] & 0xff) << 0xc;
  *(byte *)((long)param_1 + 0xffa) =
       *(byte *)((long)param_1 + 0xffa) & 0xf | (char)param_1[0x685] << 4;
  *(byte *)((long)param_1 + 0xffb) =
       *(byte *)((long)param_1 + 0xffb) & 0xfe | (byte)param_1[0x69e] & 1;
  *(byte *)((long)param_1 + 0xffb) =
       *(byte *)((long)param_1 + 0xffb) & 0xfc |
       *(byte *)((long)param_1 + 0xffb) & 1 | ((byte)param_1[0x6b0] & 1) << 1;
  *(byte *)((long)param_1 + 0xffb) =
       *(byte *)((long)param_1 + 0xffb) & 0xe0 |
       *(byte *)((long)param_1 + 0xffb) & 3 | ((byte)param_1[0x6a1] & 7) << 2;
  *(byte *)((long)param_1 + 0xffb) =
       *(byte *)((long)param_1 + 0xffb) & 0x1f | (char)param_1[0x6a0] << 5;
  *(undefined2 *)(param_1 + 0x403) = 0;
  *(char *)((long)param_1 + 0x100e) = (char)param_1[0x6a5];
  *(char *)((long)param_1 + 0x100f) = (char)param_1[0x6a4];
  if (0x2100f < *param_1) {
    *(char *)(param_1 + 0x400) = (char)param_1[0x6a3];
    *(char *)((long)param_1 + 0x1001) = (char)param_1[0x6a2];
    *(byte *)((long)param_1 + 0x1002) = *(byte *)((long)param_1 + 0x1002) & 0x80 | 0x1e;
    *(ushort *)((long)param_1 + 0x1002) =
         *(ushort *)((long)param_1 + 0x1002) & 0xc000 |
         *(ushort *)((long)param_1 + 0x1002) & 0x7f | 0xc00;
  }
  return 0;
}

