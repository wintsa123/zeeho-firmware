// 功能：功能未能确认。
// rea decompile_all
// name: snd_pcm_build_linear_format
// address: 0x10a858
// body: available
// range: 0x10a858-0x10a9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_format": Some values do not have unique names */

snd_pcm_format_t snd_pcm_build_linear_format(int width,int pwidth,int unsignd,int big_endian)

{
  int big_endian_local;
  int unsignd_local;
  int pwidth_local;
  int width_local;
  
  if (pwidth == 0x18) {
    if (width == 0x14) {
      width_local = 1;
    }
    else if (width == 0x18) {
      width_local = 0;
    }
    else {
      if (width != 0x12) {
        return SND_PCM_FORMAT_UNKNOWN;
      }
      width_local = 2;
    }
    return linear24_formats[width_local][(int)(uint)(unsignd != 0)][(int)(uint)(big_endian != 0)];
  }
  if (width == 0x10) {
    width_local = 1;
  }
  else if (width < 0x11) {
    if (width != 8) {
      return SND_PCM_FORMAT_UNKNOWN;
    }
    width_local = 0;
  }
  else if (width == 0x18) {
    width_local = 2;
  }
  else {
    if (width != 0x20) {
      return SND_PCM_FORMAT_UNKNOWN;
    }
    width_local = 3;
  }
  return linear_formats[width_local][(int)(uint)(unsignd != 0)][(int)(uint)(big_endian != 0)];
}

