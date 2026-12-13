// 功能：功能未能确认；可见对 mp4NormalInitReg、Mp4SetInternalIntrEnableBits 的调用。
// rea decompile_all
// name: Mp4NormalDecoderDecode
// address: 0x106014
// body: available
// range: 0x106014-0x1060f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Mp4NormalDecoderDecode
              (DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
              int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  s32 sVar1;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  Mp4DecCtx *mp4_context;
  int ret;
  
  mp4NormalInitReg((Mp4DecCtx *)pSelf);
  Mp4SetInternalIntrEnableBits(&pSelf[1].Reset);
  sVar1 = Mp4DecodeFrameNormal
                    ((Mp4DecCtx *)pSelf,bDecodeKeyFrameOnly,bSkipBFrameIfDelay,nCurrentTimeUs);
  if ((bEndOfStream == 1) && (sVar1 == 5)) {
    mp4NormalFlushPictures((Mp4DecCtx *)pSelf);
  }
  else if (sVar1 == 6) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Resolution Changed-mp4 Normal Flush Pictures!\n",_Mp4Bitpos,"cedarc",
             "Mp4NormalDecoderDecode",0x434);
    }
    mp4NormalFlushPictures((Mp4DecCtx *)pSelf);
    return 6;
  }
  return sVar1;
}

