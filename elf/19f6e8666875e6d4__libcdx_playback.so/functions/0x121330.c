// 功能：功能未能确认；可见对 AudioRenderCompDestroy、AudioDecCompDestroy 的调用。
// rea decompile_all
// name: PlayerInitialAudio
// address: 0x121330
// body: available
// range: 0x121330-0x1215e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerInitialAudio(PlayerContext *p)

{
  int iVar1;
  AudioDecComp *pAVar2;
  AudioRenderComp *pAVar3;
  BitrateEstimater *pBVar4;
  PlayerContext *p_local;
  int ret;
  
  if (p->pAudioRender != (AudioRenderComp *)0x0) {
    AudioRenderCompDestroy(p->pAudioRender);
    p->pAudioRender = (AudioRenderComp *)0x0;
  }
  if (p->pAudioDecComp != (AudioDecComp *)0x0) {
    AudioDecCompDestroy(p->pAudioDecComp);
    p->pAudioDecComp = (AudioDecComp *)0x0;
  }
  if (p->pAudioBitrateEstimater != (BitrateEstimater *)0x0) {
    BitrateEstimaterDestroy(p->pAudioBitrateEstimater);
    p->pAudioBitrateEstimater = (BitrateEstimater *)0x0;
  }
  pAVar2 = AudioDecCompCreate();
  p->pAudioDecComp = pAVar2;
  if (p->pAudioDecComp == (AudioDecComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcreate AudioDecComp fail.\x1b[0m\n",_usleep,"awplayer",
             "PlayerInitialAudio",0x10b6);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = AudioDecCompSetAudioStreamInfo
                      (p->pAudioDecComp,p->pAudioStreamInfo,p->nAudioStreamNum,
                       p->nAudioStreamSelected);
    if ((iVar1 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mselected audio stream is not supported, call SwitchAudio() to select another stream.\x1b[0m\n"
             ,_usleep,"awplayer","PlayerInitialAudio",0x10c2);
    }
    AudioDecCompSetCallback(p->pAudioDecComp,CallbackProcess,p);
    AudioDecCompSetTimer(p->pAudioDecComp,p->pAvTimer);
    pAVar3 = AudioRenderCompCreate();
    p->pAudioRender = pAVar3;
    if (p->pAudioRender == (AudioRenderComp *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreate audio render fail.\x1b[0m\n",_usleep,"awplayer",
               "PlayerInitialAudio",0x10cc);
      }
      AudioDecCompDestroy(p->pAudioDecComp);
      p->pAudioDecComp = (AudioDecComp *)0x0;
      iVar1 = -1;
    }
    else {
      AudioRenderCompSetCallback(p->pAudioRender,CallbackProcess,p);
      AudioRenderCompSetTimer(p->pAudioRender,p->pAvTimer);
      AudioRenderCompSetDecodeComp(p->pAudioRender,p->pAudioDecComp);
      if (p->pAudioSink != (SoundCtrl *)0x0) {
        AudioRenderCompSetAudioSink(p->pAudioRender,p->pAudioSink);
      }
      pBVar4 = BitrateEstimaterCreate();
      p->pAudioBitrateEstimater = pBVar4;
      iVar1 = 0;
    }
  }
  return iVar1;
}

