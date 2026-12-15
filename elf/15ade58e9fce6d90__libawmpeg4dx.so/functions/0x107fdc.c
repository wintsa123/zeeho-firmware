// 功能：初始化 h263_dc_for_msmpeg4。
// rea decompile_all
// name: init_h263_dc_for_msmpeg4
// address: 0x107fdc
// body: available
// range: 0x107fdc-0x108293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void init_h263_dc_for_msmpeg4(void)

{
  int uni_len;
  int uni_code;
  int l;
  int v;
  int size;
  int level;
  
  for (level = -0x100; level < 0x100; level = level + 1) {
    size = 0;
    v = -level;
    if (-1 < level) {
      v = level;
    }
    for (; v != 0; v = v >> 1) {
      size = size + 1;
    }
    if (level < 0) {
      l = -level ^ (1 << (ulong)(size & 0x1f)) - 1U;
    }
    else {
      l = level;
    }
    uni_len = (int)mpeg4_DCtab_lum[size][1];
    uni_code = (uint)mpeg4_DCtab_lum[size][0] ^ (1 << (ulong)(uni_len & 0x1f)) - 1U;
    if (0 < size) {
      uni_code = uni_code << (ulong)(size & 0x1f) | l;
      uni_len = uni_len + size;
      if (8 < size) {
        uni_code = uni_code * 2 | 1;
        uni_len = uni_len + 1;
      }
    }
    v2_dc_lum_table[level + 0x100][0] = uni_code;
    v2_dc_lum_table[level + 0x100][1] = uni_len;
    uni_len = (int)mpeg4_DCtab_chrom[size][1];
    uni_code = (uint)mpeg4_DCtab_chrom[size][0] ^ (1 << (ulong)(uni_len & 0x1f)) - 1U;
    if (0 < size) {
      uni_code = uni_code << (ulong)(size & 0x1f) | l;
      uni_len = uni_len + size;
      if (8 < size) {
        uni_code = uni_code * 2 | 1;
        uni_len = uni_len + 1;
      }
    }
    v2_dc_chroma_table[level + 0x100][0] = uni_code;
    v2_dc_chroma_table[level + 0x100][1] = uni_len;
  }
  return;
}

