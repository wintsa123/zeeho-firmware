// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: MjpegDecoderInit
// address: 0x101810
// body: available
// range: 0x101810-0x101a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MjpegDecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                    VideoFbmInfo *pFbmInfo)

{
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *__s;
  undefined8 uVar1;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  u32 nHuffmanTableSramBufSize;
  u32 nHuffmanTableSramBufLen;
  JpegDec *pMjpegDec;
  MjpegDecodeContext *pMjpegContext;
  
  pSelf[5].Init =
       (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)pFbmInfo;
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  if (*(int *)((long)&pSelf[1].GetPerformInfo + 4) == 0x20) {
    *(undefined4 *)((long)&pSelf[1].GetPerformInfo + 4) = 0x10;
  }
  *(int *)&pSelf[3].GetFbmNum = pVideoInfo->eCodecFormat;
  *(int *)((long)&pSelf[3].GetFbmNum + 4) = pVideoInfo->nWidth;
  *(int *)&pSelf[3].GetFbm = pVideoInfo->nHeight;
  *(int *)((long)&pSelf[3].GetFbm + 4) = pVideoInfo->nFrameRate;
  *(int *)&pSelf[3].Decode = pVideoInfo->nFrameDuration;
  *(int *)((long)&pSelf[3].Decode + 4) = pVideoInfo->nAspectRatio;
  *(int *)((long)&pSelf[3].Destroy + 4) = pVideoInfo->nCodecSpecificDataLen;
  pSelf[3].SetSpecialData =
       (_func_int_DecoderInterface_ptr_void_ptr *)pVideoInfo->pCodecSpecificData;
  *(int *)&pSelf[3].Destroy = pVideoInfo->bIs3DStream;
  if (*(int *)&pSelf[1].SetSpecialData == 1) {
    *(undefined4 *)&pSelf[3].Destroy = 0;
  }
  __s = (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
        cdc_malloc(0x840,"MjpegDecoderInit",0x87);
  if (__s != (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0)
  {
    memset(__s,0,0x840);
    uMjpegRegisterBaseAddr =
         (size_addr)
         CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,1);
    uVar1 = cdc_malloc(0x800,"MjpegDecoderInit",0x93);
    *(undefined8 *)(__s + 0x818) = uVar1;
    if (*(long *)(__s + 0x818) != 0) {
      memset(*(void **)(__s + 0x818),0,0x800);
      pSelf[4].Init = __s;
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc pHuffmanTableSramBuf failed, size = %d\x1b[0m\n",
             _VDecoderRegister,"cedarc","MjpegDecoderInit",0x96,0x800);
    }
  }
  if (__s != (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0)
  {
    cdc_free(__s);
  }
  return -1;
}

