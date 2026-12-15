// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: run_len_decode_process
// address: 0x107bb0
// body: available
// range: 0x107bb0-0x107e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_U8 * run_len_decode_process
                   (SubtitleItem *curSubItem,sp_dcsqt_t *spSqtInfo,OMX_U8 *curPicptr,OMX_U8 *dataBuf
                   ,OMX_U16 maxSizey,OMX_U32 run,OMX_U8 len,OMX_U8 *contrast,OMX_U8 fieldType,
                   OMX_U32 *sBitLeft)

{
  int iVar1;
  OMX_U8 OVar2;
  void *pvVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong __n;
  
                    /* Unresolved local var: OMX_S32 minusLineNs@[???]
                       Unresolved local var: OMX_U32 ptrOffset@[???]
                       Unresolved local var: OMX_U8 flag1@[???]
                       Unresolved local var: OMX_U8 flag2@[???] */
  uVar4 = spSqtInfo->maxDecLine[fieldType];
  if (spSqtInfo->nonZreoValFlag == '\x01') {
    if ((uint)maxSizey == (uint)uVar4 - (uint)spSqtInfo->minDecLine[fieldType]) {
      return (OMX_U8 *)0x0;
    }
  }
  else {
    if (spSqtInfo->nonZreoValFlag != '\0') {
      return curPicptr;
    }
    if ((uint)uVar4 == curSubItem->nBitmapHeight / 2 - 1U) {
      return (OMX_U8 *)0x0;
    }
    if ((contrast[len] == '\0') || (len == '\0')) {
      if (run == 0) {
        spSqtInfo->lastVal = len;
        return curPicptr;
      }
      uVar6 = (uint)spSqtInfo->hasDecnum;
      uVar5 = run + spSqtInfo->hasDecnum;
      if (uVar5 < (uint)curSubItem->nBitmapWidth) {
        OVar2 = '\0';
      }
      else {
        do {
          uVar4 = uVar4 + 1;
          *sBitLeft = 0;
          iVar1 = uVar6 - curSubItem->nBitmapWidth;
          uVar6 = 0;
          run = run + iVar1;
          if (run == 0) {
            spSqtInfo->hasDecnum = 0;
            spSqtInfo->maxDecLine[fieldType] = uVar4;
            OVar2 = spSqtInfo->nonZreoValFlag;
            goto LAB_00107d10;
          }
        } while ((uint)curSubItem->nBitmapWidth <= run);
        spSqtInfo->hasDecnum = 0;
        spSqtInfo->maxDecLine[fieldType] = uVar4;
        OVar2 = spSqtInfo->nonZreoValFlag;
        uVar5 = run;
      }
      spSqtInfo->hasDecnum = (OMX_U16)uVar5;
    }
    else {
      if (fieldType == '\x01') {
        uVar5 = spSqtInfo->minDecLine[0] - 1;
        if ((int)(uint)spSqtInfo->maxDecLine[1] < (int)uVar5) {
          spSqtInfo->maxDecLine[1] = uVar4 + 1;
          return curPicptr;
        }
        if (spSqtInfo->maxDecLine[1] == uVar5) {
          curPicptr = curPicptr + -(long)(curSubItem->nBitmapWidth << 1);
          spSqtInfo->decBufAddr = curPicptr + -(long)curSubItem->nBitmapWidth;
        }
      }
      spSqtInfo->minDecLine[fieldType] = uVar4;
      spSqtInfo->nonZreoValFlag = '\x01';
      spSqtInfo->nonEnoughData = '\x01';
      uVar4 = spSqtInfo->hasDecnum;
      if (curSubItem->nBitmapWidth <= (int)(uint)uVar4) {
        uVar4 = uVar4 - (short)curSubItem->nBitmapWidth;
        spSqtInfo->hasDecnum = uVar4;
      }
      if (0x80000 < (long)(curPicptr + ((ulong)uVar4 - (long)dataBuf))) {
        return (OMX_U8 *)0x0;
      }
      pvVar3 = memset(curPicptr,(uint)spSqtInfo->lastVal,(ulong)uVar4);
      OVar2 = spSqtInfo->nonZreoValFlag;
      curPicptr = (OMX_U8 *)((long)pvVar3 + (ulong)spSqtInfo->hasDecnum);
    }
LAB_00107d10:
    spSqtInfo->lastVal = len;
    if (OVar2 != '\x01') {
      return curPicptr;
    }
  }
  uVar7 = (uint)spSqtInfo->hasDecnum;
  uVar6 = curSubItem->nBitmapWidth;
  uVar5 = run + spSqtInfo->hasDecnum;
  if (uVar6 << 1 <= uVar5) {
    return (OMX_U8 *)0x0;
  }
  while( true ) {
    if (run == 0) {
      return curPicptr;
    }
    if (uVar5 < uVar6) {
      __n = (ulong)run;
      if ((long)(curPicptr + (__n - (long)dataBuf)) < 0x80001) {
        pvVar3 = memset(curPicptr,(uint)len,__n);
        spSqtInfo->hasDecnum = (short)run + spSqtInfo->hasDecnum;
        return (OMX_U8 *)((long)pvVar3 + __n);
      }
      return (OMX_U8 *)0x0;
    }
    *sBitLeft = 0;
    if (0x80000 < (long)(curPicptr +
                        (((long)curSubItem->nBitmapWidth - (long)dataBuf) - (ulong)(ushort)uVar7)))
    {
      return (OMX_U8 *)0x0;
    }
    memset(curPicptr,(uint)len,(long)(int)(curSubItem->nBitmapWidth - uVar7));
    uVar6 = curSubItem->nBitmapWidth;
    uVar7 = 0;
    uVar4 = spSqtInfo->hasDecnum;
    spSqtInfo->hasDecnum = 0;
    uVar5 = run + (uVar4 - uVar6);
    uVar4 = spSqtInfo->maxDecLine[fieldType] + 1;
    spSqtInfo->maxDecLine[fieldType] = uVar4;
    if (curSubItem->nBitmapHeight / 2 <= (int)(uint)uVar4) break;
    curPicptr = spSqtInfo->decBufAddr +
                uVar6 * ((uint)fieldType +
                        ((uint)uVar4 - (uint)spSqtInfo->minDecLine[fieldType]) * 2);
    run = uVar5;
  }
  return (OMX_U8 *)0x0;
}

