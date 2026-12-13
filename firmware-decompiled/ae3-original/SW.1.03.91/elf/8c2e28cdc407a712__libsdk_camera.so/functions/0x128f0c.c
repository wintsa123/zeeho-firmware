// 功能：V4L2CameraDevice：打开 CameraDev。
// rea decompile_all
// name: android::V4L2CameraDevice::openCameraDev
// address: 0x128f0c
// body: available
// range: 0x128f0c-0x12991f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t openCameraDev(V4L2CameraDevice * this, HALCameraInfo * halInfo)
    */

int32_t __thiscall
android::V4L2CameraDevice::openCameraDev(V4L2CameraDevice *this,HALCameraInfo *halInfo)

{
  bool bVar1;
  int iVar2;
  int32_t iVar3;
  int *piVar4;
  char *pcVar5;
  HALCameraInfo *halInfo_local;
  V4L2CameraDevice *this_local;
  char dev_node [16];
  v4l2_capability cap;
  v4l2_input inp;
  int32_t tvinType;
  int32_t ret;
  int32_t i_1;
  int32_t i;
  bool foundDev;
  
  bVar1 = false;
  if (halInfo == (HALCameraInfo *)0x0) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","error HAL camera info");
    return -1;
  }
  iVar2 = strcmp(halInfo->device_name,"/dev/video0");
  if (iVar2 == 0) {
    for (i = 0; i < 4; i = i + 1) {
      sprintf(dev_node,"/dev/video%d",i);
      iVar2 = access(dev_node,0);
      if (iVar2 == 0) {
        sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","open preview camera=%s ok!!!",dev_node);
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ",
                        "did not find preview video0,continue to find from video8");
      usleep(100000);
      for (i_1 = 8; i_1 < 0xff; i_1 = i_1 + 1) {
        sprintf(dev_node,"/dev/video%d",i_1);
        iVar2 = access(dev_node,0);
        if (iVar2 == 0) {
          sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","open preview ok !replace video0 with %s",
                            dev_node);
          bVar1 = true;
          break;
        }
      }
    }
  }
  else {
    iVar2 = strcmp(halInfo->device_name,"/dev/video1");
    if (iVar2 == 0) {
      builtin_strncpy(dev_node,"/dev/video1",0xc);
      iVar2 = access(dev_node,0);
      bVar1 = iVar2 == 0;
      if (bVar1) {
        sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","open preview camera=/dev/video1 ok!!!");
      }
      else {
        sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","did not find /dev/video1");
      }
    }
    else {
      iVar2 = access(halInfo->device_name,0);
      if (iVar2 == 0) {
        strcpy(dev_node,halInfo->device_name);
        bVar1 = true;
        sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","open cvbs camera id=%s ok!!!",dev_node);
      }
    }
  }
  if (!bVar1) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","did not find  halInfo->device_name=%s",halInfo)
    ;
    return -1;
  }
  iVar2 = open(dev_node,0x802,0);
  this->mCameraFd = iVar2;
  if (this->mCameraFd == -1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","ERROR opening %s: %s",dev_node,pcVar5);
    return -1;
  }
  iVar2 = ioctl(this->mCameraFd,0x80685600,&cap);
  if (iVar2 < 0) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","Error opening device: unable to query device.")
    ;
LAB_001298f0:
    if (this->mCameraFd != 0) {
      close(this->mCameraFd);
      this->mCameraFd = 0;
    }
    iVar3 = -1;
  }
  else {
    iVar2 = strcmp((char *)&cap,"uvcvideo");
    if (iVar2 == 0) {
      this->mCameraType = 1;
      sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","mCameraType = CAMERA_TYPE_UVC");
    }
    else {
      iVar2 = strcmp((char *)&cap,"sunxi-tvd");
      if (iVar2 == 0) {
        iVar3 = getTVINSystemType(this,this->mCameraFd,halInfo->cvbs_type);
        if (iVar3 == 1) {
          this->mCameraType = 3;
          this->mFrameWidth = 0x2d0;
          this->mFrameHeight = 0x240;
          if (halInfo->device_id == 8) {
            this->mFrameWidth = 0x5a0;
            this->mFrameHeight = 0x480;
          }
          config_set_weith(halInfo->device_id,this->mFrameWidth);
          config_set_heigth(halInfo->device_id,this->mFrameHeight);
          sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","mCameraType = CAMERA_TYPE_TVIN_PAL");
        }
        else if (iVar3 == 0) {
          this->mCameraType = 2;
          this->mFrameWidth = 0x2d0;
          this->mFrameHeight = 0x1e0;
          if (halInfo->device_id == 8) {
            this->mFrameWidth = 0x5a0;
            this->mFrameHeight = 0x3c0;
          }
          config_set_weith(halInfo->device_id,this->mFrameWidth);
          config_set_heigth(halInfo->device_id,this->mFrameHeight);
          sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","mCameraType = CAMERA_TYPE_TVIN_NTSC");
        }
        else if (iVar3 == 3) {
          this->mCameraType = 4;
          sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","mCameraType = CAMERA_TYPE_TVIN_YPBPR");
        }
        else {
          this->mCameraType = 2;
          sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ",
                            "Default mCameraType = CAMERA_TYPE_TVIN_NTSC;");
        }
      }
      else {
        this->mCameraType = 0;
        sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","mCameraType = CAMERA_TYPE_CSI");
      }
    }
    sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","The name of the Camera is \'%s\'",cap.card);
    if (this->mCameraType == 0) {
      inp.index = 0;
      iVar2 = ioctl(this->mCameraFd,0xc0045627,&inp);
      if (iVar2 == -1) {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","VIDIOC_S_INPUT error id=%d!",
                          halInfo->device_id);
        goto LAB_001298f0;
      }
      if (halInfo->device_id == 0x168) {
        this->mFrameWidth = 0xa00;
        this->mFrameHeight = 0x5a0;
      }
      halInfo->facing = 1;
      this->mIsThumbUsedForVideo = true;
    }
    if (this->mCameraType == 1) {
      iVar3 = tryFmt(this,0x3132564e);
      if (iVar3 == 0) {
        this->mCaptureFormat = 0x3132564e;
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","capture format: V4L2_PIX_FMT_NV21");
      }
      else {
        iVar3 = tryFmt(this,0x34363248);
        if (iVar3 == 0) {
          this->mCaptureFormat = 0x34363248;
          sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","capture format: V4L2_PIX_FMT_H264");
        }
        else {
          iVar3 = tryFmt(this,0x56595559);
          if (iVar3 == 0) {
            this->mCaptureFormat = 0x56595559;
            sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","capture format: V4L2_PIX_FMT_YUYV");
          }
          else {
            iVar3 = tryFmt(this,0x47504a4d);
            if (iVar3 != 0) {
              sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ",
                                "driver should surpport NV21/NV12 or YUYV format, but it not!");
              goto LAB_001298f0;
            }
            this->mCaptureFormat = 0x47504a4d;
            sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","capture format: V4L2_PIX_FMT_MJPEG");
          }
        }
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}

