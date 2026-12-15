// 功能：功能未能确认；可见对 process_sp_dcsqt、run_length_decode 的调用。
// rea decompile_all
// name: sub_internal_dvdsub_dec
// address: 0x1084bc
// body: available
// range: 0x1084bc-0x1085df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 sub_internal_dvdsub_dec(sub_internal_inf *subInternalInf)

{
  SubtitleItem *curSuItem;
  uint uVar1;
  OMX_S8 OVar2;
  SubtitleStreamDataInfo *pSVar3;
  OMX_U8 *startAddr;
  sp_dcsqt_t spSqt;
  
                    /* Unresolved local var: OMX_S8 ret@[???]
                       Unresolved local var: OMX_U32 spuSize@[???]
                       Unresolved local var: SubtitleItem * curSubItem@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: SubtitleStreamDataInfo * pStreamData@[???]
                       Unresolved local var: OMX_U8 * pBufReadPtr@[???] */
  pSVar3 = subInternalInf->pStreamData;
  uVar1 = pSVar3->nLength;
  startAddr = (OMX_U8 *)pSVar3->pData;
  subInternalInf->ptsVal = pSVar3->nPts;
  if ((int)uVar1 < 4) {
LAB_001084ec:
    OVar2 = '\x03';
  }
  else {
    spSqt.spStartaddr = CONCAT11(startAddr[2],startAddr[3]);
    spSqt.spuSize = CONCAT11(*startAddr,startAddr[1]);
    if (spSqt.spStartaddr + 4 <= (uint)spSqt.spuSize) {
      if (uVar1 < spSqt.spuSize) goto LAB_001084ec;
      curSuItem = subInternalInf->subDispManager->subItemInf +
                  subInternalInf->subDispManager->nWriteSubIdx;
      OVar2 = process_sp_dcsqt(subInternalInf,curSuItem,startAddr,&spSqt);
      if (-1 < OVar2) {
        memset(subInternalInf->midSubDataBuf,0,0x80000);
        OVar2 = run_length_decode(subInternalInf,curSuItem,startAddr,&spSqt,
                                  subInternalInf->midSubDataBuf,'\0');
        if (((-1 < OVar2) &&
            (OVar2 = run_length_decode(subInternalInf,curSuItem,startAddr,&spSqt,
                                       subInternalInf->midSubDataBuf,'\x01'), -1 < OVar2)) &&
           (OVar2 = convert_data_to_bmp(subInternalInf,curSuItem,subInternalInf->midSubDataBuf,
                                        subInternalInf->paletteAry,subInternalInf->paletteValidFlag)
           , -1 < OVar2)) {
          return '\x01';
        }
      }
    }
    OVar2 = -1;
  }
  return OVar2;
}

