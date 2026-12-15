// 功能：析构 dvr_factory 对象。
// rea decompile_all
// name: dvr_factory::~dvr_factory
// address: 0x14d4e8
// body: available
// range: 0x14d4e8-0x14d7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void ~dvr_factory(dvr_factory * this, int __in_chrg) */

void __thiscall dvr_factory::~dvr_factory(dvr_factory *this,int __in_chrg)

{
  int extraout_w1;
  int extraout_w1_00;
  int iVar1;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int __in_chrg_00;
  CCameraConfig *pCVar2;
  CameraManager *this_00;
  AutAudioEnc *this_01;
  RecordCamera *this_02;
  dvr_factory *this_local;
  int32_t i;
  
  sdk_log_tag_print(4,"dvrfactory","(V) : ","%s, line: %d","~dvr_factory",0x2b0);
  uninitializeDev(this);
  if (this->mCameraId == 0x168) {
    for (i = 0; i < 4; i = i + 1) {
      if (this->m360Hardware[i] != (CameraHardware *)0x0) {
        if (this->m360Hardware[i] != (CameraHardware *)0x0) {
          (*this->m360Hardware[i]->_vptr_CameraHardware[1])(this->m360Hardware[i]);
        }
        this->m360Hardware[i] = (CameraHardware *)0x0;
      }
      if (this->m360Config[i] != (CCameraConfig *)0x0) {
        pCVar2 = this->m360Config[i];
        if (pCVar2 != (CCameraConfig *)0x0) {
          CCameraConfig::~CCameraConfig(pCVar2,(int)this);
          operator_delete(pCVar2,0x2d0);
        }
        this->m360Config[i] = (CCameraConfig *)0x0;
      }
    }
    if (this->m360CameraManager != (CameraManager *)0x0) {
      this_00 = this->m360CameraManager;
      if (this_00 != (CameraManager *)0x0) {
        android::CameraManager::~CameraManager(this_00);
        operator_delete(this_00,0xf50);
      }
      this->m360CameraManager = (CameraManager *)0x0;
    }
  }
  else {
    iVar1 = extraout_w1;
    if (this->mHardwareCameras != (CameraHardware *)0x0) {
      if (this->mHardwareCameras != (CameraHardware *)0x0) {
        (*this->mHardwareCameras->_vptr_CameraHardware[1])(this->mHardwareCameras);
      }
      this->mHardwareCameras = (CameraHardware *)0x0;
      printf("YGC del mHardwareCameras=%p\n",this->mHardwareCameras);
      iVar1 = extraout_w1_00;
    }
    if (this->mCameraConfig != (CCameraConfig *)0x0) {
      pCVar2 = this->mCameraConfig;
      if (pCVar2 != (CCameraConfig *)0x0) {
        CCameraConfig::~CCameraConfig(pCVar2,iVar1);
        operator_delete(pCVar2,0x2d0);
      }
      this->mCameraConfig = (CCameraConfig *)0x0;
    }
  }
  AutAudioEnc::AutAudioEncDeinit(this->mDvrAudioEnc);
  this_01 = this->mDvrAudioEnc;
  iVar1 = extraout_w1_01;
  if (this_01 != (AutAudioEnc *)0x0) {
    AutAudioEnc::~AutAudioEnc(this_01);
    operator_delete(this_01,0xd8);
    iVar1 = extraout_w1_02;
  }
  if (this->mRecordCamera != (RecordCamera *)0x0) {
    this_02 = this->mRecordCamera;
    if (this_02 != (RecordCamera *)0x0) {
      RecordCamera::~RecordCamera(this_02,iVar1);
      operator_delete(this_02,0xcb260);
      iVar1 = extraout_w1_03;
    }
    this->mRecordCamera = (RecordCamera *)0x0;
  }
  android::Mutex::~Mutex(&this->mObjectLock,iVar1);
  android::sp<AudioCapThread>::~sp(&this->mAudioCap,__in_chrg_00);
  return;
}

