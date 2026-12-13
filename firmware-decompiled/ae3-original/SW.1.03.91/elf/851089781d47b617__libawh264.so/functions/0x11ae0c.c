// 功能：功能未能确认；可见对 CdcMemPalloc、CdcMemSet 的调用。
// rea decompile_all
// name: H264ProcessExtraData2
// address: 0x11ae0c
// body: available
// range: 0x11ae0c-0x11b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H264ProcessExtraData2(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  byte *pbVar1;
  u32 dataLen;
  byte bVar2;
  uint uVar3;
  s32 sVar4;
  int iVar5;
  H264Dec *h264Dec_00;
  u8 *puVar6;
  char *pcVar7;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u8 nal_unit_type;
  u32 nDataSize;
  s32 nRet;
  H264Dec *h264Dec;
  s32 nTemp;
  u8 *pDataOrg;
  u8 *pData;
  s32 nalSize;
  s8 cnt;
  u32 i;
  
  h264Dec_00 = h264DecCtx->pH264Dec;
  i = 0;
  puVar6 = CdcMemPalloc(h264Dec_00->memops,0x400,(h264DecCtx->vconfig).veOpsS,
                        (h264DecCtx->vconfig).pVeOpsSelf);
  hCtx->pExtraDataBuf = puVar6;
  if (hCtx->pExtraDataBuf == (u8 *)0x0) {
    iVar5 = -1;
  }
  else {
    CdcMemSet(h264Dec_00->memops,hCtx->pExtraDataBuf,0,0x400);
    CdcMemWrite(h264Dec_00->memops,hCtx->pExtraDataBuf,
                (h264DecCtx->videoStreamInfo).pCodecSpecificData,
                (h264DecCtx->videoStreamInfo).nCodecSpecificDataLen);
    hCtx->nExtraDataLen = (h264DecCtx->videoStreamInfo).nCodecSpecificDataLen;
    CdcMemFlushCache(h264Dec_00->memops,hCtx->pExtraDataBuf,0x400);
    puVar6 = hCtx->pExtraDataBuf;
    dataLen = hCtx->nExtraDataLen;
    pcVar7 = (h264DecCtx->videoStreamInfo).pCodecSpecificData;
    H264SetVbvParams(h264Dec_00,hCtx,puVar6,puVar6 + 0x3ff,dataLen,7);
    CdcVeReset((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
    H264InitFuncCtrlRegister(h264DecCtx);
    if (*pcVar7 == '\x01') {
      hCtx->bIsAvc = '\x01';
      cnt = pcVar7[5] & 0x1f;
      pDataOrg = (u8 *)(pcVar7 + 6);
      pData = puVar6 + 6;
      for (; i < 2; i = i + 1) {
        for (; '\0' < cnt; cnt = cnt + -1) {
          uVar3 = (uint)CONCAT11(*pDataOrg,pDataOrg[1]);
          pbVar1 = pDataOrg + 2;
          bVar2 = *pbVar1;
          hCtx->nNalRefIdc = (uint)((*pbVar1 & 0x60) != 0);
          sVar4 = H264DecodeExtraDataNalu(h264DecCtx,hCtx,pData + 2,bVar2 & 0x1f,uVar3 << 3);
          if (sVar4 != 0) {
            return sVar4;
          }
          pDataOrg = pbVar1 + (int)uVar3;
          pData = pData + 2 + (int)uVar3;
        }
        cnt = *pDataOrg;
        pDataOrg = pDataOrg + 1;
        pData = pData + 1;
      }
    }
    else {
      hCtx->bIsAvc = '\0';
      nTemp = -1;
      while (i < dataLen) {
        uVar3 = nTemp << 8;
        nTemp = uVar3 | (byte)pcVar7[i];
        if ((uVar3 & 0xffffff | (uint)(byte)pcVar7[i]) == 1) {
          uVar3 = i + 1;
          nalSize = H264ParseExtraDataSearchNaluSize(pcVar7 + uVar3,dataLen - uVar3);
          if (nalSize < 0) {
            nalSize = dataLen - uVar3;
          }
          bVar2 = pcVar7[uVar3];
          hCtx->nNalRefIdc = (uint)((pcVar7[uVar3] & 0x60U) != 0);
          sVar4 = H264DecodeExtraDataNalu(h264DecCtx,hCtx,puVar6 + uVar3,bVar2 & 0x1f,nalSize << 3);
          if (sVar4 != 0) {
            return sVar4;
          }
          i = uVar3 + nalSize;
        }
        else {
          i = i + 1;
        }
      }
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: H264ProcessNaluUnit, bNeedFindSPS = %d, bNeedFindPPS = %d\n",
             ___gmon_start__,"cedarc","H264ProcessExtraData2",0x21f,hCtx->bNeedFindSPS,
             hCtx->bNeedFindPPS);
    }
    iVar5 = 0;
  }
  return iVar5;
}

