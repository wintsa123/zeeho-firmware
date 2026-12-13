// 功能：功能未能确认；可见对 ittxt_sub_convert_control_data 的调用。
// rea decompile_all
// name: sub_internal_ittxt_dec
// address: 0x1138cc
// body: available
// range: 0x1138cc-0x113a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 sub_internal_ittxt_dec(sub_internal_inf *subInternalInf)

{
  SubtitleItem *curSubItem;
  OMX_U32 decDataLen;
  byte bVar1;
  OMX_S8 OVar2;
  int64_t iVar3;
  void *pvVar4;
  SubtitleStreamDataInfo *pSVar5;
  sub_dispbuf_manager_t *psVar6;
  
                    /* Unresolved local var: OMX_U32 decDataLen@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: SubtitleItem * curSubItem@[???]
                       Unresolved local var: ttxt_sub_inf_t * ittxtSubInf@[???]
                       Unresolved local var: SubtitleStreamDataInfo * pStreamData@[???] */
  pSVar5 = subInternalInf->pStreamData;
  decDataLen = pSVar5->nLength;
  psVar6 = subInternalInf->subDispManager;
  if (decDataLen == 2) {
    OVar2 = -1;
  }
  else {
    pvVar4 = subInternalInf->subAnciDecInf;
    if (pvVar4 == (void *)0x0) {
      printf("%s: %s <%s:%u>: decode ittxt error: the ittxtSubInf is NULL!\n","debug  ",
             "subInternalDecIttxt","sub_internal_ittxt_dec",0x116);
      OVar2 = -1;
    }
    else {
      bVar1 = psVar6->nWriteSubIdx;
      curSubItem = psVar6->subItemInf + bVar1;
      memset(curSubItem->pText,0,0x100);
      curSubItem->nTextLength = 0;
      ittxt_sub_convert_control_data((OMX_U8 *)pSVar5->pData,curSubItem,decDataLen);
      curSubItem->pText[curSubItem->nTextLength] = '\0';
      if (*(char *)((long)pvVar4 + 0x60) == '\x01') {
        curSubItem->nPrimaryColor = *(uint *)((long)pvVar4 + 0x5c);
        curSubItem->nFontSize = (uint)*(byte *)((long)pvVar4 + 0x58);
      }
      else {
        curSubItem->nPrimaryColor = 0;
        curSubItem->nFontSize = 0;
      }
      OVar2 = '\x01';
      psVar6->subItemInf[bVar1].eAlignment = SUBTITLE_ALIGNMENT_BOTTOM_MIDDLE;
      psVar6->subItemInf[bVar1].bText = 1;
      psVar6->subItemInf[bVar1].nStartX = (uint)*(ushort *)((long)pvVar4 + 0xe);
      psVar6->subItemInf[bVar1].nStartY = (uint)*(ushort *)((long)pvVar4 + 0xc);
      psVar6->subItemInf[bVar1].nEndX = (uint)*(ushort *)((long)pvVar4 + 0x12);
      psVar6->subItemInf[bVar1].nEndY = (uint)*(ushort *)((long)pvVar4 + 0x10);
      iVar3 = pSVar5->nPts;
      subInternalInf->uDuration = pSVar5->nDuration;
      subInternalInf->ptsVal = iVar3;
    }
  }
  return OVar2;
}

