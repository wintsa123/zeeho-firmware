// 功能：功能未能确认；根据 curSubItem->eAlignment 分派处理分支。
// rea decompile_all
// name: sub_ssa_ass_get_disply_pos
// address: 0x10af1c
// body: available
// range: 0x10af1c-0x10b08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_ssa_ass_get_disply_pos
               (SubtitleItem *curSubItem,ssa_ass_sub_inf_t *ssaAssSubInf,OMX_U8 styleIdx,
               OMX_S32 newMarginL,OMX_S32 newMarginR,OMX_S32 newMarginV,OMX_S32 posX,OMX_S32 posY)

{
  OMX_U32 OVar1;
  OMX_U32 OVar2;
  
  OVar1 = ssaAssSubInf->playResX;
  if ((OVar1 == 0) || (OVar2 = ssaAssSubInf->playResY, OVar2 == 0)) {
    curSubItem->eAlignment = SUBTITLE_ALIGNMENT_UNKNOWN;
    curSubItem->nStartX = -1;
    curSubItem->nStartY = -1;
    curSubItem->nEndX = -1;
    curSubItem->nEndY = -1;
    curSubItem->nReferenceVideoWidth = 0;
    curSubItem->nReferenceVideoHeight = 0;
  }
  else {
    curSubItem->nReferenceVideoWidth = OVar1;
    curSubItem->nReferenceVideoHeight = OVar2;
    switch(curSubItem->eAlignment) {
    case SUBTITLE_ALIGNMENT_TOP_LEFT:
      curSubItem->nStartX = newMarginL;
      curSubItem->nStartY = newMarginV;
      curSubItem->nEndX = -1;
      curSubItem->nEndY = -1;
      break;
    case SUBTITLE_ALIGNMENT_TOP_MIDDLE:
      curSubItem->nStartY = newMarginV;
      curSubItem->nStartX = -1;
      curSubItem->nEndX = -1;
      curSubItem->nEndY = -1;
      break;
    case SUBTITLE_ALIGNMENT_TOP_RIGHT:
      curSubItem->nStartX = -1;
      curSubItem->nStartY = newMarginV;
      curSubItem->nEndX = OVar1 - newMarginR;
      curSubItem->nEndY = -1;
      break;
    default:
      curSubItem->nStartX = -1;
      curSubItem->nStartY = -1;
      curSubItem->nEndX = -1;
      curSubItem->nEndY = -1;
      break;
    case SUBTITLE_ALIGNMENT_MIDDLE_LEFT:
      curSubItem->nStartX = newMarginL;
      curSubItem->nStartY = -1;
      curSubItem->nEndX = -1;
      curSubItem->nEndY = -1;
      break;
    case SUBTITLE_ALIGNMENT_MIDDLE_RIGHT:
      curSubItem->nStartX = -1;
      curSubItem->nStartY = -1;
      curSubItem->nEndX = OVar1 - newMarginR;
      curSubItem->nEndY = -1;
      break;
    case SUBTITLE_ALIGNMENT_BOTTOM_LEFT:
      curSubItem->nStartX = newMarginL;
      curSubItem->nStartY = -1;
      curSubItem->nEndX = -1;
      curSubItem->nEndY = OVar2 - newMarginV;
      break;
    case SUBTITLE_ALIGNMENT_BOTTOM_MIDDLE:
      curSubItem->nStartX = -1;
      curSubItem->nStartY = -1;
      curSubItem->nEndX = -1;
      curSubItem->nEndY = OVar2 - newMarginV;
      break;
    case SUBTITLE_ALIGNMENT_BOTTOM_RIGHT:
      curSubItem->nStartX = -1;
      curSubItem->nStartY = -1;
      curSubItem->nEndX = OVar1 - newMarginR;
      curSubItem->nEndY = OVar2 - newMarginV;
    }
  }
  if ((posX != -1) && (posY != -1)) {
    curSubItem->nStartX = posX;
    curSubItem->nStartY = posY;
    curSubItem->eAlignment = SUBTITLE_ALIGNMENT_TOP_LEFT;
  }
  return;
}

