// 功能：AudioCapThread：启动 Capture。
// rea decompile_all
// name: AudioCapThread::startCapture
// address: 0x10a100
// body: available
// range: 0x10a100-0x10a36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t startCapture(AudioCapThread * this, int32_t hdl) */

int32_t __thiscall AudioCapThread::startCapture(AudioCapThread *this,int32_t hdl)

{
  int32_t iVar1;
  int64_t iVar2;
  int32_t hdl_local;
  AudioCapThread *this_local;
  
  sdk_log_tag_print(4,"audio_hal","(V) : ","%s, line: %d","startCapture",0x1ce);
  sdk_log_tag_print(4,"audio_hal","(V) : ","audio startCapture hdl=%d",hdl);
  if (hdl < 4) {
    if (this->AudioSrc[hdl].mDataCb == (audiodata_callback)0x0) {
      sdk_log_tag_print(1,"audio_hal","(E) : ","hdl=%d mDataCb NULL",hdl);
      iVar1 = -1;
    }
    else if (this->mAudioCapThreadState == AUDIO_CAP_STATE_NULL) {
      sdk_log_tag_print(1,"audio_hal","(E) : ","hdl=%d mAudioCapThreadState NULL",hdl);
      iVar1 = -1;
    }
    else {
      if (this->AudioSrc[hdl].cbStat == 0) {
        this->AudioSrc[hdl].cbStat = 1;
      }
      else {
        sdk_log_tag_print(2,"audio_hal","(W) : ","now audio cap mode =%d",this->AudioSrc[hdl].cbStat
                         );
      }
      this->refCnt = this->refCnt + 1;
      if ((this->mAudioCapThreadState == AUDIO_CAP_STATE_INIT) ||
         (this->mAudioCapThreadState == AUDIO_CAP_STATE_PAUSED)) {
        pthread_mutex_lock((pthread_mutex_t *)&this->mAudioCapMutex);
        this->mAudioCapThreadState = AUDIO_CAP_STATE_STARTED;
        iVar2 = systemTime(1);
        this->mCurFrameTimestamp = iVar2;
        pthread_cond_signal((pthread_cond_t *)&this->mAudioCapCond);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mAudioCapMutex);
      }
      iVar1 = 0;
    }
  }
  else {
    sdk_log_tag_print(1,"audio_hal","(E) : ","hdl=%d>MAX_AUDIO_DATA_CB_NUM",hdl);
    iVar1 = -1;
  }
  return iVar1;
}

