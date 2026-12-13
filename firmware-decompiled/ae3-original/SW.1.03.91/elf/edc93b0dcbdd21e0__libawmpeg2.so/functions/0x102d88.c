// 功能：功能未能确认；可见对 cdc_malloc 的调用。
// rea decompile_all
// name: CreateMpeg2Decoder
// address: 0x102d88
// body: available
// range: 0x102d88-0x102e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DecoderInterface * CreateMpeg2Decoder(VideoEngine *p)

{
  DecoderInterface *__s;
  VideoEngine *p_local;
  Mpeg2DecodeContext *pMpeg2Context;
  
  __s = (DecoderInterface *)cdc_malloc(0x198,"CreateMpeg2Decoder",0x38);
  if (__s == (DecoderInterface *)0x0) {
    __s = (DecoderInterface *)0x0;
  }
  else {
    memset(__s,0,0x198);
    __s[1].Init = (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *
                  )p;
    __s->Init = Mpeg2DecoderInit;
    __s->Reset = Mpeg2DecoderReset;
    __s->SetSbm = Mpeg2DecoderSetSbm;
    __s->GetFbmNum = Mpeg2DecoderGetFbmNum;
    __s->GetFbm = Mpeg2DecoderGetFbm;
    __s->Decode = Mpeg2DecoderDecode;
    __s->Destroy = Destroy;
  }
  return __s;
}

