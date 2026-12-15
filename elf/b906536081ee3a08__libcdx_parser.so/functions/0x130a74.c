// 功能：功能未能确认；可见对 MoovGetBe32 的调用。
// rea decompile_all
// name: ReadStss
// address: 0x130a74
// body: available
// range: 0x130a74-0x130b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint32 ReadStss(MOVContext *c,MOVStreamContext *st,cdx_uint32 idx)

{
  uint uVar1;
  cdx_uint32 idx_local;
  MOVStreamContext *st_local;
  MOVContext *c_local;
  uint offset;
  uchar *buffer;
  cdx_uint32 Cache_Data;
  
  Cache_Data = 0;
  if ((st->real_stss_size < 2) && (st->rap_seek_count != 0)) {
    if (st->real_stss_size == 1) {
      if (st->rap_seek_count == 0) {
        Cache_Data = 1;
      }
      else if (idx == 0) {
        Cache_Data = 1;
      }
      else {
        Cache_Data = st->rap_seek[(idx >> 2) - 1];
      }
    }
  }
  else {
    uVar1 = idx + st->stss_offset;
    if (c->moov_size < uVar1) {
      return 0x7fffffff;
    }
    Cache_Data = MoovGetBe32(c->moov_buffer + uVar1);
  }
  return Cache_Data;
}

