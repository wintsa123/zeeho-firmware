// 功能：功能未能确认；可见对 CdcIonGetMemType、CdcVeGetIommuAddr 的调用。
// rea decompile_all
// name: ReturnRelasePicture
// address: 0x1110f4
// body: available
// range: 0x1110f4-0x11122f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


VideoPicture *
ReturnRelasePicture(VideoDecoder *pDecoder,VideoPicture *pVpicture,int bForbidUseFlag)

{
  int iVar1;
  uint32_t uVar2;
  VideoPicture *pVVar3;
  int bForbidUseFlag_local;
  VideoPicture *pVpicture_local;
  VideoDecoder *pDecoder_local;
  user_iommu_param_conflict sUserIommuBuf;
  VideoDecoderContext *p;
  
  if (pDecoder == (VideoDecoder *)0x0) {
    pVVar3 = (VideoPicture *)0x0;
  }
  else if (pDecoder[0x20] == (VideoDecoder)0x0) {
    pVVar3 = (VideoPicture *)0x0;
  }
  else {
    iVar1 = CdcIonGetMemType();
    if ((iVar1 == 1) && (*(int *)(pDecoder + 9) != 0)) {
      sUserIommuBuf.fd = pVpicture->nBufFd;
      if (*(int *)((long)pDecoder[0x20] + 0x110) == 0) {
        CdcVeGetIommuAddr(pDecoder[0x11],pDecoder[0x12],&sUserIommuBuf);
      }
      pVpicture->phyYBufAddr = (ulong)sUserIommuBuf.iommu_addr;
      uVar2 = CdcVeGetPhyOffset(pDecoder[0x11],pDecoder[0x12]);
      pVpicture->phyYBufAddr = pVpicture->phyYBufAddr - (ulong)uVar2;
      pVpicture->phyCBufAddr =
           pVpicture->phyYBufAddr + (long)(pVpicture->nHeight * pVpicture->nLineStride);
    }
    pVVar3 = FbmReturnReleasePicture
                       ((VideoFbmInfo *)((long)pDecoder[0x20] + 0x118),pVpicture,bForbidUseFlag);
  }
  return pVVar3;
}

