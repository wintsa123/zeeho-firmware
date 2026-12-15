// 功能：功能未能确认；可见对 Mutex::Autolock::Autolock、CameraParameters::getInt 的调用。
// rea decompile_all
// name: android::CameraHardware::doTakePicture
// address: 0x13dccc
// body: available
// range: 0x13dccc-0x13e323 inclusive
// range: 0x13e338-0x13e343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t doTakePicture(CameraHardware * this) */

status_t __thiscall android::CameraHardware::doTakePicture(CameraHardware *this)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  status_t sVar4;
  char *pcVar5;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int extraout_w1_04;
  int extraout_w1_05;
  int extraout_w1_06;
  int extraout_w1_07;
  int extraout_w1_08;
  int extraout_w1_09;
  CameraHardware *this_local;
  uint32_t org_fmt;
  int32_t frame_height;
  int32_t frame_width;
  int32_t pic_height;
  int32_t pic_width;
  Autolock locker;
  status_t res;
  bool preview_on;
  char *pix_fmt;
  bool fast_picture_mode;
  char *cur_picture_mode;
  bool video_hint;
  char *valstr;
  int32_t number;
  int32_t jpeg_rotate;
  int32_t jpeg_quality;
  
  Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
                    /* try { // try from 0013dd04 to 0013e30f has its CatchHandler @ 0013e324 */
  jpeg_quality = CameraParameters::getInt(&this->mParameters,"jpeg-quality");
  if (jpeg_quality < 1) {
    jpeg_quality = 0x5a;
  }
  jpeg_rotate = CameraParameters::getInt(&this->mParameters,"rotation");
  if (jpeg_rotate < 1) {
    jpeg_rotate = 0;
  }
  CameraParameters::getPictureSize(&this->mParameters,&pic_width,&pic_height);
  CallbackNotifier::setJpegQuality(&this->mCallbackNotifier,jpeg_quality);
  CallbackNotifier::setJpegRotate(&this->mCallbackNotifier,jpeg_rotate);
  CallbackNotifier::setPictureSize(&this->mCallbackNotifier,pic_width,pic_height);
  pcVar5 = CameraParameters::get(&this->mParameters,"recording-hint");
  iVar3 = strcmp(pcVar5,"true");
  if (iVar3 == 0) {
    iVar3 = strcmp(this->mCallingProcessName,"com.android.cts.stub");
    if (iVar3 != 0) {
      CallbackNotifier::setPictureSize
                (&this->mCallbackNotifier,this->mCaptureWidth,this->mCaptureHeight);
    }
    V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_RECORD);
    sVar4 = 0;
    iVar3 = extraout_w1;
    goto LAB_0013e314;
  }
  pcVar5 = CameraParameters::get(&this->mParameters,"picture-mode");
  if (pcVar5 != (char *)0x0) {
    iVar3 = strcmp(pcVar5,"continuous");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar5,"continuous-fast"), iVar3 == 0)) {
      number = 0;
      iVar3 = strcmp(pcVar5,"continuous");
      if (iVar3 == 0) {
        number = 0x28;
        V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_CONTINUOUS);
      }
      else {
        iVar3 = strcmp(pcVar5,"continuous-fast");
        if (iVar3 == 0) {
          number = 10;
          V4L2CameraDevice::setTakePictureState
                    (this->mV4L2CameraDevice,TAKE_PICTURE_CONTINUOUS_FAST);
        }
      }
      CallbackNotifier::setPictureSize(&this->mCallbackNotifier,pic_width,pic_height);
      CallbackNotifier::setContinuousPictureCnt(&this->mCallbackNotifier,number);
      CallbackNotifier::startContinuousPicture(&this->mCallbackNotifier);
      V4L2CameraDevice::setContinuousPictureCnt(this->mV4L2CameraDevice,number);
      V4L2CameraDevice::startContinuousPicture(this->mV4L2CameraDevice);
      sVar4 = 0;
      iVar3 = extraout_w1_00;
      goto LAB_0013e314;
    }
    iVar3 = strcmp(pcVar5,"blink");
    if (iVar3 == 0) {
      V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_SMART);
      V4L2CameraDevice::startSmartPicture(this->mV4L2CameraDevice);
      sVar4 = 0;
      iVar3 = extraout_w1_01;
      goto LAB_0013e314;
    }
    iVar3 = strcmp(pcVar5,"smile");
    if (iVar3 == 0) {
      V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_SMART);
      V4L2CameraDevice::startSmartPicture(this->mV4L2CameraDevice);
      sVar4 = 0;
      iVar3 = extraout_w1_02;
      goto LAB_0013e314;
    }
  }
  V4L2CameraDevice::setTakePictureCtrl(this->mV4L2CameraDevice);
  if (((this->mHardwareInfo).fast_picture_mode == false) || (this->mIsImageCaptureIntent == true)) {
    frame_width = pic_width;
    frame_height = pic_height;
    V4L2CameraDevice::tryFmtSize(this->mV4L2CameraDevice,&frame_width,&frame_height);
    if ((this->mCaptureWidth == frame_width) &&
       ((this->mCaptureHeight == frame_height && (this->mIsImageCaptureIntent != true)))) {
      sdk_log_tag_print(4,"CameraHardware","(V) : ",
                        "current capture size[%dx%d] is the same as picture size",frame_width,
                        frame_height);
      V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_FAST);
      sVar4 = 0;
      iVar3 = extraout_w1_04;
    }
    else {
      pcVar5 = CameraParameters::getPictureFormat(&this->mParameters);
      if ((this->mHardwareInfo).is_uvc == false) {
        org_fmt = 0x3231564e;
      }
      else {
        org_fmt = 0x3132564e;
      }
      bVar1 = PreviewWindow::isPreviewEnabled(&this->mPreviewWindow);
      if (bVar1) {
        (*this->_vptr_CameraHardware[0x20])(this);
      }
      bVar2 = V4L2CameraDevice::isStarted(this->mV4L2CameraDevice);
      if (bVar2) {
        sdk_log_tag_print(2,"CameraHardware","(W) : ","%s: Camera device is started","doTakePicture"
                         );
        V4L2CameraDevice::stopDeliveringFrames(this->mV4L2CameraDevice);
        V4L2CameraDevice::stopDevice(this->mV4L2CameraDevice);
      }
      V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_NORMAL);
      this->mCaptureWidth = frame_width;
      this->mCaptureHeight = frame_height;
      org_fmt = 0x3132564e;
      sdk_log_tag_print(5,"CameraHardware","(D) : ","Starting camera: %dx%d -> %.4s(%s)",
                        this->mCaptureWidth,this->mCaptureHeight,&org_fmt,pcVar5);
      sVar4 = V4L2CameraDevice::startDevice
                        (this->mV4L2CameraDevice,this->mCaptureWidth,this->mCaptureHeight,org_fmt,
                         false);
      if (sVar4 == 0) {
        sVar4 = V4L2CameraDevice::startDeliveringFrames(this->mV4L2CameraDevice);
        iVar3 = extraout_w1_07;
        if (sVar4 != 0) {
          V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_NULL);
          iVar3 = extraout_w1_08;
          if (bVar1) {
            (*this->_vptr_CameraHardware[0x1f])(this);
            iVar3 = extraout_w1_09;
          }
        }
        sVar4 = 0;
      }
      else {
        iVar3 = extraout_w1_05;
        if (bVar1) {
          (*this->_vptr_CameraHardware[0x1f])(this);
          iVar3 = extraout_w1_06;
        }
      }
    }
  }
  else {
    V4L2CameraDevice::setTakePictureState(this->mV4L2CameraDevice,TAKE_PICTURE_FAST);
    sVar4 = 0;
    iVar3 = extraout_w1_03;
  }
LAB_0013e314:
  Mutex::Autolock::~Autolock(&locker,iVar3);
  return sVar4;
}

