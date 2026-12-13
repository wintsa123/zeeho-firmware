// 功能：功能未能确认。
// rea decompile_all
// name: HevcInitAfbcInfo
// address: 0x10ec68
// body: available
// range: 0x10ec68-0x10ee1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcInitAfbcInfo(HevcContex *pHevcDec,HevcFrame *pRef,afbc_header *pAfbcHeader,u8 nTopCrop,
                     u8 nHeaderLayout,u8 nYuvTransform,u8 nBlockSplit,u8 nMbSize)

{
  uint16_t uVar1;
  u8 nMbSize_local;
  u8 nBlockSplit_local;
  u8 nYuvTransform_local;
  u8 nHeaderLayout_local;
  u8 nTopCrop_local;
  afbc_header *pAfbcHeader_local;
  HevcFrame *pRef_local;
  HevcContex *pHevcDec_local;
  
  pAfbcHeader->signature = 0x43424641;
  pAfbcHeader->filehdr_size = 0x20;
  pAfbcHeader->version = 4;
  pAfbcHeader->body_size = pRef->pFbmBuffer->nAfbcSize;
  pAfbcHeader->ncomponents = 3;
  pAfbcHeader->header_layout = nHeaderLayout;
  pAfbcHeader->yuv_transform = nYuvTransform;
  pAfbcHeader->block_split = nBlockSplit;
  if (pHevcDec->b10BitStreamFlag == 0) {
    pAfbcHeader->inputbits[0] = 8;
    pAfbcHeader->inputbits[1] = 8;
    pAfbcHeader->inputbits[2] = 8;
    pAfbcHeader->inputbits[3] = 0;
  }
  else {
    pAfbcHeader->inputbits[0] = 10;
    pAfbcHeader->inputbits[1] = 10;
    pAfbcHeader->inputbits[2] = 10;
    pAfbcHeader->inputbits[3] = 0;
  }
  pAfbcHeader->left_crop = 0;
  pAfbcHeader->top_crop = nTopCrop;
  uVar1 = 0;
  if (nMbSize != 0) {
    uVar1 = (uint16_t)((int)(pHevcDec->pSps->nWidth + (uint)nMbSize + -1) / (int)(uint)nMbSize);
  }
  pAfbcHeader->block_width = uVar1;
  uVar1 = 0;
  if (nMbSize != 0) {
    uVar1 = (uint16_t)
            ((int)(pHevcDec->pSps->nHeight + (uint)nTopCrop + (uint)nMbSize + -1) /
            (int)(uint)nMbSize);
  }
  pAfbcHeader->block_height = uVar1;
  pAfbcHeader->width = (uint16_t)pHevcDec->pSps->nWidth;
  pAfbcHeader->height = (uint16_t)pHevcDec->pSps->nHeight;
  pAfbcHeader->block_layout = 0;
  return;
}

