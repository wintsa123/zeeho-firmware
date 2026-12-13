// 功能：功能未能确认；可见对 Mutex::Autolock::Autolock、isConnected 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::disconnectDevice
// address: 0x125708
// body: available
// range: 0x125708-0x12585b inclusive
// range: 0x125870-0x12587b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t disconnectDevice(V4L2CameraDevice * this) */

status_t __thiscall android::V4L2CameraDevice::disconnectDevice(V4L2CameraDevice *this)

{
  bool bVar1;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int __in_chrg;
  status_t sVar2;
  V4L2CameraDevice *this_local;
  Autolock locker;
  
  Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
  bVar1 = isConnected(this);
  if (bVar1) {
    bVar1 = isStarted(this);
    if (bVar1) {
      sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ",
                        "%s: Cannot disconnect from the started device.","disconnectDevice");
      sVar2 = -0x16;
      __in_chrg = extraout_w1_00;
    }
    else {
      closeCameraDev(this);
      __in_chrg = extraout_w1_01;
      if (this->mV4l2G2DHandle != 0) {
        close(this->mV4l2G2DHandle);
        this->mV4l2G2DHandle = 0;
        __in_chrg = extraout_w1_02;
      }
      if (this->mV4l2_G2dAddrVir != 0) {
        (this->mV4l2CameraMemops).vir = this->mV4l2_G2dAddrVir;
        allocFree(2,this,0);
        this->mV4l2_G2dAddrVir = 0;
        __in_chrg = extraout_w1_03;
      }
      this->mCameraDeviceState = STATE_CONSTRUCTED;
      sVar2 = 0;
    }
  }
  else {
                    /* try { // try from 00125778 to 00125837 has its CatchHandler @ 0012585c */
    sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","%s: camera device is already disconnected.",
                      "disconnectDevice");
    sVar2 = 0;
    __in_chrg = extraout_w1;
  }
  Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return sVar2;
}

