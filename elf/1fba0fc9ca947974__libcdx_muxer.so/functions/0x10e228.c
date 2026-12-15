// 功能：设置 TsAudioInfo。
// rea decompile_all
// name: setTsAudioInfo
// address: 0x10e228
// body: available
// range: 0x10e228-0x10e4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setTsAudioInfo(TsMuxContext *impl,MuxerAudioStreamInfoT *p_a_info)

{
  MuxerAudioStreamInfoT *p_a_info_local;
  TsMuxContext *impl_local;
  
  (impl->streams[impl->nb_streams]->codec).codec_type = CODEC_TYPE_AUDIO;
  printf("in setTsAudioInfo(), nb_streams == %d\n",impl->nb_streams);
  if (p_a_info->eCodecFormat == AUDIO_ENCODER_PCM_TYPE) {
    (impl->streams[impl->nb_streams]->codec).codec_id = MUX_CODEC_ID_PCM;
  }
  if (p_a_info->eCodecFormat == AUDIO_ENCODER_AAC_TYPE) {
    (impl->streams[impl->nb_streams]->codec).codec_id = MUX_CODEC_ID_AAC;
  }
  else {
    if (p_a_info->eCodecFormat != AUDIO_ENCODER_MP3_TYPE) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31munlown codectype(%d)\n\x1b[0m\n",_pthread_cond_wait,
               "awplayer","setTsAudioInfo",0x3e,
               (ulong)(impl->streams[impl->nb_streams]->codec).codec_id);
      }
      return -1;
    }
    (impl->streams[impl->nb_streams]->codec).codec_id = MUX_CODEC_ID_MP3;
  }
  (impl->streams[impl->nb_streams]->codec).channels = p_a_info->nChannelNum;
  (impl->streams[impl->nb_streams]->codec).bits_per_sample = p_a_info->nBitsPerSample;
  (impl->streams[impl->nb_streams]->codec).frame_size = p_a_info->nSampleCntPerFrame;
  (impl->streams[impl->nb_streams]->codec).sample_rate = p_a_info->nSampleRate;
  impl->nb_streams = impl->nb_streams + 1;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: p_a_info->nSampleRate: %d\n\n",_remove,"awplayer","setTsAudioInfo",0x46,
           p_a_info->nSampleRate);
  }
  return 0;
}

