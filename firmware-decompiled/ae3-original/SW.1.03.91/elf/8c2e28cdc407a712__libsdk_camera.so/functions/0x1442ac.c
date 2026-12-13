// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: RecordCamera::dataCallbackTimestamp
// address: 0x1442ac
// body: available
// range: 0x1442ac-0x1445c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t dataCallbackTimestamp(RecordCamera * this, nsecs_t timestamp,
   int32_t msgType, char * dataPtr, void * user) */

status_t __thiscall
RecordCamera::dataCallbackTimestamp
          (RecordCamera *this,nsecs_t timestamp,int32_t msgType,char *dataPtr,void *user)

{
  int iVar1;
  status_t sVar2;
  undefined8 *data;
  void *user_local;
  char *dataPtr_local;
  int32_t msgType_local;
  nsecs_t timestamp_local;
  RecordCamera *this_local;
  VencHeaderData sps_pps_data;
  timeval lRunTimeEnd;
  CdxMuxerPacketT pkt;
  media_msg_t *mesg;
  longlong time3;
  longlong time2;
  longlong time1;
  int32_t ret;
  int32_t isKeyframe;
  
  isKeyframe = 0;
  memset(&pkt,0,0x30);
  if (this->can_deliver_rtspdata != 0) {
    ::RecordCamera::encode_rtsp((V4L2BUF_t *)this,dataPtr,(int *)0x0,(void *)0x0,(int)user);
  }
  if (this->mCaptureFmt != 0x34363248) {
    gettimeofday((timeval *)&lRunTimeEnd,(__timezone_ptr_t)0x0);
    iVar1 = ::RecordCamera::encode((V4L2BUF_t *)this,dataPtr,(int *)&pkt,(void *)0x0);
    if (iVar1 < 0) {
      return -1;
    }
    isKeyframe = (int32_t)(iVar1 == 1);
    gettimeofday((timeval *)&lRunTimeEnd,(__timezone_ptr_t)0x0);
  }
  if (this->usrDatCb != (usr_data_cb)0x0) {
    if (this->sps_pps_flag == 0) {
      this->sps_pps_flag = 1;
      VideoEncGetParameter(this->pRecVideoEnc,0x101,&sps_pps_data);
      (*this->usrDatCb)(0,(char *)sps_pps_data.pBuffer,sps_pps_data.nLength,this->mCbUserDat);
    }
    (*this->usrDatCb)(0,pkt.buf,pkt.buflen,this->mCbUserDat);
  }
  data = malloc(0x130);
  if (data == (undefined8 *)0x0) {
    sdk_log_tag_print(1,"RecordCamera","(E) : ","encode fail");
    sVar2 = -1;
  }
  else {
    data[4] = pkt.buf;
    data[5] = CONCAT44(pkt._12_4_,pkt.buflen);
    data[6] = pkt.pts;
    data[7] = pkt.duration;
    data[8] = pkt._32_8_;
    data[9] = pkt._40_8_;
    data[2] = timestamp;
    data[3] = user;
    *data = 0x30;
    data[1] = (long)msgType;
    *(int32_t *)(data + 0x24) = isKeyframe;
    iVar1 = OSAL_Queue((OSAL_QUEUE *)&this->mQueueBufferRecordFile,data);
    if (iVar1 == 0) {
      pthread_mutex_lock((pthread_mutex_t *)&this->mRecordFileMutex);
      pthread_cond_signal((pthread_cond_t *)&this->mRecordFileCond);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mRecordFileMutex);
      sVar2 = 0;
    }
    else {
      this->mVideoRecordQueueErr = this->mVideoRecordQueueErr + 1;
      free(pkt.buf);
      free(data);
      pthread_mutex_lock((pthread_mutex_t *)&this->mRecordFileMutex);
      pthread_cond_signal((pthread_cond_t *)&this->mRecordFileCond);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mRecordFileMutex);
      sVar2 = -0x7ffffffe;
    }
  }
  return sVar2;
}

