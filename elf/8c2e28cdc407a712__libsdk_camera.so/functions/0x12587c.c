// 功能：V4L2CameraDevice：启动 Device。
// rea decompile_all
// name: android::V4L2CameraDevice::startDevice
// address: 0x12587c
// body: available
// range: 0x12587c-0x125bf7 inclusive
// range: 0x125c0c-0x125c17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t startDevice(V4L2CameraDevice * this, int32_t width, int32_t
   height, uint32_t pix_fmt, bool video_hint) */

status_t __thiscall
android::V4L2CameraDevice::startDevice
          (V4L2CameraDevice *this,int32_t width,int32_t height,uint32_t pix_fmt,bool video_hint)

{
  bool bVar1;
  int32_t iVar2;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int extraout_w1_04;
  int extraout_w1_05;
  int extraout_w1_06;
  int extraout_w1_07;
  int __in_chrg;
  status_t sVar3;
  bool video_hint_local;
  uint32_t pix_fmt_local;
  int32_t height_local;
  int32_t width_local;
  V4L2CameraDevice *this_local;
  int32_t buf_cnt;
  Autolock locker;
  int32_t ret;
  
  sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","%s, wxh: %dx%d, fmt: %d","startDevice",width,
                    height,pix_fmt);
  Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
  bVar1 = isConnected(this);
  if (bVar1) {
    bVar1 = isStarted(this);
    if (bVar1) {
      sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","%s: camera device is already started.",
                        "startDevice");
      sVar3 = 0x16;
      __in_chrg = extraout_w1_00;
    }
    else {
      this->mVideoFormat = pix_fmt;
      this->mCurrentV4l2buf = (V4L2BUF_t *)0x0;
      this->mVideoHint = video_hint;
      this->mCanBeDisconnected = false;
      iVar2 = v4l2SetVideoParams(this,width,height,pix_fmt);
      if (iVar2 < 0) {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ",
                          "error:v4l2SetVideoParams failed,check if the video is online pls!");
        sVar3 = 0x16;
        __in_chrg = extraout_w1_01;
      }
      else {
        v4l2setCaptureParams(this);
        if (this->mTakePictureState == TAKE_PICTURE_NORMAL) {
          buf_cnt = 1;
        }
        else {
          buf_cnt = 8;
        }
        iVar2 = v4l2ReqBufs(this,&buf_cnt);
        if (iVar2 == 0) {
          this->mBufferCnt = buf_cnt;
          this->mCurAvailBufferCnt = this->mBufferCnt;
          iVar2 = v4l2QueryBuf(this);
          if (iVar2 == 0) {
            if ((this->mCameraManager == (CameraManager *)0x0) ||
               (bVar1 = CameraManager::isOviewEnable(this->mCameraManager), !bVar1)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              android::CameraManager::setFrameSize
                        ((int)this->mCameraManager,(this->mV4l2Info).device_id,this->mFrameWidth);
            }
            iVar2 = v4l2StartStreaming(this);
            if (iVar2 == 0) {
              this->mCameraDeviceState = STATE_STARTED;
              this->mContinuousPictureAfter = 100000;
              this->mFaceDectectAfter = 0x1046a;
              __in_chrg = 0xa2c2;
              this->mPreviewAfter = 0xa2c2;
              sVar3 = 0;
            }
            else {
              __in_chrg = extraout_w1_06;
              if (this->mCameraFd != 0) {
                close(this->mCameraFd);
                this->mCameraFd = 0;
                __in_chrg = extraout_w1_07;
              }
              sVar3 = 0x16;
            }
          }
          else {
            __in_chrg = extraout_w1_04;
            if (this->mCameraFd != 0) {
              close(this->mCameraFd);
              this->mCameraFd = 0;
              __in_chrg = extraout_w1_05;
            }
            sVar3 = 0x16;
          }
        }
        else {
          __in_chrg = extraout_w1_02;
          if (this->mCameraFd != 0) {
            close(this->mCameraFd);
            this->mCameraFd = 0;
            __in_chrg = extraout_w1_03;
          }
          sVar3 = 0x16;
        }
      }
    }
  }
  else {
                    /* try { // try from 00125940 to 00125b9b has its CatchHandler @ 00125bf8 */
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","%s: camera device is not connected.",
                      "startDevice");
    sVar3 = 0x16;
    __in_chrg = extraout_w1;
  }
  Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return sVar3;
}

