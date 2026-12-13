// 功能：dvr_factory：初始化 Dev。
// rea decompile_all
// name: dvr_factory::initializeDev
// address: 0x14d050
// body: available
// range: 0x14d050-0x14d18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool initializeDev(dvr_factory * this, CameraHardware * pHardware) */

bool __thiscall dvr_factory::initializeDev(dvr_factory *this,CameraHardware *pHardware)

{
  bool bVar1;
  int32_t iVar2;
  CameraHardware *pHardware_local;
  dvr_factory *this_local;
  
  if ((((pHardware != (CameraHardware *)0x0) &&
       (bVar1 = android::CameraHardware::isCameraIdle(pHardware), bVar1)) &&
      (iVar2 = (*pHardware->_vptr_CameraHardware[4])(pHardware), iVar2 == 0)) &&
     (iVar2 = (*pHardware->_vptr_CameraHardware[2])(pHardware), iVar2 == 0)) {
    (*pHardware->_vptr_CameraHardware[9])(pHardware,0xc0d);
    (*pHardware->_vptr_CameraHardware[7])(pHardware,__notify_cb,__data_cb,__data_cb_timestamp,this);
    (*pHardware->_vptr_CameraHardware[6])(pHardware,0xff000001,0,0);
  }
  return true;
}

