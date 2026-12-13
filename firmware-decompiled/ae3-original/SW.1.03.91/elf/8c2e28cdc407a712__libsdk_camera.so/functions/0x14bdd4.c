// 功能：dvr_factory：启动 Record。
// rea decompile_all
// name: dvr_factory::startRecord
// address: 0x14bdd4
// body: available
// range: 0x14bdd4-0x14bfdb inclusive
// range: 0x14bff0-0x14bffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t startRecord(dvr_factory * this) */

int32_t __thiscall dvr_factory::startRecord(dvr_factory *this)

{
  bool bVar1;
  int32_t iVar2;
  AudioCapThread *pAVar3;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int __in_chrg;
  dvr_factory *this_local;
  Autolock locker;
  int32_t ret;
  
  android::Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
                    /* try { // try from 0014be34 to 0014bfc7 has its CatchHandler @ 0014bfdc */
  sdk_log_tag_print(4,"dvrfactory","(V) : ","%s, line: %d","startRecord",0x8d);
  if ((this->mRecordCamera != (RecordCamera *)0x0) &&
     (RecordCamera::startRecord(this->mRecordCamera),
     this->mRecordCamera->recordStat == RECORD_STATE_STARTED)) {
    if (this->mCameraId == 0x168) {
      if ((this->m360CameraManager == (CameraManager *)0x0) ||
         (*this->m360Hardware == (CameraHardware *)0x0)) {
        iVar2 = -1;
        __in_chrg = extraout_w1;
        goto LAB_0014bfcc;
      }
      (*(*this->m360Hardware)->_vptr_CameraHardware[9])(*this->m360Hardware,0x20);
      iVar2 = (*(*this->m360Hardware)->_vptr_CameraHardware[0x10])(*this->m360Hardware);
      if (iVar2 != 0) {
        iVar2 = -1;
        __in_chrg = extraout_w1_00;
        goto LAB_0014bfcc;
      }
    }
    else {
      (*this->mHardwareCameras->_vptr_CameraHardware[9])(this->mHardwareCameras,0x20);
      iVar2 = (*this->mHardwareCameras->_vptr_CameraHardware[0x10])(this->mHardwareCameras);
      if (iVar2 != 0) {
        iVar2 = -1;
        __in_chrg = extraout_w1_01;
        goto LAB_0014bfcc;
      }
    }
  }
  AutAudioEnc::AudioRecStart();
  bVar1 = android::sp<AudioCapThread>::operator!=(&this->mAudioCap,(AudioCapThread *)0x0);
  __in_chrg = extraout_w1_02;
  if (bVar1) {
    pAVar3 = android::sp<AudioCapThread>::operator->(&this->mAudioCap);
    AudioCapThread::startCapture((int)pAVar3);
    __in_chrg = extraout_w1_03;
  }
  iVar2 = 0;
LAB_0014bfcc:
  android::Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return iVar2;
}

