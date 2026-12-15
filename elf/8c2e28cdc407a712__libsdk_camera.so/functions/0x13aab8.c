// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: android::CameraHardware::autoFocusThread
// address: 0x13aab8
// body: available
// range: 0x13aab8-0x13b087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool autoFocusThread(CameraHardware * this) */

bool __thiscall android::CameraHardware::autoFocusThread(CameraHardware *this)

{
  ThreadState TVar1;
  int32_t iVar2;
  long lVar3;
  DoAutoFocusThread *this_00;
  long lVar4;
  undefined *puVar5;
  CameraHardware *this_local;
  int64_t lastTimeMs;
  bool timeout;
  int32_t status;
  FocusStatus new_status;
  bool ret;
  
  ret = true;
  usleep(30000);
  lVar3 = systemTime(1);
  pthread_mutex_lock((pthread_mutex_t *)&this->mAutoFocusMutex);
  this_00 = sp<android::CameraHardware::DoAutoFocusThread>::operator->(&this->mAutoFocusThread);
  TVar1 = DoAutoFocusThread::getThreadStatus(this_00);
  if (TVar1 == THREAD_STATE_EXIT) {
    sdk_log_tag_print(5,"CameraHardware","(D) : ","autoFocusThread exited");
    ret = false;
    pthread_mutex_unlock((pthread_mutex_t *)&this->mAutoFocusMutex);
  }
  else {
    this->mAutoFocusThreadExit = false;
    pthread_mutex_unlock((pthread_mutex_t *)&this->mAutoFocusMutex);
    if (this->mIsSingleFocus == false) {
      iVar2 = V4L2CameraDevice::getAutoFocusStatus(this->mV4L2CameraDevice);
      if (iVar2 == 1) {
        new_status = FOCUS_STATUS_BUSY;
      }
      else if (iVar2 == 2) {
        new_status = FOCUS_STATUS_SUCCESS;
      }
      else if (iVar2 == 4) {
        new_status = FOCUS_STATUS_FAIL;
      }
      else {
        if (iVar2 != 0) {
          if (iVar2 == -0x1000000) {
            sdk_log_tag_print(4,"CameraHardware","(V) : ","getAutoFocusStatus, status = 0xFF000000")
            ;
            ret = false;
          }
          else {
            ret = true;
          }
          goto LAB_0013b038;
        }
        new_status = FOCUS_STATUS_IDLE;
      }
      if (new_status == this->mFocusStatus) {
        ret = true;
      }
      else {
        if (((this->mFocusStatus == FOCUS_STATUS_IDLE) ||
            ((this->mFocusStatus & FOCUS_STATUS_DONE) != FOCUS_STATUS_IDLE)) &&
           (new_status == FOCUS_STATUS_BUSY)) {
          sdk_log_tag_print(4,"CameraHardware","(V) : ","start focus, %d -> %d",this->mFocusStatus,4
                           );
          CallbackNotifier::autoFocusContinuousMsg(&this->mCallbackNotifier,true);
        }
        else if ((this->mFocusStatus == FOCUS_STATUS_BUSY) &&
                ((new_status & FOCUS_STATUS_DONE) != FOCUS_STATUS_IDLE)) {
          if (new_status == FOCUS_STATUS_SUCCESS) {
            puVar5 = &DAT_00155018;
          }
          else {
            puVar5 = &LAB_00155020;
          }
          sdk_log_tag_print(4,"CameraHardware","(V) : ","focus %s, %d -> %d",puVar5,
                            this->mFocusStatus,new_status);
          CallbackNotifier::autoFocusContinuousMsg(&this->mCallbackNotifier,false);
        }
        else if (((this->mFocusStatus & FOCUS_STATUS_DONE) == FOCUS_STATUS_IDLE) ||
                (new_status != FOCUS_STATUS_IDLE)) {
          sdk_log_tag_print(2,"CameraHardware","(W) : ","unknow status change, %d -> %d",
                            this->mFocusStatus,new_status);
        }
        else {
          sdk_log_tag_print(4,"CameraHardware","(V) : ","do nothing, %d -> %d",this->mFocusStatus,0)
          ;
        }
        this->mFocusStatus = new_status;
      }
    }
    else {
      do {
        while( true ) {
          iVar2 = V4L2CameraDevice::getAutoFocusStatus(this->mV4L2CameraDevice);
          if (iVar2 == 2) {
            lVar4 = systemTime(1);
            sdk_log_tag_print(4,"CameraHardware","(V) : ","auto focus ok, use time: %lld(ms)",
                              lVar4 / 1000000 - lVar3 / 1000000);
            goto LAB_0013ad44;
          }
          if ((iVar2 != 1) && (iVar2 != 0)) break;
          lVar4 = systemTime(1);
          if (2000 < lVar4 / 1000000 - lVar3 / 1000000) {
            sdk_log_tag_print(2,"CameraHardware","(W) : ","auto focus time out, ret = %d",iVar2);
            goto LAB_0013ad44;
          }
          usleep(30000);
        }
        if (iVar2 == 4) {
          sdk_log_tag_print(2,"CameraHardware","(W) : ","auto focus failed");
          goto LAB_0013ad44;
        }
      } while (-1 < iVar2);
      sdk_log_tag_print(1,"CameraHardware","(E) : ","auto focus interface error");
LAB_0013ad44:
      CallbackNotifier::autoFocusMsg(&this->mCallbackNotifier,iVar2 == 2);
      if (iVar2 == 2) {
        V4L2CameraDevice::set3ALock(this->mV4L2CameraDevice,4);
      }
      this->mIsSingleFocus = false;
      this->mFocusStatus = FOCUS_STATUS_DONE;
    }
  }
LAB_0013b038:
  if (ret != true) {
    pthread_mutex_lock((pthread_mutex_t *)&this->mAutoFocusMutex);
    this->mAutoFocusThreadExit = true;
    pthread_cond_signal((pthread_cond_t *)&this->mAutoFocusCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mAutoFocusMutex);
  }
  return ret;
}

