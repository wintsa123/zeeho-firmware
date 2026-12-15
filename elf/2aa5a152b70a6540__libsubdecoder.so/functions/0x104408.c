// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: CreateSubtitleDecoder
// address: 0x104408
// body: available
// range: 0x104408-0x1044f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleDecoder * CreateSubtitleDecoder(SubtitleStreamInfo *pStreamInfo)

{
  ESubtitleCodec EVar1;
  SubtitleDecoder *__ptr;
  CdxSubDecoder *pCVar2;
  void *pvVar3;
  SubtitleDecoder *ppvVar4;
  
                    /* Unresolved local var: SubCodecContext * pSubCodecContext@[???] */
  if ((pStreamInfo == (SubtitleStreamInfo *)0x0) ||
     (__ptr = malloc(0x18), __ptr == (SubtitleDecoder *)0x0)) {
    ppvVar4 = (SubtitleDecoder *)0x0;
  }
  else {
    EVar1 = pStreamInfo->eCodecFormat;
    *__ptr = pStreamInfo;
    if (EVar1 == SUBTITLE_CODEC_IDXSUB) {
      pCVar2 = &SubDecoderIdxsub;
      __ptr[2] = &SubDecoderIdxsub;
    }
    else if (pStreamInfo->bExternal == 1) {
      pCVar2 = &SubDecoderExternal;
      __ptr[2] = &SubDecoderExternal;
    }
    else if (pStreamInfo->bExternal == 0) {
      pCVar2 = &SubDecoderInternal;
      __ptr[2] = &SubDecoderInternal;
    }
    else {
      pCVar2 = __ptr[2];
    }
    pvVar3 = (*pCVar2->Init)(pStreamInfo);
    __ptr[1] = pvVar3;
    if (pvVar3 == (void *)0x0) {
      ppvVar4 = (SubtitleDecoder *)0x0;
      free(__ptr);
    }
    else {
      ppvVar4 = __ptr;
      if ((*(int *)((long)*__ptr + 0x44) == 1) && (*(int *)((long)*__ptr + 100) != 0x101)) {
        (**(code **)((long)__ptr[2] + 0x18))(pvVar3,0);
        return __ptr;
      }
    }
  }
  return ppvVar4;
}

