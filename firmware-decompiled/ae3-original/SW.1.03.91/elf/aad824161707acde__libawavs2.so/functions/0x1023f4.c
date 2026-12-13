// 功能：功能未能确认；可见对 malloc、memset 的调用。
// rea decompile_all
// name: CreateAvs2Decoder
// address: 0x1023f4
// body: available
// range: 0x1023f4-0x1024df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DecoderInterface * CreateAvs2Decoder(VideoEngine *p)

{
  DecoderInterface *__s;
  VideoEngine *p_local;
  Avs2DecCtx *avs2DecCtx;
  
  frameNum = 0;
  __s = malloc(0x170);
  if (__s == (DecoderInterface *)0x0) {
    __s = (DecoderInterface *)0x0;
  }
  else {
    memset(__s,0,0x170);
    __s[1].Init = (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *
                  )p;
    __s->Init = Avs2DecoderInit;
    __s->Reset = Avs2DecoderRest;
    __s->SetSbm = Avs2DecoderSetSbm;
    __s->GetFbmNum = Avs2DecoderGetFbmNum;
    __s->GetFbm = Avs2DecoderGetFbm;
    __s->Decode = Avs2DecoderDecode;
    __s->Destroy = Avs2DecoderDestroy;
    __s->SetExtraScaleInfo = (_func_int_DecoderInterface_ptr_int_int_int_int *)0x0;
    __s->SetPerformCmd = (_func_int_DecoderInterface_ptr_EVDECODERSETPERFORMCMD *)0x0;
    __s->GetPerformInfo =
         (_func_int_DecoderInterface_ptr_EVDECODERGETPERFORMCMD_VDecodePerformaceInfo_ptr_ptr *)0x0;
  }
  return __s;
}

