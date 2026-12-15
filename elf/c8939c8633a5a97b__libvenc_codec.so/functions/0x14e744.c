// 功能：功能未能确认；可见将 9 写入 param_1 偏移 0x7408 处的操作。
// rea decompile_all
// name: h265InitRegInfo
// address: 0x14e744
// body: available
// range: 0x14e744-0x14f4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265InitRegInfo(long param_1)

{
  byte bVar1;
  
  *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xfc;
  *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xf3;
  *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xef;
  *(byte *)(param_1 + 0xe0) =
       *(byte *)(param_1 + 0xe0) & 0xc0 |
       *(byte *)(param_1 + 0xe0) & 0x1f | (*(byte *)(param_1 + 0x75fc) & 1) << 5;
  *(byte *)(param_1 + 0xe0) =
       *(byte *)(param_1 + 0xe0) & 0x80 |
       *(byte *)(param_1 + 0xe0) & 0x3f | (*(byte *)(param_1 + 200) & 1) << 6;
  *(byte *)(param_1 + 0xe0) =
       *(byte *)(param_1 + 0xe0) & 0x7f | (*(char *)(param_1 + 0x7388) == '\0') << 7;
  *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfe;
  *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfd;
  *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xf3;
  *(byte *)(param_1 + 0xe1) =
       *(byte *)(param_1 + 0xe1) & 0xc0 |
       *(byte *)(param_1 + 0xe1) & 0xf | (*(byte *)(param_1 + 0xcc) & 3) << 4;
  *(byte *)(param_1 + 0xe1) =
       *(byte *)(param_1 + 0xe1) & 0x80 |
       *(byte *)(param_1 + 0xe1) & 0x3f | (*(char *)(param_1 + 0xca) == '\0') << 6;
  *(byte *)(param_1 + 0xe1) =
       *(byte *)(param_1 + 0xe1) & 0x7f | (*(char *)(param_1 + 0xca) == '\0') << 7;
  *(byte *)(param_1 + 0xe2) =
       *(byte *)(param_1 + 0xe2) & 0xf0 |
       (byte)*(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x124) & 0xf;
  *(byte *)(param_1 + 0xe2) =
       *(byte *)(param_1 + 0xe2) & 0xf |
       (char)*(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x128) << 4;
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xf0;
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xef;
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xdf;
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xbf;
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x80;
  *(byte *)(param_1 + 0xe4) =
       *(byte *)(param_1 + 0xe4) & 0xc0 | (byte)*(undefined4 *)(param_1 + 0x6cac) & 0x3f;
  *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) & 0x3f;
  *(byte *)(param_1 + 0xe5) = *(byte *)(param_1 + 0xe5) & 0xfe;
  *(byte *)(param_1 + 0xe5) = *(byte *)(param_1 + 0xe5) & 0xfd;
  *(byte *)(param_1 + 0xe5) =
       *(byte *)(param_1 + 0xe5) & 0xc0 |
       *(byte *)(param_1 + 0xe5) & 3 |
       ((byte)((ulong)(*(int *)(param_1 + 0x6010) + 0x2f) / 0x30) & 0xf) << 2;
  *(byte *)(param_1 + 0xe5) = *(byte *)(param_1 + 0xe5) & 0xbf;
  *(byte *)(param_1 + 0xe5) = *(byte *)(param_1 + 0xe5) & 0x7f;
  *(byte *)(param_1 + 0xe6) = *(byte *)(param_1 + 0xe6) & 0xe0 | *(byte *)(param_1 + 0xc9) & 0x1f;
  *(byte *)(param_1 + 0xe6) =
       *(byte *)(param_1 + 0xe6) & 0xc0 |
       *(byte *)(param_1 + 0xe6) & 0x1f | (*(byte *)(param_1 + 0x6ce8) & 1) << 5;
  *(byte *)(param_1 + 0xe6) =
       *(byte *)(param_1 + 0xe6) & 0x80 |
       *(byte *)(param_1 + 0xe6) & 0x3f | (*(byte *)(param_1 + 0x73b0) & 1) << 6;
  *(ushort *)(param_1 + 0xe6) = *(ushort *)(param_1 + 0xe6) & 0xfc7f;
  *(byte *)(param_1 + 0xe7) = *(byte *)(param_1 + 0xe7) & 0xfb;
  *(byte *)(param_1 + 0xe7) = *(byte *)(param_1 + 0xe7) & 0xf7;
  *(byte *)(param_1 + 0xe7) =
       *(byte *)(param_1 + 0xe7) & 0x80 |
       *(byte *)(param_1 + 0xe7) & 0xf | (*(byte *)(param_1 + 0x7559) & 7) << 4;
  *(byte *)(param_1 + 0xe7) = *(byte *)(param_1 + 0xe7) & 0x7f | *(char *)(param_1 + 0x7558) << 7;
  *(uint *)(param_1 + 0xe8) =
       *(uint *)(param_1 + 0xe8) & 0xfffc0000 | *(uint *)(param_1 + 0x98) & 0x3ffff;
  *(ushort *)(param_1 + 0xea) = *(ushort *)(param_1 + 0xea) & 3;
  *(short *)(param_1 + 0xec) = (short)*(undefined4 *)(param_1 + 0x9c);
  *(char *)(param_1 + 0xee) = (char)*(undefined4 *)(param_1 + 0x94);
  *(char *)(param_1 + 0xef) = (char)*(undefined4 *)(param_1 + 0x90);
  *(uint *)(param_1 + 0xf0) =
       *(uint *)(param_1 + 0xf0) & 0xfffc0000 | *(uint *)(param_1 + 0xa0) & 0x3ffff;
  *(byte *)(param_1 + 0xf2) = *(byte *)(param_1 + 0xf2) & 3;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 1;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 2;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 4;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 8;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x10;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x20;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x40;
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x80;
  if (*(uint *)(param_1 + 0x66a0) < 0x21010) {
    *(byte *)(param_1 + 0xf8) =
         *(byte *)(param_1 + 0xf8) & 0xf0 | (char)*(undefined4 *)(param_1 + 0x75e8) - 0x11U & 0xf;
    *(byte *)(param_1 + 0xf8) =
         *(byte *)(param_1 + 0xf8) & 0xf |
         ((char)*(undefined4 *)(param_1 + 0x75e4) + -0x11) * '\x10';
    *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) & 0xfffe00ff;
    *(byte *)(param_1 + 0xfa) =
         *(byte *)(param_1 + 0xfa) & 0xc0 |
         *(byte *)(param_1 + 0xfa) & 1 | ((byte)*(undefined4 *)(param_1 + 0x75d4) & 0x1f) << 1;
    *(ushort *)(param_1 + 0xfa) =
         *(ushort *)(param_1 + 0xfa) & 0xf800 |
         *(ushort *)(param_1 + 0xfa) & 0x3f |
         (ushort)((byte)*(undefined4 *)(param_1 + 0x75d0) & 0x1f) << 6;
    *(byte *)(param_1 + 0xfb) =
         *(byte *)(param_1 + 0xfb) & 7 | (char)*(undefined4 *)(param_1 + 0x75cc) << 3;
  }
  else {
    *(byte *)(param_1 + 0xf4) =
         *(byte *)(param_1 + 0xf4) & 0xc0 | (byte)*(undefined4 *)(param_1 + 0x75e0) & 0x3f;
    *(uint *)(param_1 + 0x75dc) =
         *(int *)(param_1 + 0x75e0) * *(int *)(param_1 + 0x75dc) + 0x10U >> 5;
    *(ushort *)(param_1 + 0xf4) =
         *(ushort *)(param_1 + 0xf4) & 0xf000 |
         *(ushort *)(param_1 + 0xf4) & 0x3f |
         (ushort)((byte)*(undefined4 *)(param_1 + 0x75dc) & 0x3f) << 6;
    *(uint *)(param_1 + 0xf4) =
         *(uint *)(param_1 + 0xf4) & 0xfffe0000 |
         *(uint *)(param_1 + 0xf4) & 0xfff |
         (uint)((char)*(undefined4 *)(param_1 + 0x75d8) - 5U & 0x1f) << 0xc;
    *(byte *)(param_1 + 0xf6) =
         *(byte *)(param_1 + 0xf6) & 0xc0 |
         *(byte *)(param_1 + 0xf6) & 1 | ((byte)*(undefined4 *)(param_1 + 0x75d4) & 0x1f) << 1;
    *(ushort *)(param_1 + 0xf6) =
         *(ushort *)(param_1 + 0xf6) & 0xf800 |
         *(ushort *)(param_1 + 0xf6) & 0x3f |
         (ushort)((byte)*(undefined4 *)(param_1 + 0x75d0) & 0x1f) << 6;
    *(byte *)(param_1 + 0xf7) =
         *(byte *)(param_1 + 0xf7) & 7 | (char)*(undefined4 *)(param_1 + 0x75cc) << 3;
  }
  *(byte *)(param_1 + 0x75f0) =
       *(byte *)(param_1 + 0x75f0) & 0xfe | *(char *)(param_1 + 0x7d18) == '\0';
  *(byte *)(param_1 + 0x75f0) = *(byte *)(param_1 + 0x75f0) & 0xf9;
  *(byte *)(param_1 + 0x75f0) = *(byte *)(param_1 + 0x75f0) & 0xf7;
  *(byte *)(param_1 + 0x75f0) = *(byte *)(param_1 + 0x75f0) & 0xef;
  *(byte *)(param_1 + 0x75f0) = *(byte *)(param_1 + 0x75f0) & 0xdf;
  *(byte *)(param_1 + 0x75f0) = *(byte *)(param_1 + 0x75f0) & 0x3f;
  *(byte *)(param_1 + 0x75f1) = *(byte *)(param_1 + 0x75f1) & 0xfe;
  *(byte *)(param_1 + 0x75f1) = *(byte *)(param_1 + 0x75f1) & 0xfd;
  *(byte *)(param_1 + 0x75f1) = *(byte *)(param_1 + 0x75f1) & 0xfb;
  *(byte *)(param_1 + 0x75f1) = *(byte *)(param_1 + 0x75f1) & 0xf7;
  *(byte *)(param_1 + 0x75f1) = *(byte *)(param_1 + 0x75f1) & 0xef;
  *(byte *)(param_1 + 0x75f1) = *(byte *)(param_1 + 0x75f1) & 0xdf;
  *(byte *)(param_1 + 0x75f1) =
       *(byte *)(param_1 + 0x75f1) & 0x80 |
       *(byte *)(param_1 + 0x75f1) & 0x3f | (*(char *)(param_1 + 0x75fd) == '\0') << 6;
  *(byte *)(param_1 + 0x75f1) = *(byte *)(param_1 + 0x75f1) & 0x7f;
  *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xfe;
  if (*(char *)(param_1 + 0x6ef0) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x7638) & 1;
  }
  else {
    bVar1 = 1;
  }
  *(byte *)(param_1 + 0x75f2) =
       *(byte *)(param_1 + 0x75f2) & 0xfc | *(byte *)(param_1 + 0x75f2) & 1 | bVar1 << 1;
  *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xfb;
  *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xf7;
  *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xef;
  *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xdf;
  *(byte *)(param_1 + 0x75f2) =
       *(byte *)(param_1 + 0x75f2) & 0x80 |
       *(byte *)(param_1 + 0x75f2) & 0x3f | (*(char *)(param_1 + 0x755a) == '\0') << 6;
  *(byte *)(param_1 + 0x75f2) =
       *(byte *)(param_1 + 0x75f2) & 0x7f | (*(char *)(param_1 + 0x755a) == '\0') << 7;
  *(byte *)(param_1 + 0x75f3) = *(byte *)(param_1 + 0x75f3) | 1;
  *(byte *)(param_1 + 0x75f3) = *(byte *)(param_1 + 0x75f3) | 2;
  *(byte *)(param_1 + 0x75f3) = *(byte *)(param_1 + 0x75f3) & 0xf;
  *(byte *)(param_1 + 0x66dc) = *(byte *)(param_1 + 0x66dc) & 0xf0;
  *(byte *)(param_1 + 0x66dc) = *(byte *)(param_1 + 0x66dc) & 0xf;
  *(byte *)(param_1 + 0x66dd) = *(byte *)(param_1 + 0x66dd) & 0xc0;
  *(byte *)(param_1 + 0x66dd) = *(byte *)(param_1 + 0x66dd) & 0x3f;
  *(byte *)(param_1 + 0x66de) = *(byte *)(param_1 + 0x66de) | 3;
  *(ushort *)(param_1 + 0x66de) = *(ushort *)(param_1 + 0x66de) & 3;
  *(undefined1 *)(param_1 + 0x7408) = 9;
  *(undefined1 *)(param_1 + 0x7409) = 4;
  *(byte *)(param_1 + 0x740a) = *(byte *)(param_1 + 0x740a) & 0x80 | 3;
  *(ushort *)(param_1 + 0x740a) = *(ushort *)(param_1 + 0x740a) & 0x7f | 0x1000;
  *(uint *)(param_1 + 0x66f8) = *(uint *)(param_1 + 0x66f8) & 0xffc00000;
  *(ushort *)(param_1 + 0x66fa) = *(ushort *)(param_1 + 0x66fa) & 0xfe3f;
  *(byte *)(param_1 + 0x66fb) =
       *(byte *)(param_1 + 0x66fb) & 0xf8 |
       *(byte *)(param_1 + 0x66fb) & 3 | (*(byte *)(param_1 + 0x740c) & 1) << 2;
  *(byte *)(param_1 + 0x66fb) =
       *(byte *)(param_1 + 0x66fb) & 0xf0 |
       *(byte *)(param_1 + 0x66fb) & 7 | (*(byte *)(param_1 + 0x6c74) & 1) << 3;
  *(byte *)(param_1 + 0x66fb) = *(byte *)(param_1 + 0x66fb) | 0x10;
  *(byte *)(param_1 + 0x66fb) = *(byte *)(param_1 + 0x66fb) & 0xdf;
  *(byte *)(param_1 + 0x66fb) =
       *(byte *)(param_1 + 0x66fb) & 0x80 |
       *(byte *)(param_1 + 0x66fb) & 0x3f | (*(byte *)(param_1 + 0x66f4) & 1) << 6;
  *(byte *)(param_1 + 0x66fb) = *(byte *)(param_1 + 0x66fb) & 0x7f;
  *(char *)(param_1 + 0x7628) = (char)*(undefined4 *)(param_1 + 0x763c);
  *(byte *)(param_1 + 0x7629) = *(byte *)(param_1 + 0x7629) & 0xfe | *(byte *)(param_1 + 0x7638) & 1
  ;
  *(byte *)(param_1 + 0x7629) =
       *(byte *)(param_1 + 0x7629) & 0xf8 |
       *(byte *)(param_1 + 0x7629) & 1 | ((byte)*(undefined4 *)(param_1 + 0x7640) & 3) << 1;
  *(byte *)(param_1 + 0x7629) =
       *(byte *)(param_1 + 0x7629) & 0xf0 |
       *(byte *)(param_1 + 0x7629) & 7 | (*(byte *)(param_1 + 0x762c) & 1) << 3;
  *(uint *)(param_1 + 0x7628) =
       *(uint *)(param_1 + 0x7628) & 0xfff00000 |
       *(uint *)(param_1 + 0x7628) & 0xfff | (*(uint *)(param_1 + 0x7630) & 0xff) << 0xc;
  *(byte *)(param_1 + 0x762a) =
       *(byte *)(param_1 + 0x762a) & 0xf | (char)*(undefined4 *)(param_1 + 0x7634) << 4;
  *(byte *)(param_1 + 0x762b) = *(byte *)(param_1 + 0x762b) & 0xfe | *(byte *)(param_1 + 0x75fe) & 1
  ;
  *(byte *)(param_1 + 0x762b) =
       *(byte *)(param_1 + 0x762b) & 0xfc |
       *(byte *)(param_1 + 0x762b) & 1 | (*(byte *)(param_1 + 0x7618) & 1) << 1;
  *(byte *)(param_1 + 0x762b) =
       *(byte *)(param_1 + 0x762b) & 0xe0 |
       *(byte *)(param_1 + 0x762b) & 3 | ((byte)*(undefined4 *)(param_1 + 0x7418) & 7) << 2;
  *(byte *)(param_1 + 0x762b) =
       *(byte *)(param_1 + 0x762b) & 0x1f | (char)*(undefined4 *)(param_1 + 0x7414) << 5;
  *(char *)(param_1 + 0x7384) = (char)*(undefined4 *)(param_1 + 0x7420);
  *(char *)(param_1 + 0x7385) = (char)*(undefined4 *)(param_1 + 0x741c);
  *(byte *)(param_1 + 0x7386) = *(byte *)(param_1 + 0x7386) & 0x80 | 0x1e;
  *(ushort *)(param_1 + 0x7386) =
       *(ushort *)(param_1 + 0x7386) & 0xc000 | *(ushort *)(param_1 + 0x7386) & 0x7f | 0xc00;
  return;
}

