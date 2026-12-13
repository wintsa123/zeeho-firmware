// 功能：dvr_factory：启动 Priview。
// rea decompile_all
// name: dvr_factory::startPriview
// address: 0x14bb90
// body: available
// range: 0x14bb90-0x14bd53 inclusive
// range: 0x14bd68-0x14bd73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t startPriview(dvr_factory * this, view_info.conflict vv) */

int32_t __thiscall dvr_factory::startPriview(dvr_factory *this,view_info_conflict vv)

{
  src_info psi;
  src_info psi_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  view_info_conflict vv_local;
  dvr_factory *this_local;
  Autolock locker;
  src_info_conflict srcinfo;
  int32_t tvoutmode;
  int32_t tvoutmode_1;
  int32_t ret;
  int32_t w;
  int32_t h;
  
  iVar1 = config_get_heigth(this->mCameraId);
  iVar2 = config_get_weith(this->mCameraId);
  android::Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
  iVar3 = extraout_w1;
  if (this->mCameraId == 0x168) {
    if ((this->m360CameraManager == (CameraManager *)0x0) ||
       (*this->m360Hardware == (CameraHardware *)0x0)) {
      iVar4 = -1;
      goto LAB_0014bd44;
    }
                    /* try { // try from 0014bc38 to 0014bd3f has its CatchHandler @ 0014bd54 */
    iVar3 = config_get_tvout(this->mCameraId);
    psi.h = iVar1;
    psi.w = iVar2;
    psi.format = 0;
    android::CameraHardware::setPreviewParam(*this->m360Hardware,(view_info)vv,psi,iVar3,3);
    android::CameraManager::setOviewEnable(this->m360CameraManager,true);
    android::CameraManager::startPreview();
    iVar3 = extraout_w1_00;
  }
  else {
    if (this->mHardwareCameras == (CameraHardware *)0x0) {
      iVar4 = -1;
      goto LAB_0014bd44;
    }
    iVar3 = config_get_tvout(this->mCameraId);
    psi_00.h = iVar1;
    psi_00.w = iVar2;
    psi_00.format = 0;
    android::CameraHardware::setPreviewParam(this->mHardwareCameras,(view_info)vv,psi_00,iVar3,3);
    iVar4 = (*this->mHardwareCameras->_vptr_CameraHardware[0xc])(this->mHardwareCameras);
    if (iVar4 != 0) {
      iVar4 = -1;
      iVar3 = extraout_w1_01;
      goto LAB_0014bd44;
    }
    (*this->mHardwareCameras->_vptr_CameraHardware[9])(this->mHardwareCameras,0x10);
    iVar3 = extraout_w1_02;
  }
  iVar4 = 0;
LAB_0014bd44:
  android::Mutex::Autolock::~Autolock(&locker,iVar3);
  return iVar4;
}

