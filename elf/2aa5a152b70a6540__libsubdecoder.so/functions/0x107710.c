// 功能：功能未能确认；可见对 subDivxParsePicInf、subDivxRunLengthDecode 的调用。
// rea decompile_all
// name: subInternalDivxDecode
// address: 0x107710
// body: available
// range: 0x107710-0x107833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 subInternalDivxDecode(sub_internal_inf *subInternalInf)

{
  OMX_U32 nDataLen;
  SubtitleItem *pSubItem;
  uint uVar1;
  byte bVar2;
  int iVar3;
  OMX_U8 *pDataBuf;
  SubtitleStreamDataInfo *pSVar4;
  int64_t iVar5;
  DivxSubInfT *pDivxSubInfT;
  OMX_U8 *pDataBuf_00;
  sub_dispbuf_manager_t *psVar6;
  
                    /* Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: DivxSubInfT * mDivxSubInfT@[???]
                       Unresolved local var: SubtitleStreamDataInfo * pStreamData@[???]
                       Unresolved local var: SubtitleItem * pSubItem@[???]
                       Unresolved local var: OMX_U32 nDataLen@[???]
                       Unresolved local var: OMX_U8 * pReadDataPtr@[???]
                       Unresolved local var: OMX_U8 * pOrgDataPtr@[???]
                       Unresolved local var: int ret@[???] */
  pSVar4 = subInternalInf->pStreamData;
  pDivxSubInfT = subInternalInf->subAnciDecInf;
  psVar6 = subInternalInf->subDispManager;
  if ((pSVar4 != (SubtitleStreamDataInfo *)0x0 && pDivxSubInfT != (DivxSubInfT *)0x0) &&
     (psVar6 != (sub_dispbuf_manager_t *)0x0)) {
    uVar1 = pSVar4->nLength;
    iVar5 = pSVar4->nDuration;
    bVar2 = psVar6->nWriteSubIdx;
    pDataBuf_00 = (OMX_U8 *)pSVar4->pData;
    subInternalInf->ptsVal = pSVar4->nPts;
    subInternalInf->uDuration = iVar5;
    if (0x19 < uVar1) {
      pDataBuf = subDivxParsePicInf(pDivxSubInfT,pDataBuf_00,subInternalInf->bSubDivxABFlag);
      nDataLen = uVar1 + ((int)pDataBuf_00 - (int)pDataBuf);
      if (((nDataLen != 0) && (pDataBuf != (OMX_U8 *)0x0)) &&
         (iVar3 = subDivxRunLengthDecode
                            (pDivxSubInfT->nWidth,pDivxSubInfT->nHeight,pDataBuf,nDataLen,
                             subInternalInf->midSubDataBuf), iVar3 == 0)) {
        pSubItem = psVar6->subItemInf + (int)(uint)bVar2;
        subDivxConvertIndexToBmp(subInternalInf,pDivxSubInfT,pSubItem);
        pSubItem->ePixelFormat = SUBTITLE_PIXEL_FORMAT_ARGB;
        pSubItem->nReferenceVideoWidth =
             pDivxSubInfT->nLeft + pDivxSubInfT->nWidth + pDivxSubInfT->nRight;
        pSubItem->nReferenceVideoHeight =
             pDivxSubInfT->nTop + pDivxSubInfT->nHeight + pDivxSubInfT->nBottom;
        return '\x01';
      }
    }
  }
  return -1;
}

