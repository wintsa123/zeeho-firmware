// 功能：功能未能确认；可见对 probeStartCode、memcpy 的调用。
// rea decompile_all
// name: probeMpeg2SpecificData
// address: 0x112174
// body: available
// range: 0x112174-0x11259f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 probeMpeg2SpecificData
                    (VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *pDataBuf,cdx_uint32 nDataLen)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  cdx_uint32 cVar4;
  byte bVar5;
  byte bVar6;
  int32_t iVar7;
  int iVar8;
  cdx_int32 cVar9;
  char *pcVar10;
  cdx_uint32 nDataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  cdx_uint32 aMpgFrmRate [16];
  cdx_uint32 nIndex [3];
  cdx_uint32 frameRate;
  cdx_int32 height;
  cdx_int32 width;
  cdx_int32 nStartCodeIndex;
  cdx_uint8 *pPtr;
  cdx_uint32 i;
  cdx_int32 nnDatalen;
  cdx_uint8 *ppDataPtr;
  
  i = 0;
  uVar1 = 0;
  aMpgFrmRate[0] = 0;
  aMpgFrmRate[1] = 0x5da8;
  aMpgFrmRate[2] = 24000;
  aMpgFrmRate[3] = 25000;
  aMpgFrmRate[4] = 0x7512;
  aMpgFrmRate[5] = 30000;
  aMpgFrmRate[6] = 50000;
  aMpgFrmRate[7] = 0xea24;
  aMpgFrmRate[8] = 60000;
  aMpgFrmRate[9] = 0;
  aMpgFrmRate[10] = 0;
  aMpgFrmRate[0xb] = 0;
  aMpgFrmRate[0xc] = 0;
  aMpgFrmRate[0xd] = 0;
  aMpgFrmRate[0xe] = 0;
  aMpgFrmRate[0xf] = 0;
  nnDatalen = nDataLen;
  ppDataPtr = pDataBuf;
  do {
    cVar9 = probeStartCode(ppDataPtr,nnDatalen,0xffffff);
    if (cVar9 == -1) {
      if (i == 0) {
        return -2;
      }
      return -1;
    }
    iVar2 = (int)ppDataPtr;
    iVar8 = (int)pDataBuf;
    if ((i == 0) && (ppDataPtr[(long)cVar9 + 1] == 0xb3)) {
      i = 1;
      uVar1 = (iVar2 - iVar8) + cVar9 + 2;
    }
    else if ((i == 1) && (ppDataPtr[(long)cVar9 + 1] == 0xb8)) {
      i = 2;
      uVar1 = (iVar2 - iVar8) + cVar9 + 2;
    }
    else if (i == 2) {
      iVar2 = (iVar2 - iVar8) + cVar9 + 2;
      pbVar3 = pDataBuf + uVar1;
      bVar5 = pbVar3[1];
      bVar6 = pbVar3[2];
      cVar4 = aMpgFrmRate[(int)(pbVar3[3] & 0xf)];
      if (pVideoInfo->nWidth == 0) {
        pVideoInfo->nWidth = (uint)*pbVar3 << 4 | (uint)(pbVar3[1] >> 4);
      }
      if (pVideoInfo->nHeight == 0) {
        pVideoInfo->nHeight = (bVar5 & 0xf) << 8 | (uint)bVar6;
      }
      if (pVideoInfo->nFrameRate == 0) {
        pVideoInfo->nFrameRate = cVar4;
      }
      if (pVideoInfo->nFrameRate != 0) {
        iVar7 = 0;
        if ((long)pVideoInfo->nFrameRate != 0) {
          iVar7 = (int32_t)(1000000000 / (long)pVideoInfo->nFrameRate);
        }
        pVideoInfo->nFrameDuration = iVar7;
      }
      pcVar10 = malloc((ulong)(iVar2 - uVar1));
      pVideoInfo->pCodecSpecificData = pcVar10;
      if (pVideoInfo->pCodecSpecificData != (char *)0x0) {
        memcpy(pVideoInfo->pCodecSpecificData,pDataBuf + ((ulong)uVar1 - 4),(ulong)(iVar2 - uVar1));
        return 1;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "probeMpeg2SpecificData",0x2d8);
      }
      return -3;
    }
    ppDataPtr = ppDataPtr + (long)cVar9 + 2;
    nnDatalen = nnDatalen - (cVar9 + 2);
    if (nnDatalen < 1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *****\n",_MD5_Final,"awplayer","probeMpeg2SpecificData",699);
      }
      if (i == 0) {
        cVar9 = -2;
      }
      else {
        cVar9 = -1;
      }
      return cVar9;
    }
  } while( true );
}

