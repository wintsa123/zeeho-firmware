// 功能：CameraHardware：设置 AutoFocus。
// rea decompile_all
// name: android::CameraHardware::setAutoFocus
// address: 0x13d680
// body: available
// range: 0x13d680-0x13d7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t setAutoFocus(CameraHardware * this) */

status_t __thiscall android::CameraHardware::setAutoFocus(CameraHardware *this)

{
  bool bVar1;
  int iVar2;
  char *__s1;
  CameraHardware *this_local;
  char *new_focus_mode_str;
  
  __s1 = CameraParameters::get(&this->mParameters,"focus-mode");
  bVar1 = CCameraConfig::supportFocusMode(this->mCameraConfig);
  if (bVar1) {
    pthread_mutex_lock((pthread_mutex_t *)&this->mAutoFocusMutex);
    iVar2 = strcmp(__s1,"infinity");
    if ((iVar2 != 0) && (iVar2 = strcmp(__s1,"fixed"), iVar2 != 0)) {
      V4L2CameraDevice::set3ALock(this->mV4L2CameraDevice,-8);
      V4L2CameraDevice::setAutoFocusStart(this->mV4L2CameraDevice);
    }
    this->mIsSingleFocus = true;
    pthread_mutex_unlock((pthread_mutex_t *)&this->mAutoFocusMutex);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
    this->mQueueElement[0xf].cmd = CMD_QUEUE_SET_FOCUS_STATUS;
    OSAL_Queue((OSAL_QUEUE *)&this->mQueueCommand,this->mQueueElement + 0xf);
    pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
  }
  return 0;
}

