// 功能：功能未能确认；可见对 cdc_malloc 的调用。
// rea decompile_all
// name: CreateMpeg4NormalDecoder
// address: 0x103638
// body: available
// range: 0x103638-0x10370b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DecoderInterface * CreateMpeg4NormalDecoder(VideoEngine *p)

{
  DecoderInterface *__s;
  VideoEngine *p_local;
  Mp4DecCtx *pMp4Context;
  
  __s = (DecoderInterface *)cdc_malloc(0x1f0,"CreateMpeg4NormalDecoder",0x33);
  if (__s == (DecoderInterface *)0x0) {
    __s = (DecoderInterface *)0x0;
  }
  else {
    memset(__s,0,0x1f0);
    __s[1].Init = (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *
                  )p;
    __s->Init = Mp4NormalDecoderInit;
    __s->Reset = Mp4NormalDecoderReset;
    __s->SetSbm = Mp4NormalDecoderSetSbm;
    __s->GetFbmNum = Mp4NormalDecoderGetFbmNum;
    __s->GetFbm = Mp4NormalDecoderGetFbm;
    __s->Decode = Mp4NormalDecoderDecode;
    __s->Destroy = Destroy;
  }
  return __s;
}

