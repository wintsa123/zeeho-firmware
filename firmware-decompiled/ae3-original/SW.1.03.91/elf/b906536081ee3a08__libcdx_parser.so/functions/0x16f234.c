// 功能：功能未能确认；可见对 getbits8 的调用。
// rea decompile_all
// name: h265_parse_sps_profile_tier_level
// address: 0x16f234
// body: available
// range: 0x16f234-0x16f4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 h265_parse_sps_profile_tier_level
                    (cdx_uint8 *buf,cdx_uint32 *len,cdx_uint32 sps_max_sub_layers_minus1)

{
  cdx_uint32 start;
  cdx_uint8 cVar1;
  cdx_uint32 sps_max_sub_layers_minus1_local;
  cdx_uint32 *len_local;
  cdx_uint8 *buf_local;
  cdx_uint8 sub_layer_level_present_flag [64];
  cdx_uint8 sub_layer_profile_present_flag [64];
  cdx_uint32 j;
  cdx_uint32 i;
  cdx_uint32 n;
  
  sub_layer_profile_present_flag[0] = '\0';
  sub_layer_profile_present_flag[1] = '\0';
  sub_layer_profile_present_flag[2] = '\0';
  sub_layer_profile_present_flag[3] = '\0';
  sub_layer_profile_present_flag[4] = '\0';
  sub_layer_profile_present_flag[5] = '\0';
  sub_layer_profile_present_flag[6] = '\0';
  sub_layer_profile_present_flag[7] = '\0';
  sub_layer_profile_present_flag[8] = '\0';
  sub_layer_profile_present_flag[9] = '\0';
  sub_layer_profile_present_flag[10] = '\0';
  sub_layer_profile_present_flag[0xb] = '\0';
  sub_layer_profile_present_flag[0xc] = '\0';
  sub_layer_profile_present_flag[0xd] = '\0';
  sub_layer_profile_present_flag[0xe] = '\0';
  sub_layer_profile_present_flag[0xf] = '\0';
  sub_layer_profile_present_flag[0x10] = '\0';
  sub_layer_profile_present_flag[0x11] = '\0';
  sub_layer_profile_present_flag[0x12] = '\0';
  sub_layer_profile_present_flag[0x13] = '\0';
  sub_layer_profile_present_flag[0x14] = '\0';
  sub_layer_profile_present_flag[0x15] = '\0';
  sub_layer_profile_present_flag[0x16] = '\0';
  sub_layer_profile_present_flag[0x17] = '\0';
  sub_layer_profile_present_flag[0x18] = '\0';
  sub_layer_profile_present_flag[0x19] = '\0';
  sub_layer_profile_present_flag[0x1a] = '\0';
  sub_layer_profile_present_flag[0x1b] = '\0';
  sub_layer_profile_present_flag[0x1c] = '\0';
  sub_layer_profile_present_flag[0x1d] = '\0';
  sub_layer_profile_present_flag[0x1e] = '\0';
  sub_layer_profile_present_flag[0x1f] = '\0';
  sub_layer_profile_present_flag[0x20] = '\0';
  sub_layer_profile_present_flag[0x21] = '\0';
  sub_layer_profile_present_flag[0x22] = '\0';
  sub_layer_profile_present_flag[0x23] = '\0';
  sub_layer_profile_present_flag[0x24] = '\0';
  sub_layer_profile_present_flag[0x25] = '\0';
  sub_layer_profile_present_flag[0x26] = '\0';
  sub_layer_profile_present_flag[0x27] = '\0';
  sub_layer_profile_present_flag[0x28] = '\0';
  sub_layer_profile_present_flag[0x29] = '\0';
  sub_layer_profile_present_flag[0x2a] = '\0';
  sub_layer_profile_present_flag[0x2b] = '\0';
  sub_layer_profile_present_flag[0x2c] = '\0';
  sub_layer_profile_present_flag[0x2d] = '\0';
  sub_layer_profile_present_flag[0x2e] = '\0';
  sub_layer_profile_present_flag[0x2f] = '\0';
  sub_layer_profile_present_flag[0x30] = '\0';
  sub_layer_profile_present_flag[0x31] = '\0';
  sub_layer_profile_present_flag[0x32] = '\0';
  sub_layer_profile_present_flag[0x33] = '\0';
  sub_layer_profile_present_flag[0x34] = '\0';
  sub_layer_profile_present_flag[0x35] = '\0';
  sub_layer_profile_present_flag[0x36] = '\0';
  sub_layer_profile_present_flag[0x37] = '\0';
  sub_layer_profile_present_flag[0x38] = '\0';
  sub_layer_profile_present_flag[0x39] = '\0';
  sub_layer_profile_present_flag[0x3a] = '\0';
  sub_layer_profile_present_flag[0x3b] = '\0';
  sub_layer_profile_present_flag[0x3c] = '\0';
  sub_layer_profile_present_flag[0x3d] = '\0';
  sub_layer_profile_present_flag[0x3e] = '\0';
  sub_layer_profile_present_flag[0x3f] = '\0';
  sub_layer_level_present_flag[0] = '\0';
  sub_layer_level_present_flag[1] = '\0';
  sub_layer_level_present_flag[2] = '\0';
  sub_layer_level_present_flag[3] = '\0';
  sub_layer_level_present_flag[4] = '\0';
  sub_layer_level_present_flag[5] = '\0';
  sub_layer_level_present_flag[6] = '\0';
  sub_layer_level_present_flag[7] = '\0';
  sub_layer_level_present_flag[8] = '\0';
  sub_layer_level_present_flag[9] = '\0';
  sub_layer_level_present_flag[10] = '\0';
  sub_layer_level_present_flag[0xb] = '\0';
  sub_layer_level_present_flag[0xc] = '\0';
  sub_layer_level_present_flag[0xd] = '\0';
  sub_layer_level_present_flag[0xe] = '\0';
  sub_layer_level_present_flag[0xf] = '\0';
  sub_layer_level_present_flag[0x10] = '\0';
  sub_layer_level_present_flag[0x11] = '\0';
  sub_layer_level_present_flag[0x12] = '\0';
  sub_layer_level_present_flag[0x13] = '\0';
  sub_layer_level_present_flag[0x14] = '\0';
  sub_layer_level_present_flag[0x15] = '\0';
  sub_layer_level_present_flag[0x16] = '\0';
  sub_layer_level_present_flag[0x17] = '\0';
  sub_layer_level_present_flag[0x18] = '\0';
  sub_layer_level_present_flag[0x19] = '\0';
  sub_layer_level_present_flag[0x1a] = '\0';
  sub_layer_level_present_flag[0x1b] = '\0';
  sub_layer_level_present_flag[0x1c] = '\0';
  sub_layer_level_present_flag[0x1d] = '\0';
  sub_layer_level_present_flag[0x1e] = '\0';
  sub_layer_level_present_flag[0x1f] = '\0';
  sub_layer_level_present_flag[0x20] = '\0';
  sub_layer_level_present_flag[0x21] = '\0';
  sub_layer_level_present_flag[0x22] = '\0';
  sub_layer_level_present_flag[0x23] = '\0';
  sub_layer_level_present_flag[0x24] = '\0';
  sub_layer_level_present_flag[0x25] = '\0';
  sub_layer_level_present_flag[0x26] = '\0';
  sub_layer_level_present_flag[0x27] = '\0';
  sub_layer_level_present_flag[0x28] = '\0';
  sub_layer_level_present_flag[0x29] = '\0';
  sub_layer_level_present_flag[0x2a] = '\0';
  sub_layer_level_present_flag[0x2b] = '\0';
  sub_layer_level_present_flag[0x2c] = '\0';
  sub_layer_level_present_flag[0x2d] = '\0';
  sub_layer_level_present_flag[0x2e] = '\0';
  sub_layer_level_present_flag[0x2f] = '\0';
  sub_layer_level_present_flag[0x30] = '\0';
  sub_layer_level_present_flag[0x31] = '\0';
  sub_layer_level_present_flag[0x32] = '\0';
  sub_layer_level_present_flag[0x33] = '\0';
  sub_layer_level_present_flag[0x34] = '\0';
  sub_layer_level_present_flag[0x35] = '\0';
  sub_layer_level_present_flag[0x36] = '\0';
  sub_layer_level_present_flag[0x37] = '\0';
  sub_layer_level_present_flag[0x38] = '\0';
  sub_layer_level_present_flag[0x39] = '\0';
  sub_layer_level_present_flag[0x3a] = '\0';
  sub_layer_level_present_flag[0x3b] = '\0';
  sub_layer_level_present_flag[0x3c] = '\0';
  sub_layer_level_present_flag[0x3d] = '\0';
  sub_layer_level_present_flag[0x3e] = '\0';
  sub_layer_level_present_flag[0x3f] = '\0';
  n = *len + 8;
  for (j = 0; j < 0x20; j = j + 1) {
    n = n + 1;
  }
  n = n + 0x38;
  for (i = 0; i < sps_max_sub_layers_minus1; i = i + 1) {
    start = n + 1;
    cVar1 = getbits8(buf,n,'\x01');
    sub_layer_profile_present_flag[i] = cVar1;
    n = n + 2;
    cVar1 = getbits8(buf,start,'\x01');
    sub_layer_level_present_flag[i] = cVar1;
  }
  if (sps_max_sub_layers_minus1 != 0) {
    for (i = sps_max_sub_layers_minus1; i < 8; i = i + 1) {
      n = n + 2;
    }
  }
  for (i = 0; i < sps_max_sub_layers_minus1; i = i + 1) {
    if (sub_layer_profile_present_flag[i] != '\0') {
      n = n + 8;
      for (j = 0; j < 0x20; j = j + 1) {
        n = n + 1;
      }
      n = n + 0x30;
    }
    if (sub_layer_level_present_flag[i] != '\0') {
      n = n + 8;
    }
  }
  *len = n;
  return 0;
}

