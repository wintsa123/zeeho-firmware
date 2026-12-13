// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: android::V4L2CameraDevice::captureThread
// address: 0x12692c
// body: available
// range: 0x12692c-0x127a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool captureThread(V4L2CameraDevice * this) */

bool __thiscall android::V4L2CameraDevice::captureThread(V4L2CameraDevice *this)

{
  uint32_t uVar1;
  bool bVar2;
  int32_t iVar3;
  int iVar4;
  nsecs_t nVar5;
  ulong uVar6;
  ulong uVar7;
  V4L2CameraDevice *this_local;
  v4l2_buffer buf;
  V4L2BUF_t v4l2_buf;
  int32_t frame_size;
  uint32_t vir_addr;
  uint32_t phy_addr;
  float heightRate;
  float widthRate;
  int32_t ret;
  int32_t i;
  
  pthread_mutex_lock((pthread_mutex_t *)&this->mCaptureMutex);
  if (this->mCaptureThreadState == CAPTURE_STATE_PAUSED) {
    singalDisconnect(this);
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","capture thread paused");
    pthread_cond_wait((pthread_cond_t *)&this->mCaptureCond,(pthread_mutex_t *)&this->mCaptureMutex)
    ;
  }
  if (this->mCaptureThreadState == CAPTURE_STATE_EXIT) {
    singalDisconnect(this);
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","capture thread exit");
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
    return false;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
  iVar3 = v4l2WaitCameraReady(this);
  pthread_mutex_lock((pthread_mutex_t *)&this->mCaptureMutex);
  if ((this->mCaptureThreadState == CAPTURE_STATE_PAUSED) ||
     (this->mCaptureThreadState == CAPTURE_STATE_EXIT)) {
    singalDisconnect(this);
    sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","should stop capture now");
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
    return false;
  }
  if (iVar3 != 0) {
    sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","wait v4l2 buffer time out %s",&this->mV4l2Info)
    ;
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
    CallbackNotifier::onCameraDeviceError(this->mCallbackNotifier,1);
    iVar4 = OSAL_GetElemNum((OSAL_QUEUE *)&this->mQueueBufferPreview);
    sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","preview queue has %d items.",iVar4);
    return false;
  }
  memset(&buf,0,0x58);
  iVar3 = getPreviewFrame(this,&buf);
  if (iVar3 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
    usleep(10000);
    return iVar3 != 0;
  }
  this->mCurAvailBufferCnt = this->mCurAvailBufferCnt + -1;
  if (this->mCurAvailBufferCnt < 5) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","CID %s mCurAvailBufferCnt =%d",&this->mV4l2Info
                      ,this->mCurAvailBufferCnt);
    for (i = 0; i < 8; i = i + 1) {
      sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","now buffer stat bufidx=%d,bufrefcnt=%d",i,
                        this->mV4l2buf[i].refCnt);
    }
    this->mStatisicsIndex = 0;
  }
  else if ((this->mNeedHalfFrameRate != false) &&
          (this->mStatisicsIndex = this->mStatisicsIndex + 1, 0x3b < this->mStatisicsIndex)) {
    this->mNeedHalfFrameRate = false;
  }
  nVar5 = systemTime(1);
  this->mCurFrameTimestamp = nVar5;
  if (this->mLastZoom != this->mNewZoom) {
    if (((this->mIsThumbUsedForVideo == false) ||
        ((float)this->mFrameWidth / (float)this->mVideoWidth <= 4.0)) ||
       ((float)this->mFrameHeight / (float)this->mVideoHeight <= 4.0)) {
      calculateCrop(&this->mRectCrop,this->mNewZoom,this->mMaxZoom,this->mFrameWidth,
                    this->mFrameHeight);
    }
    else {
      calculateCrop(&this->mRectCrop,this->mNewZoom,this->mMaxZoom,this->mFrameWidth / 2,
                    this->mFrameHeight / 2);
    }
    CameraHardware::setNewCrop(this->mCameraHardware,&this->mRectCrop);
    if ((this->mV4l2Info).fast_picture_mode != false) {
      calculateCrop(&this->mThumbRectCrop,this->mNewZoom,this->mMaxZoom,this->mThumbWidth,
                    this->mThumbHeight);
    }
    this->mLastZoom = this->mNewZoom;
    if (this->mCameraType == 2) {
      (this->mThumbRectCrop).super_ARect.left = 0;
      (this->mThumbRectCrop).super_ARect.top = 0;
      (this->mThumbRectCrop).super_ARect.right = 0x2cf;
      (this->mThumbRectCrop).super_ARect.bottom = 0x1df;
    }
    if (this->mCameraType == 3) {
      (this->mThumbRectCrop).super_ARect.left = 0;
      (this->mThumbRectCrop).super_ARect.top = 0;
      (this->mThumbRectCrop).super_ARect.right = 0x2cf;
      (this->mThumbRectCrop).super_ARect.bottom = 0x23f;
    }
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","CROP: [%d, %d, %d, %d]",
                      (this->mRectCrop).super_ARect.left,(this->mRectCrop).super_ARect.top,
                      (this->mRectCrop).super_ARect.right,(this->mRectCrop).super_ARect.bottom);
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","thumb CROP: [%d, %d, %d, %d]",
                      (this->mThumbRectCrop).super_ARect.left,(this->mThumbRectCrop).super_ARect.top
                      ,(this->mThumbRectCrop).super_ARect.right,
                      (this->mThumbRectCrop).super_ARect.bottom);
  }
  v4l2_buf.addrVirY = (uint64_t)(this->mMapMem).mem[buf.index];
  v4l2_buf.dmafd = (this->mMapMem).dmafd[buf.index];
  v4l2_buf.width = this->mFrameWidth;
  v4l2_buf.height = this->mFrameHeight;
  v4l2_buf.addrPhyY = (uint64_t)buf.m.offset;
  if (this->mCameraType == 0) {
    if (buf.memory == 2) {
      (this->mV4l2CameraMemops).vir = v4l2_buf.addrVirY;
      allocVir2phy(2,this,0);
      v4l2_buf.addrPhyY = (this->mV4l2CameraMemops).phy;
      v4l2_buf.dmafd = (this->mV4l2CameraMemops).ion_buffer.fd_data.aw_fd;
    }
    else {
      v4l2_buf.addrPhyY = (uint64_t)*(uint *)(CONCAT44(buf.m.userptr._4_4_,buf.m.offset) + 8);
    }
  }
  if (this->mWaterMarkDispMode == 0) {
    addWaterMark(this,(uchar *)v4l2_buf.addrVirY,v4l2_buf.width,v4l2_buf.height);
  }
  v4l2_buf.index = buf.index;
  v4l2_buf.timeStamp = this->mCurFrameTimestamp;
  v4l2_buf.crop_rect.left = (this->mRectCrop).super_ARect.left;
  v4l2_buf.crop_rect.top = (this->mRectCrop).super_ARect.top;
  v4l2_buf.crop_rect.width =
       ((this->mRectCrop).super_ARect.right - (this->mRectCrop).super_ARect.left) + 1;
  v4l2_buf.crop_rect.height =
       ((this->mRectCrop).super_ARect.bottom - (this->mRectCrop).super_ARect.top) + 1;
  v4l2_buf.format = this->mCaptureFormat;
  v4l2_buf.bytesused = buf.bytesused;
  if ((this->mV4l2Info).fast_picture_mode == false) {
    v4l2_buf.isThumbAvailable = 0;
  }
  else {
    v4l2_buf.isThumbAvailable = 1;
    v4l2_buf.thumbUsedForPreview = 1;
    v4l2_buf.thumbUsedForPhoto = 0;
    v4l2_buf.thumbUsedForVideo = this->mIsThumbUsedForVideo != false;
    v4l2_buf.thumbAddrPhyY =
         (int)v4l2_buf.addrPhyY +
         ((int)((this->mFrameWidth + 0x1fU & 0xffffffe0) * this->mFrameHeight * 3) / 2 + 0xfffU &
         0xfffff000);
    v4l2_buf.thumbAddrVirY =
         (int)v4l2_buf.addrVirY +
         ((int)((this->mFrameWidth + 0x1fU & 0xffffffe0) * this->mFrameHeight * 3) / 2 + 0xfffU &
         0xfffff000);
    v4l2_buf.thumbWidth = this->mThumbWidth;
    v4l2_buf.thumbHeight = this->mThumbHeight;
    v4l2_buf.thumb_crop_rect.left = (this->mThumbRectCrop).super_ARect.left;
    v4l2_buf.thumb_crop_rect.top = (this->mThumbRectCrop).super_ARect.top;
    v4l2_buf.thumb_crop_rect.width =
         (this->mThumbRectCrop).super_ARect.right - (this->mThumbRectCrop).super_ARect.left;
    v4l2_buf.thumb_crop_rect.height =
         (this->mThumbRectCrop).super_ARect.bottom - (this->mThumbRectCrop).super_ARect.top;
    v4l2_buf.thumbFormat = this->mVideoFormat;
    if (this->mWaterMarkDispMode == 0) {
      addWaterMark(this,(uchar *)(ulong)v4l2_buf.thumbAddrVirY,v4l2_buf.thumbWidth,
                   v4l2_buf.thumbHeight);
    }
  }
  v4l2_buf.refCnt = 1;
  memcpy(this->mV4l2buf + v4l2_buf.index,&v4l2_buf,0x90);
  if (this->mCameraManager == (CameraManager *)0x0) {
    if ((this->mVideoHint != true) && (this->mTakePictureState != TAKE_PICTURE_NORMAL)) {
      this->mCurrentV4l2buf = this->mV4l2buf + v4l2_buf.index;
    }
    if (this->mTakePictureState == TAKE_PICTURE_NORMAL) {
      uVar6 = (this->mPicBuffer).addrPhyY;
      uVar7 = (this->mPicBuffer).addrVirY;
      uVar1 = this->mFrameWidth * this->mFrameHeight * 3 >> 1;
      if (0x2f7600 < (int)uVar1) {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ",
                          "picture buffer size(%d) is smaller than the frame buffer size(%d)",
                          0x2f7600,uVar1);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
        return false;
      }
      memcpy(&this->mPicBuffer,&v4l2_buf,0x90);
      (this->mPicBuffer).addrPhyY = uVar6 & 0xffffffff;
      (this->mPicBuffer).addrVirY = uVar7 & 0xffffffff;
      (this->mV4l2CameraMemops).vir = v4l2_buf.addrVirY;
      (this->mV4l2CameraMemops).size = uVar1;
      flushCache(2,this,0);
      memcpy((void *)(this->mPicBuffer).addrVirY,(void *)v4l2_buf.addrVirY,(long)(int)uVar1);
      flushCache(2,this,0);
      iVar4 = OSAL_Queue((OSAL_QUEUE *)&this->mQueueBufferPicture,&this->mPicBuffer);
      if (iVar4 == 0) {
        this->mIsPicCopy = true;
        this->mCaptureThreadState = CAPTURE_STATE_PAUSED;
        this->mTakePictureState = TAKE_PICTURE_NULL;
        pthread_cond_signal((pthread_cond_t *)&this->mPictureCond);
      }
      else {
        sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","picture queue full");
        pthread_cond_signal((pthread_cond_t *)&this->mPictureCond);
      }
    }
    else {
      iVar4 = OSAL_Queue((OSAL_QUEUE *)&this->mQueueBufferPreview,this->mV4l2buf + v4l2_buf.index);
      if (iVar4 == 0) {
        this->mV4l2buf[v4l2_buf.index].refCnt = this->mV4l2buf[v4l2_buf.index].refCnt + 1;
        pthread_cond_signal((pthread_cond_t *)&this->mPreviewCond);
        if (this->mCurAvailBufferCnt < 4) {
          sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ",
                            "capture thread 2028 v4l2 buf ID %d refCnt %d",v4l2_buf.index,
                            this->mV4l2buf[v4l2_buf.index].refCnt);
        }
        if ((this->mTakePictureState == TAKE_PICTURE_FAST) ||
           (this->mTakePictureState == TAKE_PICTURE_RECORD)) {
          if (((this->mV4l2Info).fast_picture_mode != false) && (buf.reserved == 0xffffffff))
          goto LAB_00127a24;
          iVar4 = OSAL_Queue((OSAL_QUEUE *)&this->mQueueBufferPicture,
                             this->mV4l2buf + v4l2_buf.index);
          if (iVar4 != 0) {
            sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","picture queue full");
            pthread_cond_signal((pthread_cond_t *)&this->mPictureCond);
            goto LAB_00127a24;
          }
          this->mV4l2buf[v4l2_buf.index].refCnt = this->mV4l2buf[v4l2_buf.index].refCnt + 1;
          sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","capture thread 2068 ID %d refCnt %d",
                            v4l2_buf.index,this->mV4l2buf[v4l2_buf.index].refCnt);
          this->mTakePictureState = TAKE_PICTURE_NULL;
          this->mIsPicCopy = false;
          pthread_cond_signal((pthread_cond_t *)&this->mPictureCond);
        }
        if (this->mTakePictureState == TAKE_PICTURE_SMART) {
          iVar4 = OSAL_Queue((OSAL_QUEUE *)&this->mQueueBufferPicture,
                             this->mV4l2buf + v4l2_buf.index);
          if (iVar4 != 0) {
            sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","picture queue full");
            pthread_cond_signal((pthread_cond_t *)&this->mSmartPictureCond);
            goto LAB_00127a24;
          }
          this->mV4l2buf[v4l2_buf.index].refCnt = this->mV4l2buf[v4l2_buf.index].refCnt + 1;
          sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","capture thread 2088 ID %d refCnt %d",
                            v4l2_buf.index,this->mV4l2buf[v4l2_buf.index].refCnt);
          this->mIsPicCopy = false;
          pthread_cond_signal((pthread_cond_t *)&this->mSmartPictureCond);
        }
        if (((this->mTakePictureState == TAKE_PICTURE_CONTINUOUS) ||
            (this->mTakePictureState == TAKE_PICTURE_CONTINUOUS_FAST)) &&
           (bVar2 = isContinuousPictureTime(this), bVar2)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          iVar4 = OSAL_Queue((OSAL_QUEUE *)&this->mQueueBufferPicture,
                             this->mV4l2buf + v4l2_buf.index);
          if (iVar4 == 0) {
            this->mV4l2buf[v4l2_buf.index].refCnt = this->mV4l2buf[v4l2_buf.index].refCnt + 1;
            sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ",
                              "capture thread 2110 cid =%d ID %d refCnt %d",
                              (this->mV4l2Info).device_id,v4l2_buf.index,
                              this->mV4l2buf[v4l2_buf.index].refCnt);
            this->mIsPicCopy = false;
            pthread_cond_signal((pthread_cond_t *)&this->mContinuousPictureCond);
          }
          else {
            pthread_cond_signal((pthread_cond_t *)&this->mContinuousPictureCond);
          }
        }
      }
      else {
        sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","preview queue full");
      }
    }
  }
  else {
    bVar2 = CameraManager::isOviewEnable(this->mCameraManager);
    if (bVar2) {
      android::CameraManager::queueCameraBuf
                ((int)this->mCameraManager,(V4L2BUF_t *)(ulong)(uint)(this->mV4l2Info).device_id);
    }
  }
LAB_00127a24:
  pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
  releasePreviewFrame(this,v4l2_buf.index);
  return true;
}

