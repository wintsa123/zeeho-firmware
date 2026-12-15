// 功能：V4L2CameraDevice：添加 WaterMark。
// rea decompile_all
// name: android::V4L2CameraDevice::addWaterMark
// address: 0x1267a0
// body: available
// range: 0x1267a0-0x12692b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void addWaterMark(V4L2CameraDevice * this, uchar * addrVirY, int32_t
   width, int32_t height) */

void __thiscall
android::V4L2CameraDevice::addWaterMark
          (V4L2CameraDevice *this,uchar *addrVirY,int32_t width,int32_t height)

{
  bool bVar1;
  int32_t height_local;
  int32_t width_local;
  uchar *addrVirY_local;
  V4L2CameraDevice *this_local;
  char time_watermark [32];
  char buffer_rec [128];
  
  pthread_mutex_lock((pthread_mutex_t *)&this->mWaterMarkLock);
  if (((this->mWaterMarkEnable == false) || (this->mWaterMarkCtrlRec == (void *)0x0)) ||
     (this->mWaterMarkMultiple == (void *)0x0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    (this->mWaterMarkIndata).y = addrVirY;
    (this->mWaterMarkIndata).c = addrVirY + width * height;
    (this->mWaterMarkIndata).width = width;
    (this->mWaterMarkIndata).height = height;
    (this->mWaterMarkIndata).resolution_rate = (float)this->mThumbHeight / (float)this->mFrameHeight
    ;
    getTimeString(time_watermark,0x20);
    CallbackNotifier::getWaterMarkMultiple(this->mCallbackNotifier,buffer_rec);
    doWaterMarkMultiple((WaterMarkInData *)&this->mWaterMarkIndata,this->mWaterMarkCtrlRec,
                        this->mWaterMarkMultiple,buffer_rec,time_watermark);
    (this->mV4l2CameraMemops).vir = (uint64_t)addrVirY;
    (this->mV4l2CameraMemops).size = (width * height * 3) / 2;
    flushCache(2,this,0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&this->mWaterMarkLock);
  return;
}

