// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: android::CameraHardware::commandThread
// address: 0x13b088
// body: available
// range: 0x13b088-0x13b98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool commandThread(CameraHardware * this) */

bool __thiscall android::CameraHardware::commandThread(CameraHardware *this)

{
  bool bVar1;
  ThreadState TVar2;
  int32_t iVar3;
  int iVar4;
  DoCommandThread *this_00;
  int *piVar5;
  V4L2CameraDevice *this_01;
  ulong uVar6;
  char *pcVar7;
  char *__nptr;
  CameraHardware *this_local;
  int32_t new_image_effect;
  int32_t new_white;
  int32_t new_flash;
  char *new_focus_areas_str;
  int32_t new_exposure_compensation;
  int32_t scale;
  char *preview_capture_height_str;
  char *preview_capture_width_str;
  int32_t height;
  int32_t width;
  void *frame;
  int32_t cmd;
  V4L2CameraDevice *pV4L2Device;
  Queue_Element *queue;
  
  pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
  this_00 = sp<android::CameraHardware::DoCommandThread>::operator->(&this->mCommandThread);
  TVar2 = DoCommandThread::getThreadStatus(this_00);
  if (TVar2 == THREAD_STATE_EXIT) {
    sdk_log_tag_print(5,"CameraHardware","(D) : ","commandThread exited");
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
    return false;
  }
  piVar5 = OSAL_Dequeue((OSAL_QUEUE *)&this->mQueueCommand);
  if (piVar5 == (int *)0x0) {
    sdk_log_tag_print(4,"CameraHardware","(V) : ","wait commond queue ......");
    pthread_cond_wait((pthread_cond_t *)&this->mCommandCond,(pthread_mutex_t *)&this->mCommandMutex)
    ;
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
    return true;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
  this_01 = this->mV4L2CameraDevice;
  iVar4 = *piVar5;
  if (iVar4 == 7) {
    return true;
  }
  if (iVar4 < 8) {
    if (iVar4 == 3) {
      sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_SET_FOCUS_MODE");
      iVar3 = setAutoFocusRange(this);
      if (iVar3 == 0) {
        return true;
      }
      sdk_log_tag_print(1,"CameraHardware","(E) : ","unknown focus mode");
      return true;
    }
    if (3 < iVar4) {
      if (iVar4 == 5) {
        uVar6 = *(ulong *)(piVar5 + 2);
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_SET_EXPOSURE_COMPENSATION: %d",
                          uVar6 & 0xffffffff);
        iVar3 = V4L2CameraDevice::setExposureCompensation(this_01,(int32_t)uVar6);
        if (iVar3 < 0) {
          sdk_log_tag_print(1,"CameraHardware","(E) : ",
                            "ERR(%s):Fail on mV4L2Camera->setBrightness(brightness(%d))",
                            "commandThread",uVar6 & 0xffffffff);
          return true;
        }
        return true;
      }
      if (iVar4 < 6) {
        pcVar7 = *(char **)(piVar5 + 2);
        if (pcVar7 == (char *)0x0) {
          return true;
        }
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_SET_FOCUS_AREA: %s",pcVar7);
        parse_focus_areas(this,pcVar7,false);
        return true;
      }
      sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_START_FACE_DETECTE");
      if ((this->mHardwareInfo).fast_picture_mode != false) {
        iVar3 = V4L2CameraDevice::getSuitableThumbScale
                          (this_01,this->mCaptureWidth,this->mCaptureHeight);
        if (iVar3 < 1) {
          sdk_log_tag_print(1,"CameraHardware","(E) : ","error thumb scale: %d, full-size: %dx%d",
                            iVar3,this->mCaptureWidth,this->mCaptureHeight);
          return true;
        }
        return true;
      }
      pcVar7 = CameraParameters::get(&this->mParameters,"preview_capture-size-width");
      __nptr = CameraParameters::get(&this->mParameters,"preview_capture-size-height");
      if (pcVar7 == (char *)0x0) {
        return true;
      }
      if (__nptr == (char *)0x0) {
        return true;
      }
      atoi(pcVar7);
      atoi(__nptr);
      return true;
    }
    if (iVar4 == 1) {
      uVar6 = *(ulong *)(piVar5 + 2);
      sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_SET_WHITE_BALANCE: %d",
                        uVar6 & 0xffffffff);
      iVar3 = V4L2CameraDevice::setWhiteBalance(this_01,(int32_t)uVar6);
      if (iVar3 < 0) {
        sdk_log_tag_print(1,"CameraHardware","(E) : ",
                          "ERR(%s):Fail on mV4L2Camera->setWhiteBalance(white(%d))","commandThread",
                          uVar6 & 0xffffffff);
        return true;
      }
      return true;
    }
    if (1 < iVar4) {
      uVar6 = *(ulong *)(piVar5 + 2);
      sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_SET_FLASH_MODE: %d",
                        uVar6 & 0xffffffff);
      iVar3 = V4L2CameraDevice::setFlashMode(this_01,(int32_t)uVar6);
      if (iVar3 < 0) {
        sdk_log_tag_print(1,"CameraHardware","(E) : ",
                          "ERR(%s):Fail on mV4L2Camera->setFlashMode(flash(%d))","commandThread",
                          uVar6 & 0xffffffff);
        return true;
      }
      return true;
    }
    if (iVar4 == 0) {
      uVar6 = *(ulong *)(piVar5 + 2);
      sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_SET_COLOR_EFFECT: %d",
                        uVar6 & 0xffffffff);
      iVar3 = V4L2CameraDevice::setImageEffect(this_01,(int32_t)uVar6);
      if (iVar3 < 0) {
        sdk_log_tag_print(1,"CameraHardware","(E) : ",
                          "ERR(%s):Fail on mV4L2Camera->setImageEffect(effect(%d))","commandThread",
                          uVar6 & 0xffffffff);
        return true;
      }
      return true;
    }
  }
  else {
    if (iVar4 == 0xf) {
      CallbackNotifier::autoFocusMsg(&this->mCallbackNotifier,true);
      return true;
    }
    if (iVar4 < 0x10) {
      if (iVar4 == 0xd) {
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_PICTURE_MSG");
        CallbackNotifier::notifyPictureMsg(&this->mCallbackNotifier,*(void **)(piVar5 + 2));
        iVar4 = strcmp(this->mCallingProcessName,"com.android.cts.stub");
        if (iVar4 == 0) {
          return true;
        }
        iVar4 = strcmp(this->mCallingProcessName,"com.android.cts.mediastress");
        if (iVar4 == 0) {
          return true;
        }
        if (this->mIsImageCaptureIntent == true) {
          return true;
        }
        doTakePictureEnd(this);
        return true;
      }
      if (0xd < iVar4) {
        (*this->_vptr_CameraHardware[0x16])(this);
        doTakePictureEnd(this);
        return true;
      }
      if (iVar4 == 0xc) {
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_TAKE_PICTURE");
        doTakePicture(this);
        return true;
      }
    }
    else {
      if (iVar4 == 0x11) {
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_STOP_WATER_MARK");
        V4L2CameraDevice::waterMarkDestroy(this->mV4L2CameraDevice);
        return true;
      }
      if (iVar4 < 0x11) {
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_START_WATER_MARK");
        V4L2CameraDevice::waterMarkinit(this->mV4L2CameraDevice);
        return true;
      }
      if (iVar4 == 0x12) {
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_START_RENDER");
        PreviewWindow::startPreview(&this->mPreviewWindow);
        return true;
      }
      if (iVar4 == 0x13) {
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CMD_QUEUE_STOP_RENDER");
        bVar1 = PreviewWindow::isPreviewEnabled(&this->mPreviewWindow);
        if (bVar1) {
          PreviewWindow::stopPreview(&this->mPreviewWindow);
          return true;
        }
        return true;
      }
    }
  }
  sdk_log_tag_print(2,"CameraHardware","(W) : ","unknown queue command: %d",iVar4);
  return true;
}

