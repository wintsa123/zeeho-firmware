// 功能：功能未能确认；可见对 Vc1ResetRegister、vc1_decode_file_format 的调用。
// rea decompile_all
// name: Vc1DecoderDecode
// address: 0x104610
// body: available
// range: 0x104610-0x1047c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vc1DecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                    int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var1;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  Vc1DecodeContext *pVc1Context;
  Vc1DecodeInfo *pVc1Dec;
  s16 ret;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ----- Vc1 Decoder Decode -----\n",_cdc_malloc,"cedarc",
           "Vc1DecoderDecode",0x333);
  }
  p_Var1 = pSelf[4].Init;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: bNeedCpyData: %d\n",_cdc_malloc,"cedarc","Vc1DecoderDecode",0x336,
           (uint)(byte)p_Var1[0x15]);
  }
  if (*(short *)(p_Var1 + 0x6a) < 2) {
    Vc1ResetRegister((Vc1DecodeContext *)pSelf);
    ret = vc1_decode_file_format
                    ((Vc1DecodeContext *)pSelf,(u8)bDecodeKeyFrameOnly,(u8)bSkipBFrameIfDelay,
                     nCurrentTimeUs);
  }
  else {
    if (*(short *)(p_Var1 + 0x6c) == 3) {
      if (p_Var1[0x14f4] ==
          (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr)0x0) {
        Vc1ResetRegister((Vc1DecodeContext *)pSelf);
      }
    }
    else if (*(int *)(p_Var1 + 0x128) == 3) {
      Vc1SetEphsRegister();
    }
    ret = vc1_decode_ts_format
                    ((Vc1DecodeContext *)pSelf,(u8)bEndOfStream,(u8)bDecodeKeyFrameOnly,
                     (u8)bSkipBFrameIfDelay,nCurrentTimeUs);
  }
  if ((bEndOfStream == 1) && (ret == 5)) {
    Vc1FlushPictures((Vc1DecodeContext *)pSelf);
  }
  return (int)ret;
}

