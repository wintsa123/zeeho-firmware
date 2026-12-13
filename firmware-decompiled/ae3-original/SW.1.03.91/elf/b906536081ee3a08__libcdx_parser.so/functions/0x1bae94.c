// 功能：功能未能确认。
// rea decompile_all
// name: GetMPEGAudioFrameSize
// address: 0x1bae94
// body: available
// range: 0x1bae94-0x1bb293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_bool GetMPEGAudioFrameSize
                   (uint32_t header,size_t *frameSize,int32_t *outSamplingRate,int32_t *outChannels,
                   int32_t *outBitrate,int32_t *outNumSamples)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  cdx_bool cVar7;
  int iVar8;
  int32_t iVar9;
  long lVar10;
  int32_t *outNumSamples_local;
  int32_t *outBitrate_local;
  int32_t *outChannels_local;
  int32_t *outSamplingRate_local;
  size_t *frameSize_local;
  uint32_t header_local;
  int32_t channelMode;
  int32_t bitRate;
  size_t tmp;
  uint32_t padding;
  uint32_t nSamplingRateIndex;
  uint32_t bitrateIndex;
  uint32_t layer;
  uint32_t nVersion;
  int32_t bitRate_1;
  int32_t samplingRate;
  
  *frameSize = 0;
  if (outSamplingRate != (int32_t *)0x0) {
    *outSamplingRate = 0;
  }
  if (outChannels != (int32_t *)0x0) {
    *outChannels = 0;
  }
  if (outBitrate != (int32_t *)0x0) {
    *outBitrate = 0;
  }
  if (outNumSamples != (int32_t *)0x0) {
    *outNumSamples = 0x480;
  }
  if ((header & 0xffe00000) == 0xffe00000) {
    uVar1 = header >> 0x13 & 3;
    if (uVar1 == 1) {
      cVar7 = 0;
    }
    else {
      uVar2 = header >> 0x11 & 3;
      if (uVar2 == 0) {
        cVar7 = 0;
      }
      else {
        uVar3 = header >> 0xc & 0xf;
        if ((uVar3 == 0) || (uVar3 == 0xf)) {
          cVar7 = 0;
        }
        else {
          uVar4 = header >> 10 & 3;
          if (uVar4 == 3) {
            cVar7 = 0;
          }
          else {
            samplingRate = GetMPEGAudioFrameSize::nSamplingRateV1[uVar4];
            if (uVar1 == 2) {
              samplingRate = samplingRate / 2;
            }
            else if (uVar1 == 0) {
              iVar8 = samplingRate + 3;
              if (-1 < samplingRate) {
                iVar8 = samplingRate;
              }
              samplingRate = iVar8 >> 2;
            }
            uVar4 = header >> 9 & 1;
            if (uVar2 == 3) {
              if (uVar1 == 3) {
                iVar8 = GetMPEGAudioFrameSize::lexical_block_0::nBitrateV1[uVar3 - 1];
              }
              else {
                iVar8 = GetMPEGAudioFrameSize::lexical_block_0::nBitrateV2[uVar3 - 1];
              }
              if (outBitrate != (int32_t *)0x0) {
                *outBitrate = iVar8;
              }
              iVar5 = 0;
              if (samplingRate != 0) {
                iVar5 = (iVar8 * 12000) / samplingRate;
              }
              *frameSize = (ulong)((iVar5 + uVar4) * 4);
              if (outNumSamples != (int32_t *)0x0) {
                *outNumSamples = 0x180;
              }
            }
            else {
              if (uVar1 == 3) {
                if (uVar2 == 2) {
                  bitRate_1 = GetMPEGAudioFrameSize::lexical_block_1::nBitrateV1L2[uVar3 - 1];
                }
                else {
                  bitRate_1 = GetMPEGAudioFrameSize::lexical_block_1::nBitrateV1L3[uVar3 - 1];
                }
                if (outNumSamples != (int32_t *)0x0) {
                  *outNumSamples = 0x480;
                }
              }
              else {
                bitRate_1 = GetMPEGAudioFrameSize::lexical_block_1::nBitrateV2_1[uVar3 - 1];
                if (outNumSamples != (int32_t *)0x0) {
                  if (uVar2 == 1) {
                    iVar9 = 0x240;
                  }
                  else {
                    iVar9 = 0x480;
                  }
                  *outNumSamples = iVar9;
                }
              }
              if (outBitrate != (int32_t *)0x0) {
                *outBitrate = bitRate_1;
              }
              if (uVar1 == 3) {
                iVar8 = 0;
                if (samplingRate != 0) {
                  iVar8 = (bitRate_1 * 0x23280) / samplingRate;
                }
                *frameSize = (ulong)(iVar8 + uVar4);
              }
              else {
                if (uVar2 == 1) {
                  lVar10 = 72000;
                }
                else {
                  lVar10 = 0x23280;
                }
                uVar6 = 0;
                if ((long)samplingRate != 0) {
                  uVar6 = (ulong)(bitRate_1 * lVar10) / (ulong)(long)samplingRate;
                }
                *frameSize = uVar6 + uVar4;
              }
            }
            if (outSamplingRate != (int32_t *)0x0) {
              *outSamplingRate = samplingRate;
            }
            if (outChannels != (int32_t *)0x0) {
              if ((header >> 6 & 3) == 3) {
                iVar9 = 1;
              }
              else {
                iVar9 = 2;
              }
              *outChannels = iVar9;
            }
            cVar7 = 1;
          }
        }
      }
    }
  }
  else {
    cVar7 = 0;
  }
  return cVar7;
}

