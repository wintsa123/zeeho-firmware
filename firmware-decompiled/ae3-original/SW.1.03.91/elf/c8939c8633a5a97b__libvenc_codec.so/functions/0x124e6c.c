// 功能：初始化 temporalfilter_ver2。
// rea decompile_all
// name: init_temporalfilter_ver2
// address: 0x124e6c
// body: available
// range: 0x124e6c-0x125057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void init_temporalfilter_ver2(long param_1,long param_2)

{
  *(byte *)(param_1 + 0xfff) = *(byte *)(param_1 + 0xfff) | 0x80;
  if (*(int *)(param_1 + 0x30) != 0) {
    *(byte *)(param_1 + 0xfff) = *(byte *)(param_1 + 0xfff) & 0xbf;
    *(byte *)(param_1 + 0xfdb) = *(byte *)(param_1 + 0xfdb) & 0xfb;
    *(byte *)(param_1 + 0xfdb) = *(byte *)(param_1 + 0xfdb) | 0x80;
    *(uint *)(param_1 + 0x168c) = *(int *)(param_1 + 0x16ec) >> 0x14 & 0x3f;
    if (*(int *)(param_1 + 0x168c) != 0) {
      if (0x3e < *(int *)(param_1 + 0x168c)) {
        *(undefined4 *)(param_1 + 0x168c) = 0x3f;
      }
      *(byte *)(param_1 + 0xfff) = *(byte *)(param_1 + 0xfff) | 0x40;
      *(char *)(param_1 + 0xffc) = (char)*(undefined4 *)(param_1 + 0x168c);
    }
    if (*(byte *)(param_1 + 0xffc) < 2) {
      *(byte *)(param_1 + 0xfdb) =
           *(byte *)(param_1 + 0xfdb) & 0x80 | *(byte *)(param_1 + 0xfdb) & 0xf | 0x20;
    }
    else if ((*(byte *)(param_1 + 0xffc) < 2) || (6 < *(byte *)(param_1 + 0xffc))) {
      *(byte *)(param_1 + 0xfdb) =
           *(byte *)(param_1 + 0xfdb) & 0x80 | *(byte *)(param_1 + 0xfdb) & 0xf | 0x30;
      *(byte *)(param_1 + 0xfdb) = *(byte *)(param_1 + 0xfdb) | 4;
      *(ushort *)(param_1 + 0xfda) = *(ushort *)(param_1 + 0xfda) & 0xfc7f;
    }
    else {
      *(byte *)(param_1 + 0xfdb) =
           *(byte *)(param_1 + 0xfdb) & 0x80 | *(byte *)(param_1 + 0xfdb) & 0xf | 0x20;
      *(byte *)(param_1 + 0xfdb) = *(byte *)(param_1 + 0xfdb) | 4;
      *(ushort *)(param_1 + 0xfda) =
           *(ushort *)(param_1 + 0xfda) & 0xfc00 | *(ushort *)(param_1 + 0xfda) & 0x7f | 0x180;
    }
  }
  *(ushort *)(param_1 + 0xffe) =
       *(ushort *)(param_1 + 0xffe) & 0xc000 |
       (ushort)*(byte *)(param_1 + 0xffc) * (ushort)*(byte *)(param_1 + 0xffd) & 0x3fff;
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0xffc);
  return;
}

