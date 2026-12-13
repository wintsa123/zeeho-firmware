// 功能：功能未能确认；可见对 CdcVeReset、FbmEmptyBufferNum 的调用。
// rea decompile_all
// name: Avs2DecoderDecode
// address: 0x102ca0
// body: available
// range: 0x102ca0-0x102e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int Avs2DecoderDecode(DecoderInterface *pSelf,s32 bEndOfStream,s32 bDecodeKeyFrameOnly,
                     s32 bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  int iVar1;
  s32 sVar2;
  Avs2Dec *avs2Dec_00;
  int64_t nCurrentTimeUs_local;
  s32 bSkipBFrameIfDelay_local;
  s32 bDecodeKeyFrameOnly_local;
  s32 bEndOfStream_local;
  DecoderInterface *pSelf_local;
  Avs2Dec *avs2Dec;
  Avs2DecCtx *avs2DecCtx;
  s32 ret;
  
  ret = 0;
  avs2Dec_00 = (Avs2Dec *)pSelf[4].Init;
  if (avs2Dec_00->nDecStep == '\0') {
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    if (((avs2Dec_00->pAvs2FbmInf).pFbm != (Fbm_conflict *)0x0) &&
       (iVar1 = FbmEmptyBufferNum((avs2Dec_00->pAvs2FbmInf).pFbm), iVar1 == 0)) {
      return 4;
    }
    if (((avs2Dec_00->pAvs2FbmInf).pFbmSecond != (Fbm_conflict *)0x0) &&
       (iVar1 = FbmEmptyBufferNum((avs2Dec_00->pAvs2FbmInf).pFbmSecond), iVar1 == 0)) {
      return 4;
    }
    avs2Dec_00->nDecStep = '\x01';
  }
  do {
    while( true ) {
      if (avs2Dec_00->nDecStep != '\x01') goto LAB_00102e2c;
      if (((avs2Dec_00->pAvs2VbvInf).pVbvStreamData == (FramePicInfo *)0x0) &&
         (sVar2 = Avs2RequestOneFrameStream(avs2Dec_00,bEndOfStream), sVar2 != 0)) {
        return sVar2;
      }
      ret = Avs2DecodeStream(avs2Dec_00);
      if ((ret != 1) && (ret != 3)) break;
      if ((avs2Dec_00->pAvs2SeqInf->bFieldCoding == '\0') ||
         (avs2Dec_00->pAvs2DecInf->bIsFirstFileld == '\0')) {
        avs2Dec_00->nDecStep = '\x02';
        goto LAB_00102e2c;
      }
    }
  } while (ret != 4);
  avs2Dec_00->nDecStep = '\0';
LAB_00102e2c:
  if (avs2Dec_00->nDecStep == '\x02') {
    Avs2UpdataDispList(avs2Dec_00);
    Avs2RemoveUnrefedFrame(avs2Dec_00);
    avs2Dec_00->nDecStep = '\0';
  }
  return ret;
}

