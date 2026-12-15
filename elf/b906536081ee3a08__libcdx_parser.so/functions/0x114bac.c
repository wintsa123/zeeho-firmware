// 功能：功能未能确认；可见对 CdxBitReaderCreate、CdxBitReaderSkipBits 的调用。
// rea decompile_all
// name: probeAvs2SpecificData
// address: 0x114bac
// body: available
// range: 0x114bac-0x114de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 probeAvs2SpecificData
                    (VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *pDataBuf,cdx_uint32 nDataLen)

{
  cdx_int32 cVar1;
  int iVar2;
  int32_t iVar3;
  int32_t iVar4;
  undefined8 uVar5;
  ulong uVar6;
  cdx_uint32 nDataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  cdx_int32 AvsFrmRate [16];
  cdx_int32 frameRate;
  cdx_uint32 height;
  cdx_uint32 width;
  cdx_uint32 profile_id;
  CdxBitReaderT *br;
  cdx_uint32 size;
  cdx_uint8 *data;
  cdx_uint32 startCode;
  cdx_uint32 i;
  
  AvsFrmRate[0] = 0;
  AvsFrmRate[1] = 0x5da8;
  AvsFrmRate[2] = 24000;
  AvsFrmRate[3] = 25000;
  AvsFrmRate[4] = 0x7512;
  AvsFrmRate[5] = 30000;
  AvsFrmRate[6] = 50000;
  AvsFrmRate[7] = 0xea24;
  AvsFrmRate[8] = 60000;
  AvsFrmRate[9] = 0;
  AvsFrmRate[10] = 0;
  AvsFrmRate[0xb] = 0;
  AvsFrmRate[0xc] = 0;
  AvsFrmRate[0xd] = 0;
  AvsFrmRate[0xe] = 0;
  AvsFrmRate[0xf] = 0;
  i = 0;
  startCode = 0xffffffff;
  while ((i < nDataLen && (startCode = startCode * 0x100 + (uint)pDataBuf[i], startCode != 0x1b0)))
  {
    i = i + 1;
  }
  if (i < nDataLen) {
    if ((nDataLen - i) + 3 < 0x12) {
      cVar1 = -1;
    }
    else {
      uVar5 = CdxBitReaderCreate(pDataBuf + ((ulong)i - 3),0x12);
      CdxBitReaderSkipBits(uVar5,0x20);
      iVar2 = CdxBitReaderGetBits(uVar5,8);
      CdxBitReaderGetBits(uVar5,10);
      iVar3 = CdxBitReaderGetBits(uVar5,0xe);
      iVar4 = CdxBitReaderGetBits(uVar5,0xe);
      if (iVar2 == 0x22) {
        CdxBitReaderGetBits(uVar5,0xc);
      }
      else {
        CdxBitReaderGetBits(uVar5,9);
      }
      uVar6 = CdxBitReaderGetBits(uVar5,4);
      cVar1 = AvsFrmRate[uVar6 & 0xffffffff];
      CdxBitReaderDestroy(uVar5);
      if (pVideoInfo->nWidth == 0) {
        pVideoInfo->nWidth = iVar3;
      }
      if (pVideoInfo->nHeight == 0) {
        pVideoInfo->nHeight = iVar4;
      }
      if (pVideoInfo->nFrameRate == 0) {
        pVideoInfo->nFrameRate = cVar1;
      }
      if (pVideoInfo->nFrameRate != 0) {
        iVar3 = 0;
        if ((long)pVideoInfo->nFrameRate != 0) {
          iVar3 = (int32_t)(1000000000 / (long)pVideoInfo->nFrameRate);
        }
        pVideoInfo->nFrameDuration = iVar3;
      }
      cVar1 = 1;
    }
  }
  else {
    cVar1 = -2;
  }
  return cVar1;
}

