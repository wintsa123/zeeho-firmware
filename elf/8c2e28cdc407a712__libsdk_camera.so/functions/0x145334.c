// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: RecordCamera::__timer_cb
// address: 0x145334
// body: available
// range: 0x145334-0x1456cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RecordCamera::__timer_cb(sigval_t sig)

{
  nsecs_t nVar1;
  sigval_t sig_local;
  int32_t pp;
  CdxMuxerPacketT *ppkt;
  media_msg_t *pmg;
  int32_t ret;
  media_msg_t *mesg;
  RecordCamera *__this;
  
  if (sig.sival_ptr != (void *)0x0) {
    *(int *)((long)sig.sival_ptr + 0xcaeac) = *(int *)((long)sig.sival_ptr + 0xcaeac) + 1;
    __this = sig.sival_ptr;
    if (((*(int *)((long)sig.sival_ptr + 0xcaeac) == 10) &&
        (*(int *)((long)sig.sival_ptr + 0xcae8c) == 1)) ||
       (*(int *)((long)sig.sival_ptr + 0xca990) + 0xf < *(int *)((long)sig.sival_ptr + 0xcaeac))) {
      mesg = (media_msg_t *)0x0;
      mesg = malloc(0x130);
      if (mesg == (media_msg_t *)0x0) {
        sdk_log_tag_print(1,"RecordCamera","(E) : ","__timer_cb malloc fail");
      }
      else {
        mesg->mesg_type = 0xff03;
        nVar1 = systemTime(1);
        mesg->timestamp = nVar1;
        memset(mesg->mesg_data,0,0x30);
        mesg->mesg_len = 0x30;
        pp = 0;
        ret = OSAL_QueueUrgent((OSAL_QUEUE *)&__this->mQueueBufferRecordFile,mesg,&pp);
        if (ret == 0) {
          sdk_log_tag_print(2,"RecordCamera","(W) : ","get a  pp = %p",pp);
          pmg = (media_msg_t *)(long)pp;
          if (pmg != (media_msg_t *)0x0) {
            ppkt = (CdxMuxerPacketT *)pmg->mesg_data;
            sdk_log_tag_print(2,"RecordCamera","(W) : ","ppkt data-----%p------",ppkt);
            if ((ppkt != (CdxMuxerPacketT *)0x0) && (ppkt->buf != (void *)0x0)) {
              sdk_log_tag_print(2,"RecordCamera","(W) : ","free ppkt->buf = %p",ppkt->buf);
              free(ppkt->buf);
            }
            sdk_log_tag_print(2,"RecordCamera","(W) : ","free pmg = %p",pmg);
            free(pmg);
            pmg = (media_msg_t *)0x0;
          }
          sdk_log_tag_print(2,"RecordCamera","(W) : ","release done-----------");
          pthread_mutex_lock((pthread_mutex_t *)&__this->mRecordFileMutex);
          pthread_cond_signal((pthread_cond_t *)&__this->mRecordFileCond);
          pthread_mutex_unlock((pthread_mutex_t *)&__this->mRecordFileMutex);
        }
        else {
          sdk_log_tag_print(1,"RecordCamera","(E) : ","xxxrecord __timxxer_cb timeout  id=%d",
                            __this->mCameraId);
          free(mesg);
          pthread_mutex_lock((pthread_mutex_t *)&__this->mRecordFileMutex);
          pthread_cond_signal((pthread_cond_t *)&__this->mRecordFileCond);
          pthread_mutex_unlock((pthread_mutex_t *)&__this->mRecordFileMutex);
        }
      }
    }
    else if (*(int *)((long)sig.sival_ptr + 0xcaeac) == *(int *)((long)sig.sival_ptr + 0xca990) + -1
            ) {
      sdk_log_tag_print(2,"RecordCamera","(W) : ","__timer_cb is %d",
                        *(undefined4 *)((long)sig.sival_ptr + 0xcaeac));
      __this->mNeedNewFile = 1;
    }
  }
  return;
}

