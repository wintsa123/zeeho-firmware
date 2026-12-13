// 功能：功能未能确认；可见对 get_next_bits、run_len_decode_process 的调用。
// rea decompile_all
// name: run_length_decode
// address: 0x107f18
// body: available
// range: 0x107f18-0x10817f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 run_length_decode(sub_internal_inf *subInternalInf,SubtitleItem *curSubItem,OMX_U8 *startAddr
                        ,sp_dcsqt_t *spSqtInfo,OMX_U8 *dataBuf,OMX_U8 fieldType)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  OMX_S8 OVar5;
  OMX_U32 OVar6;
  OMX_U32 OVar7;
  OMX_U8 *curPicptr;
  ulong uVar8;
  byte len;
  OMX_U8 *buf;
  OMX_U8 *contrast;
  OMX_U32 staticData;
  OMX_U32 staticBitLeft;
  OMX_U32 offset;
  
                    /* Unresolved local var: OMX_U8 * curPtr@[???]
                       Unresolved local var: OMX_U8 * curPicPtr@[???]
                       Unresolved local var: OMX_U32 dataRun@[???]
                       Unresolved local var: OMX_U32 vlc@[???]
                       Unresolved local var: OMX_U32 dataLen@[???]
                       Unresolved local var: OMX_U16 maxSizey@[???]
                       Unresolved local var: OMX_U16 maxDecLine@[???]
                       Unresolved local var: OMX_U16 minDecLine@[???]
                       Unresolved local var: dvd_sub_inf_t * dvdSubInf@[???] */
  contrast = subInternalInf->subAnciDecInf;
  spSqtInfo->nonZreoValFlag = '\0';
  spSqtInfo->nonEnoughData = '\0';
  spSqtInfo->hasDecnum = 0;
  spSqtInfo->maxDecLine[fieldType] = 0;
  spSqtInfo->minDecLine[fieldType] = 0;
  spSqtInfo->lastVal = '\0';
  staticData = 0;
  staticBitLeft = 0;
  iVar2 = curSubItem->nBitmapWidth << 1;
  offset = 0;
  sVar4 = 0;
  if (iVar2 != 0) {
    sVar4 = (short)(0x100000 / iVar2);
  }
  if (fieldType == '\0') {
    curPicptr = dataBuf + curSubItem->nBitmapWidth;
    spSqtInfo->decBufAddr = curPicptr;
    buf = startAddr + spSqtInfo->fstTop;
  }
  else if (fieldType == '\x01') {
    curPicptr = dataBuf + iVar2;
    buf = startAddr + spSqtInfo->fstBottom;
  }
  else {
    curPicptr = (OMX_U8 *)0x0;
    buf = (OMX_U8 *)0x0;
  }
  do {
    if (curSubItem->nBitmapHeight / 2 <= (int)(uint)spSqtInfo->maxDecLine[fieldType]) break;
    OVar6 = get_next_bits('\x04',buf,&offset,&staticData,&staticBitLeft);
    uVar8 = (ulong)OVar6;
    buf = buf + offset;
    if (OVar6 < 4) {
      OVar7 = get_next_bits('\x04',buf,&offset,&staticData,&staticBitLeft);
      uVar3 = OVar7 | OVar6 << 4;
      uVar8 = (ulong)uVar3;
      buf = buf + offset;
      if (0xf < uVar3) goto LAB_00107fbc;
      OVar6 = get_next_bits('\x04',buf,&offset,&staticData,&staticBitLeft);
      uVar3 = OVar6 | uVar3 << 4;
      uVar8 = (ulong)uVar3;
      buf = buf + offset;
      if (0x3f < uVar3) goto LAB_00107fbc;
      OVar6 = get_next_bits('\x04',buf,&offset,&staticData,&staticBitLeft);
      len = 0;
      uVar3 = OVar6 | uVar3 << 4;
      uVar8 = (ulong)uVar3;
      buf = buf + offset;
      if (uVar3 != 0) goto LAB_00107fbc;
LAB_00107fc8:
      OVar6 = curSubItem->nBitmapWidth - (uint)spSqtInfo->hasDecnum;
    }
    else {
LAB_00107fbc:
      OVar6 = (OMX_U32)(uVar8 >> 2);
      len = (byte)uVar8 & 3;
      if (uVar8 >> 2 == 0) goto LAB_00107fc8;
    }
    curPicptr = run_len_decode_process
                          (curSubItem,spSqtInfo,curPicptr,dataBuf,sVar4 - 2,OVar6,len,contrast,
                           fieldType,&staticBitLeft);
  } while (curPicptr != (OMX_U8 *)0x0);
  if (spSqtInfo->nonEnoughData == '\0') {
    OVar5 = -1;
  }
  else {
    OVar5 = '\0';
    if (fieldType == '\x01') {
      uVar1 = spSqtInfo->maxDecLine[0];
      if (spSqtInfo->maxDecLine[0] <= spSqtInfo->maxDecLine[1]) {
        uVar1 = spSqtInfo->maxDecLine[1];
      }
      uVar3 = (uint)spSqtInfo->minDecLine[0];
      if ((uint)spSqtInfo->minDecLine[1] <= (uint)spSqtInfo->minDecLine[0]) {
        uVar3 = (uint)spSqtInfo->minDecLine[1];
      }
      curSubItem->nBitmapHeight = (uVar1 - uVar3) * 2;
    }
  }
  return OVar5;
}

