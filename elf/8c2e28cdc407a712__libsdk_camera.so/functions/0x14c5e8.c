// 功能：功能未能确认；可见对 operator_new__、CCameraConfig::CCameraConfig 的调用。
// rea decompile_all
// name: dvr_factory::add360Hardware
// address: 0x14c5e8
// body: available
// range: 0x14c5e8-0x14c883 inclusive
// range: 0x14c8b4-0x14c8bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t add360Hardware(dvr_factory * this) */

int32_t __thiscall dvr_factory::add360Hardware(dvr_factory *this)

{
  int32_t iVar1;
  CameraHardware **ppCVar2;
  CCameraConfig *this_00;
  CameraHardware *this_01;
  dvr_factory *this_local;
  int32_t ret;
  int32_t i;
  
  memset(this->m360Config,0,0x20);
  if (this->m360Hardware == (CameraHardware **)0x0) {
    ppCVar2 = operator_new__(0x20);
    this->m360Hardware = ppCVar2;
    if (this->m360Hardware == (CameraHardware **)0x0) {
      return -1;
    }
    memset(this->m360Hardware,0,0x20);
  }
  i = 0;
  while( true ) {
    if (3 < i) {
      return 0;
    }
    this_00 = operator_new(0x2d0);
                    /* try { // try from 0014c688 to 0014c68b has its CatchHandler @ 0014c884 */
    CCameraConfig::CCameraConfig(this_00,i + 2);
    this->m360Config[i] = this_00;
    if (this->m360Config[i] != (CCameraConfig *)0x0) {
      CCameraConfig::initParameters(this->m360Config[i]);
      CCameraConfig::dumpParameters(this->m360Config[i]);
    }
    this_01 = operator_new(0xd50);
                    /* try { // try from 0014c728 to 0014c72b has its CatchHandler @ 0014c89c */
    android::CameraHardware::CameraHardware(this_01,this->m360Config[i]);
    this->m360Hardware[i] = this_01;
    if (this->m360Hardware[i] == (CameraHardware *)0x0) break;
    sprintf((this->m360Hardware[i]->mHardwareInfo).device_name,"/dev/video%d",i + 2);
    (this->m360Hardware[i]->mHardwareInfo).device_id = i + 2;
    iVar1 = updateHardwareInfo(this,this->m360Hardware[i],i + 2);
    if (iVar1 < 0) {
      return -1;
    }
    android::CameraHardware::setCameraManager(this->m360Hardware[i],this->m360CameraManager);
    android::CameraManager::setCameraHardware
              ((int)this->m360CameraManager,(CameraHardware *)(ulong)(uint)i);
    i = i + 1;
  }
  return -1;
}

