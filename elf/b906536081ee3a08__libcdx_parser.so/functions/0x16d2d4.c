// 功能：功能未能确认。
// rea decompile_all
// name: GetAACDuration
// address: 0x16d2d4
// body: available
// range: 0x16d2d4-0x16d747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 GetAACDuration(cdx_uint8 *data,cdx_int32 datalen)

{
  uint uVar1;
  bool bVar2;
  cdx_int32 datalen_local;
  cdx_uint8 *data_local;
  cdx_int32 frameLength;
  cdx_uint8 profile;
  cdx_uint32 firSampleRate;
  cdx_uint32 firsampRateIdx;
  cdx_uint8 firchannelConfig;
  cdx_uint8 firprofile;
  cdx_uint8 firlayer;
  cdx_uint32 sampRateIdx;
  cdx_uint8 channelConfig;
  cdx_uint8 layer;
  cdx_uint32 frameOn;
  cdx_uint32 BitRate;
  cdx_uint32 Duration;
  cdx_int32 firstframe;
  cdx_int32 i;
  
  bVar2 = true;
  Duration = 0;
  BitRate = 0;
  frameOn = 0;
  layer = '\0';
  channelConfig = '\0';
  sampRateIdx = 0;
  firlayer = '\0';
  firprofile = '\0';
  firchannelConfig = '\0';
  firsampRateIdx = 0;
  firSampleRate = 0;
  if (datalen < 4) {
    Duration = 0;
  }
  else {
    for (i = 0; i < datalen + -5; i = i + 1) {
      if ((data[i] == 0xff) && ((data[(long)i + 1] & 0xf0) == 0xf0)) {
        if (bVar2) {
          firlayer = data[(long)i + 1] >> 1 & 3;
          firprofile = data[(long)i + 2] >> 6;
          firsampRateIdx = data[(long)i + 2] >> 2 & 0xf;
          firSampleRate = sampRateTab[firsampRateIdx];
          firchannelConfig = (data[(long)i + 2] & 1) << 2 | data[(long)i + 3] >> 6;
          uVar1 = (data[(long)i + 3] & 3) << 0xb | (uint)data[(long)i + 4] << 3 |
                  (uint)(data[(long)i + 5] >> 5);
          if ((((layer != '\0') || (0xb < sampRateIdx)) || (7 < channelConfig)) || (0x1000 < uVar1))
          goto LAB_0016d6c8;
          bVar2 = false;
          i = i + uVar1;
          frameOn = frameOn + 1;
        }
        if (i < datalen + -5) {
          layer = data[(long)i + 1] >> 1 & 3;
          sampRateIdx = data[(long)i + 2] >> 2 & 0xf;
          channelConfig = (data[(long)i + 2] & 1) << 2 | data[(long)i + 3] >> 6;
          if (((((layer == firlayer) && (data[(long)i + 2] >> 6 == firprofile)) &&
               ((sampRateIdx == firsampRateIdx &&
                ((channelConfig == firchannelConfig &&
                 (uVar1 = (data[(long)i + 3] & 3) << 0xb | (uint)data[(long)i + 4] << 3 |
                          (uint)(data[(long)i + 5] >> 5), layer == 0)))))) && (sampRateIdx < 0xc))
             && (channelConfig < 8)) {
            if (uVar1 != 0) {
              i = i + (uVar1 - 1);
            }
            frameOn = frameOn + 1;
          }
        }
      }
LAB_0016d6c8:
    }
    if (frameOn != 0) {
      BitRate = 0;
      if (frameOn << 10 != 0) {
        BitRate = (datalen * firSampleRate * 8) / (frameOn << 10);
      }
    }
    if (BitRate != 0) {
      Duration = 0;
      if (BitRate != 0) {
        Duration = (uint)(datalen * 8000) / BitRate;
      }
    }
  }
  return Duration;
}

