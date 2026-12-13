// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: AutAudioEnc::AutAudioEncThread
// address: 0x102cf0
// body: available
// range: 0x102cf0-0x10339f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 627d3f865a8d59d1dcd13fc3e89dfe65f74ec733e0b2b765ab709fde159c428d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool AutAudioEncThread(AutAudioEnc * this) */

bool __thiscall AutAudioEnc::AutAudioEncThread(AutAudioEnc *this)

{
  bool bVar1;
  int iVar2;
  status_t sVar3;
  ulong *__ptr;
  ulong uVar4;
  ulong uVar5;
  char *__ptr_00;
  AutAudioEnc *this_local;
  AudioEncOutBuffer bufInfo;
  CdxMuxerPacketT pkt;
  media_msg_t *pkmsg;
  char *pcm_buf;
  int32_t pcm_size;
  media_msg_t *datmsg;
  bool rt;
  int32_t ret;
  
  if (this->mAudioThreadState == RECORD_STATE_STARTED) {
    __ptr = (ulong *)OSAL_Dequeue(&this->mQueueBufferAudioEnc);
    if (__ptr == (ulong *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)&this->mAudioEncMutex);
      pthread_cond_wait((pthread_cond_t *)&this->mAudioEncCond,
                        (pthread_mutex_t *)&this->mAudioEncMutex);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mAudioEncMutex);
      bVar1 = true;
    }
    else if ((__ptr == (ulong *)0x0) || (__ptr[0x25] != 0)) {
      uVar4 = *__ptr;
      uVar5 = __ptr[0x25];
      memset(&pkt,0,0x30);
      iVar2 = WriteAudioStreamBuffer(this->pAudioEncode,uVar5,uVar4 & 0xffffffff);
      if (iVar2 < 0) {
        sdk_log_tag_print(1,"AudioEnc","(E) : ","-ERROR--WriteAudioStreamBuffer--ret=%d",iVar2);
        if (__ptr != (ulong *)0x0) {
          free((void *)__ptr[0x25]);
          free(__ptr);
        }
        bVar1 = true;
      }
      else {
        iVar2 = EncodeAudioStream(this->pAudioEncode);
        if (iVar2 == 0) {
          iVar2 = RequestAudioFrameBuffer
                            (this->pAudioEncode,&bufInfo,&bufInfo.len,&bufInfo.pts,&bufInfo.bufId);
          if (iVar2 < 0) {
            sdk_log_tag_print(1,"AudioEnc","(E) : ","-ERROR--RequestAudioFrameBuffer--ret=%d",iVar2)
            ;
            if (__ptr != (ulong *)0x0) {
              free((void *)__ptr[0x25]);
              free(__ptr);
            }
            bVar1 = true;
          }
          else if ((uint)uVar4 < bufInfo.len) {
            sdk_log_tag_print(1,"AudioEnc","(E) : ",
                              "-ERROR----outlen=%d outp=%p pkt.buf=%p inlen=%d ret=%d",bufInfo.len,
                              bufInfo.pBuf,pkt.buf,uVar4 & 0xffffffff,iVar2);
            ReturnAudioFrameBuffer
                      (this->pAudioEncode,bufInfo.pBuf,bufInfo.len,bufInfo.pts,bufInfo.bufId);
            if (__ptr != (ulong *)0x0) {
              free((void *)__ptr[0x25]);
              free(__ptr);
            }
            bVar1 = true;
          }
          else {
            pkt.buflen = bufInfo.len;
            pkt.length = bufInfo.len;
            pkt.buf = malloc((ulong)bufInfo.len);
            memcpy(pkt.buf,bufInfo.pBuf,(long)pkt.buflen);
            pkt.pts = bufInfo.pts;
            pkt.type = 1;
            pkt.streamIndex = 1;
            ReturnAudioFrameBuffer
                      (this->pAudioEncode,bufInfo.pBuf,bufInfo.len,bufInfo.pts,bufInfo.bufId);
            __ptr_00 = malloc(0x130);
            if (__ptr_00 == (char *)0x0) {
              if (__ptr != (ulong *)0x0) {
                free((void *)__ptr[0x25]);
                free(__ptr);
              }
              bVar1 = true;
            }
            else {
              *(void **)(__ptr_00 + 0x20) = pkt.buf;
              *(ulong *)(__ptr_00 + 0x28) = CONCAT44(pkt._12_4_,pkt.buflen);
              *(cdx_int64 *)(__ptr_00 + 0x30) = pkt.pts;
              *(cdx_int64 *)(__ptr_00 + 0x38) = pkt.duration;
              *(ulong *)(__ptr_00 + 0x40) = CONCAT44(pkt.length,pkt.type);
              *(ulong *)(__ptr_00 + 0x48) = CONCAT44(pkt._44_4_,pkt.streamIndex);
              *(ulong *)(__ptr_00 + 0x10) = __ptr[2];
              if (__ptr != (ulong *)0x0) {
                free((void *)__ptr[0x25]);
                free(__ptr);
              }
              __ptr_00[0] = '0';
              __ptr_00[1] = '\0';
              __ptr_00[2] = '\0';
              __ptr_00[3] = '\0';
              __ptr_00[4] = '\0';
              __ptr_00[5] = '\0';
              __ptr_00[6] = '\0';
              __ptr_00[7] = '\0';
              __ptr_00[8] = '\x01';
              __ptr_00[9] = '\0';
              __ptr_00[10] = '\0';
              __ptr_00[0xb] = '\0';
              __ptr_00[0xc] = '\0';
              __ptr_00[0xd] = '\0';
              __ptr_00[0xe] = '\0';
              __ptr_00[0xf] = '\0';
              if (this->usrDatCb == (usr_data_cb)0x0) {
                free(pkt.buf);
                free(__ptr_00);
              }
              else {
                sVar3 = (*this->usrDatCb)(1,__ptr_00,0x130,this->mCbUserDat);
                if (sVar3 != 0) {
                  this->mAudioRecordQueueErr = this->mAudioRecordQueueErr + 1;
                  free(pkt.buf);
                  free(__ptr_00);
                }
              }
              bVar1 = true;
            }
          }
        }
        else if (iVar2 == -2) {
          sdk_log_tag_print(1,"AudioEnc","(E) : ","audio encode ERR_AUDIO_ENC_ABSEND");
          if (__ptr != (ulong *)0x0) {
            free((void *)__ptr[0x25]);
            free(__ptr);
          }
          bVar1 = true;
        }
        else if (iVar2 == -1) {
          sdk_log_tag_print(1,"AudioEnc","(E) : ","audio encode ERR_AUDIO_ENC_UNKNOWN");
          if (__ptr != (ulong *)0x0) {
            free((void *)__ptr[0x25]);
            free(__ptr);
          }
          bVar1 = true;
        }
        else if ((iVar2 == 1) || (iVar2 == 2)) {
          sdk_log_tag_print(1,"AudioEnc","(E) : ","audio encode ERR_AUDIO_ENC_PCMUNDERFLOW");
          if (__ptr != (ulong *)0x0) {
            free((void *)__ptr[0x25]);
            free(__ptr);
          }
          usleep(10000);
          bVar1 = true;
        }
        else {
          sdk_log_tag_print(1,"AudioEnc","(E) : ","unkown ret(%d)",iVar2);
          if (__ptr != (ulong *)0x0) {
            free((void *)__ptr[0x25]);
            free(__ptr);
          }
          bVar1 = true;
        }
      }
    }
    else {
      free(__ptr);
      pthread_mutex_lock((pthread_mutex_t *)&this->mAudioEncMutex);
      pthread_cond_wait((pthread_cond_t *)&this->mAudioEncCond,
                        (pthread_mutex_t *)&this->mAudioEncMutex);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mAudioEncMutex);
      bVar1 = true;
    }
  }
  else if (this->mAudioThreadState == RECORD_STATE_PAUSED) {
    dropQueue(this);
    pthread_mutex_lock((pthread_mutex_t *)&this->mAudioEncMutex);
    pthread_cond_wait((pthread_cond_t *)&this->mAudioEncCond,
                      (pthread_mutex_t *)&this->mAudioEncMutex);
    sdk_log_tag_print(4,"AudioEnc","(V) : ","--AutAudioEncThread----change to---%d",
                      this->mAudioThreadState);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mAudioEncMutex);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

