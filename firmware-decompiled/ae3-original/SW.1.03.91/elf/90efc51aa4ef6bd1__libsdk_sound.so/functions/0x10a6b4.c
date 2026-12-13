// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: AudioCapThread::AutAudioCapThread
// address: 0x10a6b4
// body: available
// range: 0x10a6b4-0x10ac7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool AutAudioCapThread(AudioCapThread * this) */

bool __thiscall AudioCapThread::AutAudioCapThread(AudioCapThread *this)

{
  int iVar1;
  bool bVar2;
  nsecs_t nVar3;
  int64_t iVar4;
  int *piVar5;
  char *pcVar6;
  AudioCapThread *this_local;
  int64_t nowpts_1;
  int64_t curtime_1;
  int64_t nowpts;
  int64_t curtime;
  int64_t nowpts_2;
  int64_t curtime_2;
  int32_t read_ret;
  bool ret;
  int32_t i_1;
  int32_t i;
  
  if (this->mAudioCapThreadState == AUDIO_CAP_STATE_NULL) {
    bVar2 = alsa_audio_init(this,"plug:mic-dvr",2,0xac44);
    if (bVar2) {
      sdk_log_tag_print(2,"audio_hal","(W) : ",
                        "  mAudioCapThreadState==AUDIO_CAP_STATE_INIT-----------");
      this->mAudioCapThreadState = AUDIO_CAP_STATE_INIT;
      pthread_mutex_lock((pthread_mutex_t *)&this->mAudioCapMutex);
      pthread_cond_wait((pthread_cond_t *)&this->mAudioCapCond,
                        (pthread_mutex_t *)&this->mAudioCapMutex);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mAudioCapMutex);
      bVar2 = true;
    }
    else {
      sdk_log_tag_print(1,"audio_hal","(E) : ","  audio_init failed!");
      bVar2 = false;
    }
  }
  else {
    if (this->mAudioCapThreadState == AUDIO_CAP_STATE_STARTED) {
      bVar2 = alsa_audio_cap(this);
      if (bVar2) {
        piVar5 = __errno_location();
        iVar1 = *piVar5;
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        sdk_log_tag_print(1,"audio_hal","(E) : ","read pcm fail---%d(%s)--------",iVar1,pcVar6);
        usleep(22000);
        for (i_1 = 0; i_1 < 4; i_1 = i_1 + 1) {
          if ((this->AudioSrc[i_1].isUsed == 1) && (this->AudioSrc[i_1].cbStat == 2)) {
            if (this->AudioSrc[i_1].mDataCb != (audiodata_callback)0x0) {
              nVar3 = systemTime(1);
              iVar4 = systemTime(1);
              this->mCurFrameTimestamp = iVar4;
              (*this->AudioSrc[i_1].mDataCb)
                        (1,nVar3,0,0,this->buffer_zero,this->buf_size,this->AudioSrc[i_1].mUsrDat);
            }
          }
        }
      }
      else {
        for (i = 0; i < 4; i = i + 1) {
          if ((this->AudioSrc[i].isUsed == 1) && (this->AudioSrc[i].cbStat == 1)) {
            if (this->AudioSrc[i].mDataCb != (audiodata_callback)0x0) {
              nVar3 = systemTime(1);
              iVar4 = systemTime(1);
              this->mCurFrameTimestamp = iVar4;
              (*this->AudioSrc[i].mDataCb)
                        (1,nVar3,0,0,this->buffer,this->buf_size,this->AudioSrc[i].mUsrDat);
            }
          }
          if ((this->AudioSrc[i].isUsed == 1) && (this->AudioSrc[i].cbStat == 2)) {
            if (this->AudioSrc[i].mDataCb != (audiodata_callback)0x0) {
              nVar3 = systemTime(1);
              iVar4 = systemTime(1);
              this->mCurFrameTimestamp = iVar4;
              (*this->AudioSrc[i].mDataCb)
                        (1,nVar3,0,0,this->buffer_zero,this->buf_size,this->AudioSrc[i].mUsrDat);
            }
          }
        }
        this->bytes_read = this->bytes_read + this->buf_size;
      }
    }
    if (this->mAudioCapThreadState == AUDIO_CAP_STATE_PAUSED) {
      sdk_log_tag_print(1,"audio_hal","(E) : ",
                        "  mAudioCapThreadState==AUDIO_CAP_STATE_PAUSED-----------");
      pthread_mutex_lock((pthread_mutex_t *)&this->mAudioCapMutex);
      pthread_cond_wait((pthread_cond_t *)&this->mAudioCapCond,
                        (pthread_mutex_t *)&this->mAudioCapMutex);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mAudioCapMutex);
      bVar2 = true;
    }
    else {
      if (this->mAudioCapThreadState == AUDIO_CAP_STATE_EXIT) {
        sdk_log_tag_print(1,"audio_hal","(E) : ",
                          "  mAudioCapThreadState==AUDIO_CAP_STATE_EXIT-----------");
        if (this->buffer != (char *)0x0) {
          free(this->buffer);
          this->buffer = (char *)0x0;
        }
        if (this->buffer_zero != (char *)0x0) {
          free(this->buffer_zero);
          this->buffer_zero = (char *)0x0;
        }
        alsa_audio_free(this);
        stopThread(this);
      }
      bVar2 = true;
    }
  }
  return bVar2;
}

