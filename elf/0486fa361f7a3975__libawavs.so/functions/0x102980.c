// 功能：功能未能确认；可见对 cdc_malloc 的调用。
// rea decompile_all
// name: CreateAvsDecoder
// address: 0x102980
// body: available
// range: 0x102980-0x102a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DecoderInterface * CreateAvsDecoder(VideoEngine *p)

{
  DecoderInterface *param5;
  VideoEngine *p_local;
  AvsDecodeContext *pAvsContext;
  
  param5 = (DecoderInterface *)cdc_malloc(0x198,"CreateAvsDecoder",0x30);
  if (param5 == (DecoderInterface *)0x0) {
    param5 = (DecoderInterface *)0x0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Create Avs Decoder, pAvsContext = %p\n",_cdc_malloc,"cedarc",
             "CreateAvsDecoder",0x33,param5);
    }
    memset(param5,0,0x198);
    param5[1].Init =
         (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)p;
    param5->Init = AvsDecoderInit;
    param5->Reset = AvsDecoderReset;
    param5->SetSbm = AvsDecoderSetSbm;
    param5->GetFbmNum = AvsDecoderGetFbmNum;
    param5->GetFbm = AvsDecoderGetFbm;
    param5->Decode = AvsDecoderDecode;
    param5->Destroy = Destroy;
  }
  return param5;
}

