// 功能：功能未能确认；可见对 HevcCallocNormal、HevcFreeNormal 的调用。
// rea decompile_all
// name: HevcParseExtraData
// address: 0x1098b0
// body: available
// range: 0x1098b0-0x109f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParseExtraData(HevcContex *pHevcDec,char *pData,s32 nDataSize)

{
  uint uVar1;
  s32 sVar2;
  s32 nDataSize_local;
  char *pData_local;
  HevcContex *pHevcDec_local;
  char *pBuf;
  s32 nValue2;
  s32 nValue1;
  HevcStreamInfo *pSi;
  s32 bBufCallocFlag;
  s32 nRet;
  s32 nTemp;
  s32 nDataTrunkLen;
  s32 i;
  
  pSi = pHevcDec->pStreamInfo;
  nRet = 0;
  bBufCallocFlag = 0;
  if (pSi->pLocalBuf == (char *)0x0) {
    pBuf = HevcCallocNormal(1,0x400);
    if (pBuf == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  HevcParseExtraData calloc fail. \n",___gmon_start__,"cedarc",
               "HevcParseExtraData",0xc4d);
      }
      return -1;
    }
    bBufCallocFlag = 1;
  }
  else {
    pBuf = pSi->pLocalBuf;
  }
  nTemp = -1;
  i = 0;
LAB_00109ef0:
  if (nDataSize <= i) {
    if (bBufCallocFlag != 0) {
      HevcFreeNormal(&pBuf);
    }
    return nRet;
  }
  nTemp = nTemp << 8;
  if (pHevcDec->pConfig->bSecureosEn == 1) {
    CdcMemRead(pHevcDec->pConfig->memops,&nValue1,pData + i,1);
    nTemp = nTemp | nValue1;
  }
  else {
    nTemp = nTemp | (uint)(byte)pData[i];
  }
  uVar1 = nTemp & 0xffffff;
  if (uVar1 != 0x620001) {
    if (uVar1 < 0x620002) {
      if (uVar1 == 0x210001) goto LAB_00109b04;
      if (0x210001 < uVar1) {
        if (((uVar1 != 0x600001) && (uVar1 != 0x610001)) && (uVar1 != 0x220001)) goto LAB_00109ea0;
        goto LAB_00109b04;
      }
      if (uVar1 != 1) {
        if (uVar1 != 0x200001) goto LAB_00109ea0;
        goto LAB_00109b04;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****stream type: with startCode\n",_cdc_malloc,"cedarc",
               "HevcParseExtraData",0xc7e);
      }
      i = i + 1;
      nDataTrunkLen = HevcParseExtraDataSearchNaluSize(pHevcDec,pData + i,nDataSize - i);
      if (nDataTrunkLen < 0) {
        sVar2 = HevcCheckIsNalu(pData + i,nDataSize - i);
        if (sVar2 != 0) {
          nDataTrunkLen = nDataSize - i;
          goto LAB_00109dd4;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: ****maybe it is not the stream-packet\n",_GetBufferSize,"cedarc",
                 "HevcParseExtraData",0xc8a);
        }
      }
      else {
LAB_00109dd4:
        if (pHevcDec->pConfig->bSecureosEn == 1) {
          CdcMemRead(pHevcDec->pConfig->memops,pBuf,pData + i,nDataTrunkLen);
        }
        else {
          memcpy(pBuf,pData + i,(long)nDataTrunkLen);
        }
        i = i + nDataTrunkLen;
        nRet = HevcParseExtraDataNalu(pHevcDec,pBuf,nDataTrunkLen);
        if (nRet < 0) {
          return nRet;
        }
        pHevcDec->pStreamInfo->bStreamWithStartCode = 1;
        pHevcDec->pStreamInfo->bSearchNextStartCode = 1;
      }
      goto LAB_00109ef0;
    }
    if (uVar1 == 0xa20001) goto LAB_00109b04;
    if (uVar1 < 0xa20002) {
      if ((uVar1 != 0xa00001) && (uVar1 != 0xa10001)) {
LAB_00109ea0:
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: ****can not find the stream type!\n",___gmon_start__,"cedarc",
                 "HevcParseExtraData",0xca0);
        }
        i = i + 1;
        goto LAB_00109ef0;
      }
    }
    else if (((uVar1 != 0xe10001) && (uVar1 != 0xe20001)) && (uVar1 != 0xe00001)) goto LAB_00109ea0;
  }
LAB_00109b04:
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ****stream type: without startCode\n",_cdc_malloc,"cedarc",
           "HevcParseExtraData",0xc66);
  }
  if (pHevcDec->pConfig->bSecureosEn == 1) {
    CdcMemRead(pHevcDec->pConfig->memops,&nValue1,pData + (long)i + 1,1);
    CdcMemRead(pHevcDec->pConfig->memops,&nValue2,pData + (long)i + 2,1);
    nDataTrunkLen = nValue1 << 8 | nValue2;
    CdcMemRead(pHevcDec->pConfig->memops,pBuf,pData + (long)i + 3,nDataTrunkLen);
  }
  else {
    nDataTrunkLen = (s32)CONCAT11(pData[(long)i + 1],pData[(long)i + 2]);
    memcpy(pBuf,pData + (long)i + 3,(long)nDataTrunkLen);
  }
  i = i + 3 + nDataTrunkLen;
  nRet = HevcParseExtraDataNalu(pHevcDec,pBuf,nDataTrunkLen);
  if (nRet < 0) {
    return nRet;
  }
  pHevcDec->pStreamInfo->bStreamWithStartCode = 0;
  pHevcDec->pStreamInfo->bSearchNextStartCode = 0;
  goto LAB_00109ef0;
}

