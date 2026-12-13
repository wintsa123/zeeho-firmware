// 功能：dvr_factory：启用 WaterMark。
// rea decompile_all
// name: dvr_factory::enableWaterMark
// address: 0x14cddc
// body: available
// range: 0x14cddc-0x14ceb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool enableWaterMark(dvr_factory * this) */

bool __thiscall dvr_factory::enableWaterMark(dvr_factory *this)

{
  bool bVar1;
  int32_t iVar2;
  dvr_factory *this_local;
  
  sdk_log_tag_print(4,"dvrfactory","(V) : ","enableWaterMark");
  if (this->mHardwareCameras == (CameraHardware *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = (*this->mHardwareCameras->_vptr_CameraHardware[6])(this->mHardwareCameras,0xd,0,0);
    if (iVar2 == 0) {
      usleep(50000);
      bVar1 = true;
    }
    else {
      sdk_log_tag_print(1,"dvrfactory","(E) : ","disable watermark failed");
      bVar1 = false;
    }
  }
  return bVar1;
}

