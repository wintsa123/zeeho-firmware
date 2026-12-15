// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: liGetStreamFormat
// address: 0x10be5c
// body: available
// range: 0x10be5c-0x10c117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_U32 liGetStreamFormat(OMX_VIDEO_CODINGTYPE videoCoding)

{
  OMX_VIDEO_CODINGTYPE videoCoding_local;
  
  if (videoCoding == OMX_VIDEO_CodingS263) {
    return 0x10c;
  }
  if (videoCoding < OMX_VIDEO_CodingMSMPEG4V1) {
    if (videoCoding == OMX_VIDEO_CodingMJPEG) {
      return 0x101;
    }
    if (videoCoding < OMX_VIDEO_CodingVP8) {
      if (videoCoding == OMX_VIDEO_CodingMPEG4) {
        return 0x10a;
      }
      if (videoCoding < OMX_VIDEO_CodingWMV) {
        if (videoCoding == OMX_VIDEO_CodingMPEG2) {
          return 0x103;
        }
        if (videoCoding == OMX_VIDEO_CodingH263) {
          return 0x10b;
        }
      }
      else {
        if (videoCoding == OMX_VIDEO_CodingWMV) {
          return 0x110;
        }
        if (videoCoding == OMX_VIDEO_CodingAVC) {
          return 0x115;
        }
      }
    }
    else {
      if (videoCoding == OMX_VIDEO_CodingHEVC) {
        return 0x116;
      }
      if (videoCoding < (OMX_VIDEO_CodingMJPEG|OMX_VIDEO_CodingMPEG4)) {
        if (videoCoding == OMX_VIDEO_CodingVP8) {
          return 0x112;
        }
        if (videoCoding == OMX_VIDEO_CodingVP9) {
          return 0x113;
        }
      }
      else {
        if (videoCoding == OMX_VIDEO_CodingVP6) {
          return 0x111;
        }
        if (videoCoding == OMX_VIDEO_CodingMPEG1) {
          return 0x102;
        }
      }
    }
  }
  else {
    if (videoCoding == OMX_VIDEO_CodingWMV1) {
      return 0x10e;
    }
    if (videoCoding < OMX_VIDEO_CodingWMV2) {
      if (videoCoding == OMX_VIDEO_CodingDIVX) {
        return 0x109;
      }
      if (videoCoding < OMX_VIDEO_CodingXVID) {
        if (videoCoding == OMX_VIDEO_CodingMSMPEG4V1) {
          return 0x105;
        }
        if (videoCoding == OMX_VIDEO_CodingMSMPEG4V2) {
          return 0x106;
        }
      }
      else {
        if (videoCoding == OMX_VIDEO_CodingXVID) {
          return 0x10a;
        }
        if (videoCoding == OMX_VIDEO_CodingRXG2) {
          return 0x10d;
        }
      }
    }
    else {
      if (videoCoding == OMX_VIDEO_CodingDIVX4) {
        return 0x108;
      }
      if (videoCoding < OMX_VIDEO_CodingRX) {
        if (videoCoding == OMX_VIDEO_CodingWMV2) {
          return 0x10f;
        }
        if (videoCoding == OMX_VIDEO_CodingMSMPEG4V3) {
          return 0x107;
        }
      }
      else {
        if (videoCoding == OMX_VIDEO_CodingRX) {
          return 0x114;
        }
        if (videoCoding == OMX_VIDEO_CodingAVS) {
          return 0x117;
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31munsupported OMX this format:%d\x1b[0m\n",_pthread_join,
           "omx_vdec_aw","liGetStreamFormat",0x83,(ulong)videoCoding);
  }
  return 0;
}

