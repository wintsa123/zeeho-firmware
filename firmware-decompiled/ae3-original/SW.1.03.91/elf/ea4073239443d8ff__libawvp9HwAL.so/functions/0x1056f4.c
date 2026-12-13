// 功能：功能未能确认；可见对 SbmFlushStream、Vp9HwFlushPictures 的调用。
// rea decompile_all
// name: Vp9HwDecoderReset
// address: 0x1056f4
// body: available
// range: 0x1056f4-0x10580f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9HwDecoderReset(DecoderInterface *pSelf)

{
  Vp9HwDecode *pVp9HwDec_00;
  DecoderInterface *pSelf_local;
  Vp9HwDecode *pVp9HwDec;
  Vp9HwDecodeContext *pVp9HwContext;
  
  if (pSelf == (DecoderInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the_seg, Vp9HwDecoderReset_222\n",_abort,"cedarc","Vp9HwDecoderReset",
             0xa7);
    }
  }
  else {
    pVp9HwDec_00 = (Vp9HwDecode *)pSelf[4].Init;
    if ((pVp9HwDec_00->sbmInfo).curStreamData != (VideoStreamDataInfo_conflict *)0x0) {
      SbmFlushStream((pVp9HwDec_00->sbmInfo).pSbm,
                     (VideoStreamDataInfo *)(pVp9HwDec_00->sbmInfo).curStreamData);
      (pVp9HwDec_00->sbmInfo).curStreamData = (VideoStreamDataInfo_conflict *)0x0;
      (pVp9HwDec_00->sbmInfo).pDataPtr = (u8 *)0x0;
      (pVp9HwDec_00->sbmInfo).nDataSize = 0;
    }
    Vp9HwFlushPictures(pVp9HwDec_00,(Fbm *)pVp9HwDec_00->pFbm,(Fbm *)pVp9HwDec_00->pFbm_scaledown,
                       '\0');
    Vp9HwDecodeSetSbmBuf
              (pVp9HwDec_00->pStreamBufferBase,pVp9HwDec_00->nStreamBufferSize,
               (Vp9HwDecode *)pSelf[4].Init);
    Vp9HwResetDecodeParams(pVp9HwDec_00);
  }
  return;
}

