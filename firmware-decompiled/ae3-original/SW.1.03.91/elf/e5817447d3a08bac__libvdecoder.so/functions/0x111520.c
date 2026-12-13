// 功能：功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。
// rea decompile_all
// name: CheckSbmDataFirstLastFlag
// address: 0x111520
// body: available
// range: 0x111520-0x1119b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CheckSbmDataFirstLastFlag
              (VideoDecoder *pDecoder,VideoStreamDataInfo *pDataInfo,int nStreamBufIndex)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  SbmInterface *pSelf;
  void *__src;
  int nStreamBufIndex_local;
  VideoStreamDataInfo *pDataInfo_local;
  VideoDecoder *pDecoder_local;
  char dataBuf [512];
  int length;
  char *pSbmBufferEndAddr;
  int nSbmBufferSize;
  char *pSbmBufferStartAddr;
  SbmInterface *pSbm;
  ScMemOpsS_conflict *_memops;
  VideoDecoderContext *p;
  u16 nextStartCode;
  int remainDataLen;
  int i;
  u16 startCode;
  char *pData;
  int checkLen;
  
  checkLen = 0x200;
  pSelf = pDecoder[(long)nStreamBufIndex + 0x25];
  if (pSelf == (SbmInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: pSbm of video stream %d is NULL, SubmitVideoStreamData fail.\n",
             _VideoEngineGetFbmNum,"cedarc","CheckSbmDataFirstLastFlag",0xa11,nStreamBufIndex);
    }
    iVar2 = -1;
  }
  else {
    __src = SbmBufferAddress(pSelf);
    iVar2 = SbmBufferSize(pSelf);
    pcVar1 = (char *)((long)__src + (long)iVar2 + -1);
    pDataInfo->bIsFirstPart = 0;
    pDataInfo->bIsLastPart = 0;
    if (pDataInfo->nLength < 0x201) {
      checkLen = pDataInfo->nLength;
    }
    pData = pDataInfo->pData;
    if (pcVar1 < pDataInfo->pData + checkLen) {
      iVar3 = ((int)pcVar1 + 1) - (int)pDataInfo->pData;
      memcpy(dataBuf,pDataInfo->pData,(long)iVar3);
      memcpy(dataBuf + iVar3,__src,(long)(checkLen - iVar3));
      pData = dataBuf;
    }
    startCode = 0;
    for (i = 0; i < checkLen; i = i + 1) {
      startCode = (ushort)(byte)pData[i] | startCode << 8;
      if (startCode == 0xffd8) {
        pDataInfo->bIsFirstPart = 1;
        break;
      }
      if (((startCode != 0) && (startCode != 0xffff)) && (startCode != 0xff)) break;
    }
    pData = pDataInfo->pData + ((long)pDataInfo->nLength - (long)checkLen);
    if (pcVar1 < pDataInfo->pData + pDataInfo->nLength) {
      iVar3 = ((int)pcVar1 + 1) - (int)pDataInfo->pData;
      if (pDataInfo->nLength - iVar3 < checkLen) {
        iVar2 = (checkLen + iVar3) - pDataInfo->nLength;
        memcpy(dataBuf,pcVar1 + (1 - (long)iVar2),(long)iVar2);
        memcpy(dataBuf + iVar2,pDataInfo->pData,(long)(pDataInfo->nLength - iVar3));
        pData = dataBuf;
      }
      else {
        pData = pDataInfo->pData + (((long)pDataInfo->nLength - (long)iVar2) - (long)checkLen);
      }
    }
    startCode = 0;
    do {
      i = checkLen + -1;
      if (i < 0) goto LAB_001119a4;
      startCode = (ushort)(byte)pData[i] << 8 | startCode >> 8;
      if (startCode == 0xffd9) {
        pDataInfo->bIsLastPart = 1;
        goto LAB_001119a4;
      }
      checkLen = i;
    } while (((startCode == 0) || (startCode == 0xffff)) ||
            ((startCode == 0xff || ((i < 1 || (CONCAT11(pData[(long)i + -1],pData[i]) != -0x27))))))
    ;
    pDataInfo->bIsLastPart = 1;
LAB_001119a4:
    iVar2 = 0;
  }
  return iVar2;
}

