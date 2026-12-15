// 功能：功能未能确认。
// rea decompile_all
// name: MpgTimeMpeg2ReadPackSCR
// address: 0x1adc4c
// body: available
// range: 0x1adc4c-0x1ade43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgTimeMpeg2ReadPackSCR
                    (cdx_uint8 *buf,cdx_uint32 *scr_base_low,cdx_uint32 *scr_base_high,
                    cdx_uint32 *scr_ext)

{
  cdx_int16 cVar1;
  cdx_uint32 *scr_ext_local;
  cdx_uint32 *scr_base_high_local;
  cdx_uint32 *scr_base_low_local;
  cdx_uint8 *buf_local;
  
  if ((scr_base_low == (cdx_uint32 *)0x0) || (scr_base_high == (cdx_uint32 *)0x0)) {
    cVar1 = -1;
  }
  else {
    *scr_base_high = *buf >> 5 & 1;
    *scr_base_low = (int)(uint)*buf >> 1 & 0x1c;
    *scr_base_low = *scr_base_low | *buf & 3;
    *scr_base_low = *scr_base_low << 8;
    *scr_base_low = *scr_base_low | (uint)buf[1];
    *scr_base_low = *scr_base_low << 7;
    *scr_base_low = *scr_base_low | (int)(uint)buf[2] >> 1 & 0x7cU;
    *scr_base_low = *scr_base_low | buf[2] & 3;
    *scr_base_low = *scr_base_low << 8;
    *scr_base_low = *scr_base_low | (uint)buf[3];
    *scr_base_low = *scr_base_low << 5;
    *scr_base_low = *scr_base_low | (uint)(buf[4] >> 3);
    if (scr_ext != (cdx_uint32 *)0x0) {
      *scr_ext = buf[4] & 3;
      *scr_ext = *scr_ext << 7;
      *scr_ext = *scr_ext | (uint)(buf[5] >> 1);
    }
    cVar1 = 0;
  }
  return cVar1;
}

