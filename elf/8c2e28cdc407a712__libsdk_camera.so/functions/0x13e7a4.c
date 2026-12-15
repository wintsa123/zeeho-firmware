// 功能：CameraHardware：设置 Parameters。
// rea decompile_all
// name: android::CameraHardware::setParameters
// address: 0x13e7a4
// body: available
// range: 0x13e7a4-0x140797 inclusive
// range: 0x1407bc-0x1407c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t setParameters(CameraHardware * this, char * p) */

status_t __thiscall android::CameraHardware::setParameters(CameraHardware *this,char *p)

{
  bool bVar1;
  int iVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  V4L2CameraDevice *this_00;
  char *pcVar7;
  char *pcVar8;
  char *mode;
  char *area;
  long lVar9;
  int __in_chrg;
  double dVar10;
  char *p_local;
  CameraHardware *this_local;
  int32_t video_height;
  int32_t video_width;
  int32_t new_max_frame_rate;
  int32_t new_min_frame_rate;
  int32_t new_video_height;
  int32_t new_video_width;
  int32_t new_preview_height;
  int32_t new_preview_width;
  int32_t new_picture_height;
  int32_t new_picture_width;
  String8 str8_param;
  CameraParameters params;
  int32_t new_jpeg_thumbnail_height;
  int32_t new_jpeg_thumbnail_width;
  char *new_gps_processing_method_str;
  char *new_gps_timestamp_str;
  char *new_gps_altitude_str;
  char *new_gps_longitude_str;
  char *new_gps_latitude_str;
  char *new_focus_areas_str;
  char *new_focus_mode_str;
  char *now_focus_areas_str;
  char *now_focus_mode_str;
  char *new_focus_mode_str_1;
  int32_t new_zoom;
  int32_t max_zoom;
  char *new_flash_mode_str;
  int32_t min_exposure_compensation;
  int32_t max_exposure_compensation;
  int32_t new_exposure_compensation;
  int32_t now_exposure_compensation;
  char *new_white_str;
  char *now_white_str;
  char *new_image_effect_str;
  char *now_image_effect_str;
  int32_t new_rotation;
  int32_t new_jpeg_quality;
  int32_t preview_frame_rate;
  int32_t new_preview_frame_rate;
  char *valstr;
  int32_t format;
  char *new_picture_format;
  char *new_preview_format;
  char *is_imagecapture_intent;
  char *new_continuous_picture_fast;
  char *new_path;
  char *new_path_1;
  char *new_picture_mode;
  char *stop_continuous_picture;
  char *cur_picture_mode;
  V4L2CameraDevice *pV4L2Device;
  int32_t ret;
  int32_t new_flash;
  int32_t no_auto_balance;
  int32_t new_white;
  int32_t new_image_effect;
  bool is_vga;
  
  PrintParamDiff(&this->mParameters,p);
  CameraParameters::CameraParameters(&params);
                    /* try { // try from 0013e7e0 to 0013e7e3 has its CatchHandler @ 001407a8 */
  android::String8::String8(&str8_param,p);
                    /* try { // try from 0013e7ec to 00140767 has its CatchHandler @ 00140798 */
  CameraParameters::unflatten(&params,&str8_param);
  this_00 = this->mV4L2CameraDevice;
  if (this_00 == (V4L2CameraDevice *)0x0) {
    sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : getCameraDevice failed","setParameters");
    iVar3 = -0x80000000;
  }
  else {
    pcVar7 = CameraParameters::get(&this->mParameters,"picture-mode");
    pcVar8 = CameraParameters::get(&params,"cancel_continuous_picture");
    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : stop_continuous_picture : %s",
                      "setParameters",pcVar8);
    if ((((pcVar7 != (char *)0x0) && (pcVar8 != (char *)0x0)) &&
        (iVar2 = strcmp(pcVar7,"continuous"), iVar2 == 0)) &&
       (iVar2 = strcmp(pcVar8,"true"), iVar2 == 0)) {
      this->mQueueElement[0xe].cmd = CMD_QUEUE_STOP_CONTINUOUSSNAP;
      OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 0xe);
    }
    pcVar7 = CameraParameters::get(&params,"picture-mode");
    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_picture_mode : %s","setParameters",
                      pcVar7);
    if (pcVar7 != (char *)0x0) {
      iVar2 = strcmp(pcVar7,"normal");
      if (((iVar2 == 0) || (iVar2 = strcmp(pcVar7,"continuous"), iVar2 == 0)) ||
         (iVar2 = strcmp(pcVar7,"continuous-fast"), iVar2 == 0)) {
        CameraParameters::set(&this->mParameters,"picture-mode",pcVar7);
      }
      else {
        sdk_log_tag_print(2,"CameraHardware","(W) : ","%s : unknown picture mode: %s",
                          "setParameters",pcVar7);
      }
      iVar2 = strcmp(pcVar7,"continuous");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar7,"continuous-fast"), iVar2 == 0)) {
        pcVar8 = CameraParameters::get(&params,"continuous-picture-path");
        sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_path : %s","setParameters",pcVar8);
        if (pcVar8 == (char *)0x0) {
          sdk_log_tag_print(2,"CameraHardware","(W) : ","%s : invalid path: %s in %s picture mode",
                            "setParameters",0,pcVar7);
          CameraParameters::set(&this->mParameters,"picture-mode","normal");
        }
        else {
          CameraParameters::set(&this->mParameters,"continuous-picture-path",pcVar8);
          CallbackNotifier::setSaveFolderPath(&this->mCallbackNotifier,pcVar8);
        }
      }
      else {
        iVar2 = strcmp(pcVar7,"normal");
        if (iVar2 == 0) {
          pcVar7 = CameraParameters::get(&params,"snap-path");
          sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : snap new_path : %s","setParameters",
                            pcVar7);
          if (pcVar7 != (char *)0x0) {
            CameraParameters::set(&this->mParameters,"snap-path",pcVar7);
            CallbackNotifier::setSnapPath(&this->mCallbackNotifier,pcVar7);
          }
        }
      }
    }
    pcVar7 = CameraParameters::get(&params,"is_continuous_picture_fast");
    if (pcVar7 == (char *)0x0) {
      CallbackNotifier::setPictureMode(&this->mCallbackNotifier,true);
    }
    else {
      iVar2 = strcmp(pcVar7,"true");
      if (iVar2 == 0) {
        CallbackNotifier::setPictureMode(&this->mCallbackNotifier,false);
      }
      else {
        CallbackNotifier::setPictureMode(&this->mCallbackNotifier,true);
      }
    }
    pcVar7 = CameraParameters::get(&params,"is-imagecapture-intent");
    if (pcVar7 != (char *)0x0) {
      iVar2 = strcmp(pcVar7,"true");
      if (iVar2 == 0) {
        sdk_log_tag_print(5,"CameraHardware","(D) : ","fuqiang mIsImageCaptureIntent = true");
        this->mIsImageCaptureIntent = true;
      }
      else {
        sdk_log_tag_print(5,"CameraHardware","(D) : ","fuqiang mIsImageCaptureIntent = false");
        this->mIsImageCaptureIntent = false;
      }
    }
    pcVar7 = CameraParameters::getPreviewFormat(&params);
    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_preview_format : %s","setParameters",
                      pcVar7);
    if ((pcVar7 == (char *)0x0) ||
       ((iVar2 = strcmp(pcVar7,"yuv420sp"), iVar2 != 0 &&
        (iVar2 = strcmp(pcVar7,"yuv420p"), iVar2 != 0)))) {
      sdk_log_tag_print(1,"CameraHardware","(E) : ",
                        "%s : Only yuv420sp or yuv420p preview is supported","setParameters");
      iVar3 = -0x16;
    }
    else {
      CameraParameters::setPreviewFormat(&this->mParameters,pcVar7);
      pcVar7 = CameraParameters::getPictureFormat(&params);
      sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_picture_format : %s","setParameters",
                        pcVar7);
      if ((pcVar7 == (char *)0x0) || (iVar2 = strcmp(pcVar7,"jpeg"), iVar2 != 0)) {
        sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : Only jpeg still pictures are supported",
                          "setParameters");
        iVar3 = -0x16;
      }
      else {
        new_picture_width = 0;
        new_picture_height = 0;
        CameraParameters::getPictureSize(&params,&new_picture_width,&new_picture_height);
        sdk_log_tag_print(4,"CameraHardware","(V) : ",
                          "%s : new_picture_width x new_picture_height = %dx%d","setParameters",
                          new_picture_width,new_picture_height);
        if ((new_picture_width < 1) || (new_picture_height < 1)) {
          sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : error picture size","setParameters");
          iVar3 = -0x16;
        }
        else {
          CameraParameters::setPictureSize(&this->mParameters,new_picture_width,new_picture_height);
          new_preview_width = 0;
          new_preview_height = 0;
          CameraParameters::getPreviewSize(&params,&new_preview_width,&new_preview_height);
          sdk_log_tag_print(4,"CameraHardware","(V) : ",
                            "%s : new_preview_width x new_preview_height = %dx%d","setParameters",
                            new_preview_width,new_preview_height);
          if ((new_preview_width < 1) || (new_preview_height < 1)) {
            sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : error preview size","setParameters")
            ;
            iVar3 = -0x16;
          }
          else {
            bVar1 = false;
            CameraParameters::setPreviewSize
                      (&this->mParameters,new_preview_width,new_preview_height);
            CallbackNotifier::setCBSize
                      (&this->mCallbackNotifier,new_preview_width,new_preview_height);
            iVar2 = strcmp(this->mCallingProcessName,"com.android.cts.verifier");
            if (((iVar2 == 0) && (new_preview_width == 0x280)) && (new_preview_height == 0x1e0)) {
              bVar1 = true;
              new_preview_width = 0x500;
              new_preview_height = 0x3c0;
            }
            iVar3 = V4L2CameraDevice::tryFmtSize(this_00,&new_preview_width,&new_preview_height);
            if (-1 < iVar3) {
              if ((bVar1) && (new_preview_width * 3 != new_preview_height * 4)) {
                new_preview_width = 0x280;
                new_preview_height = 0x1e0;
                iVar3 = V4L2CameraDevice::tryFmtSize(this_00,&new_preview_width,&new_preview_height)
                ;
                if (iVar3 < 0) goto LAB_00140780;
              }
              CameraParameters::set
                        (&this->mParameters,"preview_capture-size-width",new_preview_width);
              CameraParameters::set
                        (&this->mParameters,"preview_capture-size-height",new_preview_height);
              iVar3 = V4L2CameraDevice::getCaptureFormat(this->mV4L2CameraDevice);
              V4L2CameraDevice::showformat(this->mV4L2CameraDevice,iVar3,"Csi capture format is: ");
              CameraParameters::set(&this->mParameters,"capture-format",iVar3);
              new_video_width = new_preview_width;
              new_video_height = new_preview_height;
              CameraParameters::getVideoSize(&params,&new_video_width,&new_video_height);
              sdk_log_tag_print(4,"CameraHardware","(V) : ",
                                "%s getparams: new_video_width x new_video_height = %dx%d",
                                "setParameters",new_video_width,new_video_height);
              if (new_preview_width < new_video_width) {
                if (((new_video_width < 1) || (new_video_height < 1)) ||
                   ((0xfff < new_video_width || (0xfff < new_video_height)))) {
                  new_video_width = new_preview_width;
                  new_video_height = new_preview_height;
                  setVideoCaptureSize(this,new_preview_width,new_preview_height);
                }
                else {
                  new_preview_width = new_video_width;
                  new_preview_height = new_video_height;
                  setVideoCaptureSize(this,new_video_width,new_video_height);
                }
              }
              sdk_log_tag_print(4,"CameraHardware","(V) : ",
                                "%s  set: new_video_width x new_video_height = %dx%d",
                                "setParameters",new_video_width,new_video_height);
              if ((new_video_width < 1) || (new_video_height < 1)) {
                sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : error video size",
                                  "setParameters");
                iVar3 = -0x16;
              }
              else {
                video_width = 0;
                video_height = 0;
                CameraParameters::getVideoSize(&this->mParameters,&video_width,&video_height);
                if ((((this->mFirstSetParameters != false) || (video_width != new_video_width)) ||
                    (video_height != new_video_height)) &&
                   ((CameraParameters::setVideoSize
                               (&this->mParameters,new_video_width,new_video_height),
                    this->mVideoCaptureWidth != new_video_width ||
                    (this->mVideoCaptureHeight != new_video_height)))) {
                  setVideoCaptureSize(this,new_video_width,new_video_height);
                }
                pcVar7 = CameraParameters::get(&params,"recording-hint");
                if (pcVar7 != (char *)0x0) {
                  sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : KEY_RECORDING_HINT: %s",
                                    "setParameters",pcVar7);
                  CameraParameters::set(&this->mParameters,"recording-hint",pcVar7);
                }
                CameraParameters::getPreviewFpsRange
                          (&params,&new_min_frame_rate,&new_max_frame_rate);
                iVar3 = CameraParameters::getPreviewFrameRate(&params);
                if (((iVar3 < 1) || (new_min_frame_rate < 1)) ||
                   (new_max_frame_rate < new_min_frame_rate)) {
                  iVar3 = V4L2CameraDevice::getCaptureFormat(this_00);
                  if (iVar3 != 0x56595559) {
                    sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : error preview frame rate",
                                      "setParameters");
                    iVar3 = -0x16;
                    goto LAB_00140780;
                  }
                  sdk_log_tag_print(4,"CameraHardware","(V) : ",
                                    "may be usb camera, don\'t care frame rate");
                }
                else {
                  iVar4 = CameraParameters::getPreviewFrameRate(&this->mParameters);
                  if ((this->mFirstSetParameters != false) || (iVar4 != iVar3)) {
                    CameraParameters::setPreviewFrameRate(&this->mParameters,iVar3);
                    V4L2CameraDevice::setFrameRate(this_00,iVar3);
                  }
                }
                iVar3 = CameraParameters::getInt(&params,"jpeg-quality");
                sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_jpeg_quality %d",
                                  "setParameters",iVar3);
                if ((iVar3 < 1) || (100 < iVar3)) {
                  iVar3 = V4L2CameraDevice::getCaptureFormat(this_00);
                  if (iVar3 != 0x56595559) {
                    sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : error picture quality",
                                      "setParameters");
                    iVar3 = -0x16;
                    goto LAB_00140780;
                  }
                  sdk_log_tag_print(4,"CameraHardware","(V) : ",
                                    "may be usb camera, don\'t care picture quality");
                  CameraParameters::set(&this->mParameters,"jpeg-quality",0x5a);
                }
                else {
                  CameraParameters::set(&this->mParameters,"jpeg-quality",iVar3);
                }
                iVar3 = CameraParameters::getInt(&params,"rotation");
                sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_rotation %d","setParameters"
                                  ,iVar3);
                if (iVar3 < 0) {
                  sdk_log_tag_print(1,"CameraHardware","(E) : ","%s : error rotate","setParameters")
                  ;
                  iVar3 = -0x16;
                }
                else {
                  this->mOriention = iVar3;
                  CameraParameters::set(&this->mParameters,"rotation",iVar3);
                  bVar1 = CCameraConfig::supportColorEffect(this->mCameraConfig);
                  if (bVar1) {
                    pcVar7 = CameraParameters::get(&this->mParameters,"effect");
                    pcVar8 = CameraParameters::get(&params,"effect");
                    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_image_effect_str %s",
                                      "setParameters",pcVar8);
                    if ((pcVar8 != (char *)0x0) &&
                       ((this->mFirstSetParameters != false ||
                        (iVar2 = strcmp(pcVar7,pcVar8), iVar2 != 0)))) {
                      new_image_effect = -1;
                      iVar2 = strcmp(pcVar8,"none");
                      if (iVar2 == 0) {
                        new_image_effect = 0;
                      }
                      else {
                        iVar2 = strcmp(pcVar8,"mono");
                        if (iVar2 == 0) {
                          new_image_effect = 1;
                        }
                        else {
                          iVar2 = strcmp(pcVar8,"sepia");
                          if (iVar2 == 0) {
                            new_image_effect = 2;
                          }
                          else {
                            iVar2 = strcmp(pcVar8,"aqua");
                            if (iVar2 == 0) {
                              new_image_effect = 7;
                            }
                            else {
                              iVar2 = strcmp(pcVar8,"negative");
                              if (iVar2 == 0) {
                                new_image_effect = 3;
                              }
                              else {
                                sdk_log_tag_print(1,"CameraHardware","(E) : ",
                                                  "ERR(%s):Invalid effect(%s)","setParameters",
                                                  pcVar8);
                              }
                            }
                          }
                        }
                      }
                      if (-1 < new_image_effect) {
                        CameraParameters::set(&this->mParameters,"effect",pcVar8);
                        this->mQueueElement[0].cmd = CMD_QUEUE_SET_COLOR_EFFECT;
                        this->mQueueElement[0].data = (long)new_image_effect;
                        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement);
                      }
                    }
                  }
                  bVar1 = CCameraConfig::supportWhiteBalance(this->mCameraConfig);
                  if (bVar1) {
                    pcVar7 = CameraParameters::get(&this->mParameters,"whitebalance");
                    pcVar8 = CameraParameters::get(&params,"whitebalance");
                    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_white_str %s",
                                      "setParameters",pcVar8);
                    if ((pcVar8 != (char *)0x0) &&
                       ((this->mFirstSetParameters != false ||
                        (iVar2 = strcmp(pcVar7,pcVar8), iVar2 != 0)))) {
                      new_white = -1;
                      no_auto_balance = 1;
                      iVar2 = strcmp(pcVar8,"auto");
                      if (iVar2 == 0) {
                        new_white = 1;
                        no_auto_balance = 0;
                      }
                      else {
                        iVar2 = strcmp(pcVar8,"daylight");
                        if (iVar2 == 0) {
                          new_white = 6;
                        }
                        else {
                          iVar2 = strcmp(pcVar8,"cloudy-daylight");
                          if (iVar2 == 0) {
                            new_white = 8;
                          }
                          else {
                            iVar2 = strcmp(pcVar8,"fluorescent");
                            if (iVar2 == 0) {
                              new_white = 4;
                            }
                            else {
                              iVar2 = strcmp(pcVar8,"incandescent");
                              if (iVar2 == 0) {
                                new_white = 2;
                              }
                              else {
                                iVar2 = strcmp(pcVar8,"warm-fluorescent");
                                if (iVar2 == 0) {
                                  new_white = 3;
                                }
                                else {
                                  sdk_log_tag_print(1,"CameraHardware","(E) : ",
                                                    "ERR(%s):Invalid white balance(%s)",
                                                    "setParameters",pcVar8);
                                }
                              }
                            }
                          }
                        }
                      }
                      CallbackNotifier::setWhiteBalance(&this->mCallbackNotifier,no_auto_balance);
                      if (-1 < new_white) {
                        CameraParameters::set(&this->mParameters,"whitebalance",pcVar8);
                        this->mQueueElement[1].cmd = CMD_QUEUE_SET_WHITE_BALANCE;
                        this->mQueueElement[1].data = (long)new_white;
                        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 1);
                      }
                    }
                  }
                  bVar1 = CCameraConfig::supportExposureCompensation(this->mCameraConfig);
                  if (bVar1) {
                    iVar3 = CameraParameters::getInt(&this->mParameters,"exposure-compensation");
                    iVar4 = CameraParameters::getInt(&params,"exposure-compensation");
                    iVar5 = CameraParameters::getInt(&params,"max-exposure-compensation");
                    iVar6 = CameraParameters::getInt(&params,"min-exposure-compensation");
                    sdk_log_tag_print(4,"CameraHardware","(V) : ",
                                      "%s : new_exposure_compensation %d","setParameters",iVar4);
                    if ((iVar4 < iVar6) || (iVar5 < iVar4)) {
                      sdk_log_tag_print(1,"CameraHardware","(E) : ",
                                        "ERR(%s):invalid exposure compensation: %d","setParameters",
                                        iVar4);
                      iVar3 = -0x16;
                      goto LAB_00140780;
                    }
                    if ((this->mFirstSetParameters != false) || (iVar3 != iVar4)) {
                      CameraParameters::set(&this->mParameters,"exposure-compensation",iVar4);
                      this->mQueueElement[5].cmd = CMD_QUEUE_SET_EXPOSURE_COMPENSATION;
                      this->mQueueElement[5].data = (long)iVar4;
                      OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 5);
                    }
                  }
                  bVar1 = CCameraConfig::supportFlashMode(this->mCameraConfig);
                  if (bVar1) {
                    new_flash = -1;
                    pcVar7 = CameraParameters::get(&params,"flash-mode");
                    CameraParameters::set(&this->mParameters,"flash-mode",pcVar7);
                    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s, flash_mode = %s",
                                      "setParameters",pcVar7);
                    iVar2 = strcmp(pcVar7,"off");
                    if (iVar2 == 0) {
                      new_flash = 0;
                    }
                    else {
                      iVar2 = strcmp(pcVar7,"auto");
                      if (iVar2 == 0) {
                        new_flash = 3;
                      }
                      else {
                        iVar2 = strcmp(pcVar7,"on");
                        if (iVar2 == 0) {
                          new_flash = 1;
                        }
                        else {
                          iVar2 = strcmp(pcVar7,"torch");
                          if (iVar2 == 0) {
                            new_flash = 2;
                          }
                          else {
                            iVar2 = strcmp(pcVar7,"red-eye");
                            if (iVar2 == 0) {
                              new_flash = 4;
                            }
                            else {
                              sdk_log_tag_print(1,"CameraHardware","(E) : ",
                                                "ERR(%s):Invalid flash(%s)","setParameters",pcVar7);
                            }
                          }
                        }
                      }
                    }
                    if (-1 < new_flash) {
                      CameraParameters::set(&this->mParameters,"flash-mode",pcVar7);
                      this->mQueueElement[2].cmd = CMD_QUEUE_SET_FLASH_MODE;
                      this->mQueueElement[2].data = (long)new_flash;
                      OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 2);
                    }
                  }
                  iVar3 = CameraParameters::getInt(&this->mParameters,"max-zoom");
                  iVar4 = CameraParameters::getInt(&params,"zoom");
                  sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : new_zoom: %d maxzoom %d",
                                    "setParameters",iVar4,iVar3);
                  if ((iVar4 < 0) || (iVar3 < iVar4)) {
                    sdk_log_tag_print(1,"CameraHardware","(E) : ","ERR(%s): invalid zoom value: %d",
                                      "setParameters",iVar4);
                    iVar3 = -0x16;
                  }
                  else {
                    CameraParameters::set(&this->mParameters,"zoom",iVar4);
                    V4L2CameraDevice::setCrop(this_00,iVar4,iVar3);
                    iVar2 = 0;
                    if (iVar3 != 0) {
                      iVar2 = (iVar4 * 200) / iVar3;
                    }
                    this->mZoomRatio = iVar2 + 100;
                    bVar1 = CCameraConfig::supportFocusMode(this->mCameraConfig);
                    if (bVar1) {
                      pcVar7 = CameraParameters::get(&this->mParameters,"focus-mode");
                      pcVar8 = CameraParameters::get(&this->mParameters,"focus-areas");
                      mode = CameraParameters::get(&params,"focus-mode");
                      area = CameraParameters::get(&params,"focus-areas");
                      bVar1 = checkFocusArea(this,area);
                      if (!bVar1) {
                        sdk_log_tag_print(1,"CameraHardware","(E) : ","ERR(%s): invalid focus areas"
                                          ,"setParameters");
                        iVar3 = -0x16;
                        goto LAB_00140780;
                      }
                      bVar1 = checkFocusMode(this,mode);
                      if (!bVar1) {
                        sdk_log_tag_print(1,"CameraHardware","(E) : ","ERR(%s): invalid focus mode",
                                          "setParameters");
                        iVar3 = -0x16;
                        goto LAB_00140780;
                      }
                      if ((this->mFirstSetParameters != false) ||
                         (iVar2 = strcmp(pcVar7,mode), iVar2 != 0)) {
                        CameraParameters::set(&this->mParameters,"focus-mode",mode);
                        this->mQueueElement[3].cmd = CMD_QUEUE_SET_FOCUS_MODE;
                        OSAL_QueueSetElem((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 3
                                         );
                      }
                      iVar2 = strcmp(pcVar8,area);
                      if (iVar2 != 0) {
                        CameraParameters::set(&this->mParameters,"focus-areas",area);
                        parse_focus_areas(this,area,false);
                      }
                    }
                    else {
                      pcVar7 = CameraParameters::get(&params,"focus-mode");
                      iVar2 = strcmp(pcVar7,"fixed");
                      if (iVar2 != 0) {
                        sdk_log_tag_print(1,"CameraHardware","(E) : ",
                                          "ERR(%s): invalid focus mode: %s","setParameters",pcVar7);
                        iVar3 = -0x16;
                        goto LAB_00140780;
                      }
                      CameraParameters::set(&this->mParameters,"focus-mode","fixed");
                    }
                    pcVar7 = CameraParameters::get(&params,"gps-latitude");
                    if (pcVar7 == (char *)0x0) {
                      CallbackNotifier::setGPSLatitude(&this->mCallbackNotifier,0.0);
                      CameraParameters::remove(&this->mParameters,"gps-latitude");
                    }
                    else {
                      dVar10 = atof(pcVar7);
                      CallbackNotifier::setGPSLatitude(&this->mCallbackNotifier,dVar10);
                      CameraParameters::set(&this->mParameters,"gps-latitude",pcVar7);
                    }
                    pcVar7 = CameraParameters::get(&params,"gps-longitude");
                    if (pcVar7 == (char *)0x0) {
                      CallbackNotifier::setGPSLongitude(&this->mCallbackNotifier,0.0);
                      CameraParameters::remove(&this->mParameters,"gps-longitude");
                    }
                    else {
                      dVar10 = atof(pcVar7);
                      CallbackNotifier::setGPSLongitude(&this->mCallbackNotifier,dVar10);
                      CameraParameters::set(&this->mParameters,"gps-longitude",pcVar7);
                    }
                    pcVar7 = CameraParameters::get(&params,"gps-altitude");
                    if (pcVar7 == (char *)0x0) {
                      CallbackNotifier::setGPSAltitude(&this->mCallbackNotifier,0);
                      CameraParameters::remove(&this->mParameters,"gps-altitude");
                    }
                    else {
                      lVar9 = atol(pcVar7);
                      CallbackNotifier::setGPSAltitude(&this->mCallbackNotifier,lVar9);
                      CameraParameters::set(&this->mParameters,"gps-altitude",pcVar7);
                    }
                    pcVar7 = CameraParameters::get(&params,"gps-timestamp");
                    if (pcVar7 == (char *)0x0) {
                      CallbackNotifier::setGPSTimestamp(&this->mCallbackNotifier,0);
                      CameraParameters::remove(&this->mParameters,"gps-timestamp");
                    }
                    else {
                      lVar9 = atol(pcVar7);
                      CallbackNotifier::setGPSTimestamp(&this->mCallbackNotifier,lVar9);
                      CameraParameters::set(&this->mParameters,"gps-timestamp",pcVar7);
                    }
                    pcVar7 = CameraParameters::get(&params,"gps-processing-method");
                    if (pcVar7 == (char *)0x0) {
                      CallbackNotifier::setGPSMethod(&this->mCallbackNotifier,"");
                      CameraParameters::remove(&this->mParameters,"gps-processing-method");
                    }
                    else {
                      CallbackNotifier::setGPSMethod(&this->mCallbackNotifier,pcVar7);
                      CameraParameters::set(&this->mParameters,"gps-processing-method",pcVar7);
                    }
                    iVar3 = CameraParameters::getInt(&params,"jpeg-thumbnail-width");
                    iVar4 = CameraParameters::getInt(&params,"jpeg-thumbnail-height");
                    sdk_log_tag_print(4,"CameraHardware","(V) : ",
                                      "%s : new_jpeg_thumbnail_width: %d, new_jpeg_thumbnail_height: %d"
                                      ,"setParameters",iVar3,iVar4);
                    if ((-1 < iVar3) && (-1 < iVar4)) {
                      CallbackNotifier::setJpegThumbnailSize(&this->mCallbackNotifier,iVar3,iVar4);
                      CameraParameters::set(&this->mParameters,"jpeg-thumbnail-width",iVar3);
                      CameraParameters::set(&this->mParameters,"jpeg-thumbnail-height",iVar4);
                    }
                    this->mFirstSetParameters = false;
                    pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
                    iVar3 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00140780:
  android::String8::~String8(&str8_param);
  CameraParameters::~CameraParameters(&params,__in_chrg);
  return iVar3;
}

