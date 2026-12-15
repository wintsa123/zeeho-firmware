// 功能：功能未能确认；可见对 CreateAudioEncoder、InitializeAudioEncoder 的调用。
// rea decompile_all
// name: AudioEncodeCompInit
// address: 0x102fa4
// body: available
// range: 0x102fa4-0x103193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AudioEncodeCompInit(AudioEncodeComp *v,AudioEncodeConfig *config)

{
  AUDIO_ENCODE_TYPE AVar1;
  int iVar2;
  AudioEncodeComp pvVar3;
  AudioEncodeConfig *config_local;
  AudioEncodeComp *v_local;
  AudioEncConfig audioConfig;
  AudioEncodeCompContex *p;
  
  pvVar3 = (AudioEncodeComp)CreateAudioEncoder();
  *v = pvVar3;
  if (*v == (AudioEncodeComp)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mAudioEncInit failed\x1b[0m\n",_VideoEncUnInit,"awplayer",
             "AudioEncodeCompInit",0x111);
    }
    iVar2 = -1;
  }
  else {
    AVar1 = config->nType;
    if (AVar1 == AUDIO_ENCODE_LPCM_TYPE) {
      audioConfig.nType = AUDIO_ENCODER_LPCM_TYPE;
    }
    else if (AVar1 == AUDIO_ENCODE_AAC_TYPE) {
      audioConfig.nType = AUDIO_ENCODER_AAC_TYPE;
    }
    else if (AVar1 == AUDIO_ENCODE_PCM_TYPE) {
      audioConfig.nType = AUDIO_ENCODER_PCM_TYPE;
    }
    else if (AVar1 == AUDIO_ENCODE_MP3_TYPE) {
      audioConfig.nType = AUDIO_ENCODER_MP3_TYPE;
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31munlown audio type(%d)\x1b[0m\n",_VideoEncUnInit,"awplayer",
             "AudioEncodeCompInit",0x125,(ulong)config->nType);
    }
    audioConfig.nInSamplerate = config->nInSamplerate;
    audioConfig.nInChan = config->nInChan;
    audioConfig.nBitrate = config->nBitrate;
    audioConfig.nFrameStyle = config->nFrameStyle;
    audioConfig.nOutChan = config->nOutChan;
    audioConfig.nOutSamplerate = config->nOutSamplerate;
    audioConfig.nSamplerBits = config->nSamplerBits;
    iVar2 = InitializeAudioEncoder(*v,&audioConfig);
    if (iVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31maudioencoder init failed\x1b[0m\n",_VideoEncUnInit,
               "awplayer","AudioEncodeCompInit",0x133);
      }
      iVar2 = -1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}

