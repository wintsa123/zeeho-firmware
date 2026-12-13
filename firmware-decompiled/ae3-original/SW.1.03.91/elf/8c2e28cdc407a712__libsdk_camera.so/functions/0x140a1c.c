// 功能：CameraHardware：发送 Command。
// rea decompile_all
// name: android::CameraHardware::sendCommand
// address: 0x140a1c
// body: available
// range: 0x140a1c-0x140f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t sendCommand(CameraHardware * this, int32_t cmd, uint64_t arg1,
   int32_t arg2) */

status_t __thiscall
android::CameraHardware::sendCommand(CameraHardware *this,int32_t cmd,uint64_t arg1,int32_t arg2)

{
  uint64_t arg1_local;
  int32_t arg2_local;
  int32_t cmd_local;
  CameraHardware *this_local;
  bool enable;
  
  sdk_log_tag_print(4,"CameraHardware","(V) : ","%s: cmd = 0x%x, arg1 = %d, arg2 = %d","sendCommand"
                    ,cmd,arg1,arg2);
  if (cmd == 9) {
    return 0;
  }
  if (cmd < 10) {
    if (cmd == 3) {
      sdk_log_tag_print(5,"CameraHardware","(D) : ","CAMERA_CMD_SET_DISPLAY_ORIENTATION, to do ...")
      ;
      return 0;
    }
    if (cmd < 4) {
      if (cmd == -0xffffff) {
        this->mUseHwEncoder = true;
        V4L2CameraDevice::setHwEncoder(this->mV4L2CameraDevice,true);
        return 0;
      }
      if (cmd == -0xfffffe) {
        V4L2CameraDevice::setGpsData(this->mV4L2CameraDevice,(void *)arg1);
        return 0;
      }
    }
    else {
      if (cmd == 7) {
        return 0;
      }
      if (7 < cmd) {
        if (arg1 == 0) {
          (*this->_vptr_CameraHardware[10])(this,0x800);
        }
        else {
          (*this->_vptr_CameraHardware[9])(this,0x800);
        }
        return 0;
      }
      if (cmd == 6) {
        return 0;
      }
    }
  }
  else {
    if (cmd == 0x10) {
      sdk_log_tag_print(4,"CameraHardware","(V) : ","CAMERA_CMD_STOP_RENDER");
      pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
      this->mQueueElement[0x13].cmd = CMD_QUEUE_STOP_RENDER;
      OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 0x13);
      pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
      return 0;
    }
    if (cmd < 0x11) {
      if (cmd == 0xe) {
        pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
        this->mQueueElement[0x11].cmd = CMD_QUEUE_STOP_WATER_MARK;
        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 0x11);
        pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
        return 0;
      }
      if (0xe < cmd) {
        sdk_log_tag_print(4,"CameraHardware","(V) : ","CAMERA_CMD_START_RENDER");
        pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
        this->mQueueElement[0x12].cmd = CMD_QUEUE_START_RENDER;
        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 0x12);
        pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
        return 0;
      }
      if (cmd == 0xd) {
        pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
        this->mQueueElement[0x10].cmd = CMD_QUEUE_START_WATER_MARK;
        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 0x10);
        pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
        return 0;
      }
    }
    else {
      if (cmd == 0x12) {
        sdk_log_tag_print(5,"CameraHardware","(D) : ","sendCommand --- CAMERA_CMD_SET_COLOR_EFFECT")
        ;
        pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
        this->mQueueElement[0].cmd = CMD_QUEUE_SET_COLOR_EFFECT;
        this->mQueueElement[0].data = arg1;
        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement);
        pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
        return 0;
      }
      if (cmd < 0x12) {
        sdk_log_tag_print(5,"CameraHardware","(D) : ","sendCommand --- CAMERA_CMD_SET_WHITE_BALANCE"
                         );
        pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
        this->mQueueElement[1].cmd = CMD_QUEUE_SET_WHITE_BALANCE;
        this->mQueueElement[1].data = arg1;
        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 1);
        pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
        return 0;
      }
      if (cmd == 0x13) {
        sdk_log_tag_print(5,"CameraHardware","(D) : ",
                          "sendCommand --- CAMERA_CMD_SET_EXPOSURE_COMPENSATION");
        pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
        this->mQueueElement[5].cmd = CMD_QUEUE_SET_EXPOSURE_COMPENSATION;
        this->mQueueElement[5].data = arg1;
        OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 5);
        pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
        pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
        return 0;
      }
    }
  }
  return -0x16;
}

