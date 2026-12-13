// 功能：功能未能确认。
// rea decompile_all
// name: Mpeg2ProcessActiveFormat
// address: 0x107424
// body: available
// range: 0x107424-0x107a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2ProcessActiveFormat(Mpeg2DecodeInfo *pMpeg2Dec,u8 *ptr)

{
  u8 *ptr_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 acticveFormatFlag;
  u8 activeFormat;
  u32 nextCode;
  s32 i;
  
  activeFormat = '\0';
  nextCode = 0xffffffff;
  i = 0;
  while ((i < 0x40 && (nextCode = nextCode << 8 | (uint)ptr[i], nextCode != 0x44544731))) {
    if (nextCode == 1) {
      return;
    }
    i = i + 1;
  }
  if (i < 0x40) {
    if ((ptr[(long)i + 1] >> 6 & 1) == 1) {
      activeFormat = ptr[(long)i + 2] & 0xf;
    }
    (pMpeg2Dec->picInfo).nLeftOffset = 0;
    (pMpeg2Dec->picInfo).nRightOffset = 0;
    (pMpeg2Dec->picInfo).nTopOffset = 0;
    (pMpeg2Dec->picInfo).nBottomOffset = 0;
    if (activeFormat == '\n') {
      if ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x01') {
        (pMpeg2Dec->picInfo).nTopOffset =
             (pMpeg2Dec->picInfo).nPicHeight - ((pMpeg2Dec->picInfo).nPicWidth * 9 >> 4);
        (pMpeg2Dec->picInfo).nTopOffset = (pMpeg2Dec->picInfo).nTopOffset / 2;
        (pMpeg2Dec->picInfo).nBottomOffset = (pMpeg2Dec->picInfo).nTopOffset;
      }
    }
    else if (activeFormat < 0xb) {
      if (activeFormat == '\x03') {
        if ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x01') {
          (pMpeg2Dec->picInfo).nBottomOffset =
               (pMpeg2Dec->picInfo).nPicHeight - ((pMpeg2Dec->picInfo).nPicWidth * 9) / 0xe;
        }
        else if ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x03') {
          (pMpeg2Dec->picInfo).nLeftOffset =
               (pMpeg2Dec->picInfo).nPicWidth - ((pMpeg2Dec->picInfo).nPicHeight * 0xe) / 9;
          (pMpeg2Dec->picInfo).nLeftOffset = (pMpeg2Dec->picInfo).nLeftOffset / 2;
          (pMpeg2Dec->picInfo).nRightOffset = (pMpeg2Dec->picInfo).nLeftOffset;
        }
      }
      else if (activeFormat < 4) {
        if ((activeFormat == '\x02') && ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x01')) {
          (pMpeg2Dec->picInfo).nBottomOffset =
               (pMpeg2Dec->picInfo).nPicHeight - ((pMpeg2Dec->picInfo).nPicWidth * 9 >> 4);
        }
      }
      else if (activeFormat == '\x04') {
        (pMpeg2Dec->picInfo).nTopOffset =
             (pMpeg2Dec->picInfo).nPicHeight - ((pMpeg2Dec->picInfo).nPicWidth * 10) / 0x13;
        (pMpeg2Dec->picInfo).nTopOffset = (pMpeg2Dec->picInfo).nTopOffset / 2;
        (pMpeg2Dec->picInfo).nBottomOffset = (pMpeg2Dec->picInfo).nTopOffset;
      }
      else if ((activeFormat == '\t') && ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x03')) {
        (pMpeg2Dec->picInfo).nLeftOffset =
             (pMpeg2Dec->picInfo).nPicWidth - ((pMpeg2Dec->picInfo).nPicHeight << 2) / 3;
        (pMpeg2Dec->picInfo).nLeftOffset = (pMpeg2Dec->picInfo).nLeftOffset / 2;
        (pMpeg2Dec->picInfo).nRightOffset = (pMpeg2Dec->picInfo).nLeftOffset;
      }
    }
    else if (activeFormat == '\r') {
      if ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x03') {
        (pMpeg2Dec->picInfo).nLeftOffset =
             (pMpeg2Dec->picInfo).nPicWidth - ((pMpeg2Dec->picInfo).nPicHeight << 2) / 3;
        (pMpeg2Dec->picInfo).nLeftOffset = (pMpeg2Dec->picInfo).nLeftOffset / 2;
        (pMpeg2Dec->picInfo).nRightOffset = (pMpeg2Dec->picInfo).nLeftOffset;
      }
    }
    else if (activeFormat < 0xe) {
      if (activeFormat == '\v') {
        if ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x01') {
          (pMpeg2Dec->picInfo).nTopOffset =
               (pMpeg2Dec->picInfo).nPicHeight - ((pMpeg2Dec->picInfo).nPicWidth * 9) / 0xe;
          (pMpeg2Dec->picInfo).nTopOffset = (pMpeg2Dec->picInfo).nTopOffset / 2;
          (pMpeg2Dec->picInfo).nBottomOffset = (pMpeg2Dec->picInfo).nTopOffset;
        }
        else if ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x03') {
          (pMpeg2Dec->picInfo).nLeftOffset =
               (pMpeg2Dec->picInfo).nPicWidth - ((pMpeg2Dec->picInfo).nPicHeight * 0xe) / 9;
          (pMpeg2Dec->picInfo).nLeftOffset = (pMpeg2Dec->picInfo).nLeftOffset / 2;
          (pMpeg2Dec->picInfo).nRightOffset = (pMpeg2Dec->picInfo).nLeftOffset;
        }
      }
    }
    else if ((activeFormat < 0x10) && ((pMpeg2Dec->picInfo).bCodedFrameRatio == '\x01')) {
      (pMpeg2Dec->picInfo).nTopOffset =
           (pMpeg2Dec->picInfo).nPicHeight - ((pMpeg2Dec->picInfo).nPicWidth * 9 >> 4);
      (pMpeg2Dec->picInfo).nTopOffset = (pMpeg2Dec->picInfo).nTopOffset / 2;
      (pMpeg2Dec->picInfo).nBottomOffset = (pMpeg2Dec->picInfo).nTopOffset;
    }
  }
  return;
}

