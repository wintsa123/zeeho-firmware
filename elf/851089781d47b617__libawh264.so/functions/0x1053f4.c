// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264ConfigureReconMvcolBufRegister
// address: 0x1053f4
// body: available
// range: 0x1053f4-0x10576b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ConfigureReconMvcolBufRegister
               (H264Dec *h264Dec,H264PicInfo *pCurPicturePtr,u32 nYBufferOffset,u32 nCBufferOffset)

{
  u32 nCBufferOffset_local;
  u32 nYBufferOffset_local;
  H264PicInfo *pCurPicturePtr_local;
  H264Dec *h264Dec_local;
  u32 *pdwTemp;
  size_addr tmpaddr;
  
  sram_port_rw_offset_rege0.sram_addr = (pCurPicturePtr->nDecodeBufIndex + 0x20) * 0x20 + 0xc;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe0) = sram_port_rw_offset_rege0.sram_addr;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe0: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureReconMvcolBufRegister",
           0x10c,sram_port_rw_offset_rege0.sram_addr);
  }
  sram_port_rw_data_rege4.sram_data = (int)pCurPicturePtr->pVPicture->phyYBufAddr + nYBufferOffset;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe4: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureReconMvcolBufRegister",
           0x114,sram_port_rw_data_rege4.sram_data);
  }
  if (pCurPicturePtr->pVPicture->bEnableAfbcFlag == 0) {
    sram_port_rw_data_rege4.sram_data = (int)pCurPicturePtr->pVPicture->phyCBufAddr + nCBufferOffset
    ;
  }
  else {
    sram_port_rw_data_rege4.sram_data = (int)pCurPicturePtr->pVPicture->phyYBufAddr + nYBufferOffset
    ;
  }
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe4: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureReconMvcolBufRegister",
           0x121,sram_port_rw_data_rege4.sram_data);
  }
  sram_port_rw_data_rege4.sram_data = (uint)pCurPicturePtr->phyTopMvColBuf;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureReconMvcolBufRegister",
           0x12e,sram_port_rw_data_rege4.sram_data);
  }
  sram_port_rw_data_rege4.sram_data = (uint)pCurPicturePtr->phyBottomMvColBuf;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureReconMvcolBufRegister",
           0x13a,sram_port_rw_data_rege4.sram_data);
  }
  return;
}

