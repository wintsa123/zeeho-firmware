// 功能：清除 MediaInfo。
// rea decompile_all
// name: clearMediaInfo
// address: 0x108e64
// body: available
// range: 0x108e64-0x1090e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void clearMediaInfo(XPlayer *p)

{
  VideoStreamInfo *pVVar1;
  AudioStreamInfo *pAVar2;
  SubtitleStreamInfo *pSVar3;
  XPlayer *p_local;
  SubtitleStreamInfo *s;
  AudioStreamInfo *a;
  VideoStreamInfo *v;
  PlayerContext *mPriData;
  int i;
  
  if (p->mMediaInfo != (MediaInfo *)0x0) {
    if (p->mMediaInfo->pVideoStreamInfo != (VideoStreamInfo *)0x0) {
      for (i = 0; i < p->mMediaInfo->nVideoStreamNum; i = i + 1) {
        pVVar1 = p->mMediaInfo->pVideoStreamInfo;
        if ((pVVar1[i].pCodecSpecificData != (char *)0x0) && (0 < pVVar1[i].nCodecSpecificDataLen))
        {
          free(pVVar1[i].pCodecSpecificData);
        }
      }
      free(p->mMediaInfo->pVideoStreamInfo);
      p->mMediaInfo->pVideoStreamInfo = (VideoStreamInfo *)0x0;
    }
    if (p->mMediaInfo->pAudioStreamInfo != (AudioStreamInfo *)0x0) {
      for (i = 0; i < p->mMediaInfo->nAudioStreamNum; i = i + 1) {
        pAVar2 = p->mMediaInfo->pAudioStreamInfo;
        if ((pAVar2[i].pCodecSpecificData != (char *)0x0) && (0 < pAVar2[i].nCodecSpecificDataLen))
        {
          free(pAVar2[i].pCodecSpecificData);
        }
      }
      free(p->mMediaInfo->pAudioStreamInfo);
      p->mMediaInfo->pAudioStreamInfo = (AudioStreamInfo *)0x0;
    }
    if (p->mMediaInfo->pSubtitleStreamInfo != (SubtitleStreamInfo *)0x0) {
      for (i = 0; i < p->mMediaInfo->nSubtitleStreamNum; i = i + 1) {
        pSVar3 = p->mMediaInfo->pSubtitleStreamInfo;
        if (pSVar3[i].pUrl != (char *)0x0) {
          free(pSVar3[i].pUrl);
          pSVar3[i].pUrl = (char *)0x0;
        }
        if (-1 < pSVar3[i].fd) {
          close(pSVar3[i].fd);
          pSVar3[i].fd = -1;
        }
        if (-1 < pSVar3[i].fdSub) {
          close(pSVar3[i].fdSub);
          pSVar3[i].fdSub = -1;
        }
      }
      free(p->mMediaInfo->pSubtitleStreamInfo);
      p->mMediaInfo->pSubtitleStreamInfo = (SubtitleStreamInfo *)0x0;
    }
    free(p->mMediaInfo);
    p->mMediaInfo = (MediaInfo *)0x0;
  }
  return;
}

