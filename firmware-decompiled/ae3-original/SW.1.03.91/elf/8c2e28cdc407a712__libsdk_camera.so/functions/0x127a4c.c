// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: android::V4L2CameraDevice::previewThread
// address: 0x127a4c
// body: available
// range: 0x127a4c-0x12838b inclusive
// range: 0x1283a0-0x1283ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool previewThread(V4L2CameraDevice * this) */

bool __thiscall android::V4L2CameraDevice::previewThread(V4L2CameraDevice *this)

{
  bool bVar1;
  int32_t iVar2;
  long *frame;
  int extraout_w1;
  int extraout_w1_00;
  int __in_chrg;
  V4L2CameraDevice *this_local;
  V4L2BUF_t tempBuffer;
  Autolock locker;
  V4L2BUF_t *pbuf;
  
  frame = OSAL_Dequeue((OSAL_QUEUE *)&this->mQueueBufferPreview);
  if (frame == (long *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&this->mPreviewMutex);
    pthread_cond_wait((pthread_cond_t *)&this->mPreviewCond,(pthread_mutex_t *)&this->mPreviewMutex)
    ;
    pthread_mutex_unlock((pthread_mutex_t *)&this->mPreviewMutex);
  }
  else {
    if (this->mCurAvailBufferCnt < 4) {
      sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ",
                        "previewThread thread v4l2 [%s] cnt[%d] buf ID %d refCnt %d",
                        &this->mV4l2Info,this->mCurAvailBufferCnt,(int)frame[5],
                        this->mV4l2buf[(int)frame[5]].refCnt);
    }
    Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
    if (((this->mMapMem).mem[(int)frame[5]] == (void *)0x0) ||
       ((*frame == 0 && (this->mCaptureFormat != 0x34363248)))) {
                    /* try { // try from 00127bc0 to 00128377 has its CatchHandler @ 0012838c */
      sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","preview buffer have been released...");
      __in_chrg = extraout_w1;
    }
    else {
      if (this->mWaterMarkDispMode == 1) {
        addWaterMark(this,(uchar *)frame[2],(int32_t)frame[4],*(int32_t *)((long)frame + 0x24));
      }
      pthread_mutex_lock((pthread_mutex_t *)&this->mCaptureMutex);
      iVar2 = CallbackNotifier::isMessageEnabled(this->mCallbackNotifier,0x20);
      if ((iVar2 == 0) ||
         (bVar1 = CallbackNotifier::isVideoRecordingEnabled(this->mCallbackNotifier), !bVar1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        CallbackNotifier::onNextFrameAvailable(this->mCallbackNotifier,frame,this->mUseHwEncoder,-1)
        ;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
      iVar2 = CallbackNotifier::isMessageEnabled(this->mCallbackNotifier,0x10);
      if (iVar2 != 0) {
        if ((this->mCameraType == 0) && (0x780 < this->mFrameWidth)) {
          (this->mV4l2CameraMemops).vir = frame[2];
          (this->mV4l2CameraMemops).size = (this->mFrameWidth * this->mFrameHeight * 3) / 2;
          flushCache(2,this,0);
          g2dScale(this->mV4l2G2DHandle,*frame,this->mFrameWidth,this->mFrameHeight,
                   this->mV4l2_G2dAddrPhy,0x280,0x1e0);
          memcpy(&tempBuffer,frame,0x90);
          tempBuffer.width = 0x280;
          tempBuffer.height = 0x1e0;
          tempBuffer.addrVirY = this->mV4l2_G2dAddrVir;
          tempBuffer.addrPhyY = this->mV4l2_G2dAddrPhy;
          PreviewWindow::onNextFrameAvailable
                    (this->mPreviewWindow,&tempBuffer,this->mCameraFlipStatus,false);
        }
        else if ((this->mNeedHalfFrameRate == true) && (this->mShouldPreview == false)) {
          this->mShouldPreview = this->mShouldPreview == false;
        }
        else {
          if (this->mCaptureFormat == 0x56595559) {
            (this->mV4l2CameraMemops).vir = (long)(this->mVideoBuffer).buf_vir_addr[(int)frame[5]];
            (this->mV4l2CameraMemops).size = (this->mFrameWidth * this->mFrameHeight * 3) / 2;
            flushCache(2,this,0);
            YUYVToNV21((this->mMapMem).mem[(int)frame[5]],
                       (void *)(long)(this->mVideoBuffer).buf_vir_addr[(int)frame[5]],
                       this->mFrameWidth,this->mFrameHeight);
            flushCache(2,this,0);
          }
          if ((this->mCaptureFormat == 0x47504a4d) || (this->mCaptureFormat == 0x34363248)) {
            if (this->mDecoder == (VideoDecoder *)0x0) {
              sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","mDecoder==NULL,init again");
              Libve_init2(&this->mDecoder,(VideoStreamInfo *)&this->mVideoInfo,
                          (VConfig *)&this->mVideoConf);
            }
            (this->mDataInfo).nLength = *(int32_t *)((long)frame + 0x84);
            (this->mDataInfo).nPts = this->mCurFrameTimestamp / 1000;
            (this->mV4l2CameraMemops).vir = (long)(this->mVideoBuffer).buf_vir_addr[(int)frame[5]];
            (this->mV4l2CameraMemops).size = (this->mFrameWidth * this->mFrameHeight * 3) / 2;
            flushCache(2,this,0);
            Libve_dec2(&this->mDecoder,(this->mMapMem).mem[(int)frame[5]],
                       (void *)(long)(this->mVideoBuffer).buf_vir_addr[(int)frame[5]],
                       (VideoStreamInfo *)&this->mVideoInfo,(VideoStreamDataInfo *)&this->mDataInfo,
                       (VConfig *)&this->mVideoConf,(dma_mem_des_t *)this);
            (this->mV4l2CameraMemops).vir = (long)(this->mVideoBuffer).buf_vir_addr[(int)frame[5]];
            (this->mV4l2CameraMemops).size = (this->mFrameWidth * this->mFrameHeight * 3) / 2;
            flushCache(2,this,0);
          }
          if (((this->mCaptureFormat == 0x56595559) || (this->mCaptureFormat == 0x47504a4d)) ||
             (this->mCaptureFormat == 0x34363248)) {
            memcpy(&tempBuffer,frame,0x90);
            tempBuffer.addrVirY = (uint64_t)(this->mVideoBuffer).buf_vir_addr[(int)frame[5]];
            tempBuffer.addrPhyY = (uint64_t)(this->mVideoBuffer).buf_phy_addr[(int)frame[5]];
            tempBuffer.width = this->mFrameWidth;
            tempBuffer.height = this->mFrameHeight;
            tempBuffer.index = (int32_t)frame[5];
            tempBuffer.timeStamp = this->mCurFrameTimestamp;
            tempBuffer.crop_rect.left = (int32_t)frame[7];
            tempBuffer.crop_rect.top = *(int32_t *)((long)frame + 0x3c);
            tempBuffer.crop_rect.width = (int32_t)frame[8];
            tempBuffer.crop_rect.height = *(int32_t *)((long)frame + 0x44);
            tempBuffer.format = (int32_t)frame[9];
            tempBuffer.bytesused = *(uint32_t *)((long)frame + 0x84);
            PreviewWindow::onNextFrameAvailable
                      (this->mPreviewWindow,&tempBuffer,this->mCameraFlipStatus,false);
          }
          else {
            (this->mV4l2CameraMemops).vir = frame[2];
            (this->mV4l2CameraMemops).size = (this->mFrameWidth * this->mFrameHeight * 3) / 2;
            flushCache(2,this,0);
            PreviewWindow::onNextFrameAvailable
                      (this->mPreviewWindow,frame,this->mCameraFlipStatus,false);
          }
        }
      }
      releasePreviewFrame(this,(int32_t)frame[5]);
      __in_chrg = extraout_w1_00;
    }
    Mutex::Autolock::~Autolock(&locker,__in_chrg);
  }
  return true;
}

