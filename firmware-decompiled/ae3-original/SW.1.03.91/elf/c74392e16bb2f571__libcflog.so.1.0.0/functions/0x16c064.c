// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::LogService::getRegion
// address: 0x16c064
// body: available
// range: 0x16c064-0x16c12f inclusive
// range: 0x16c154-0x16c15f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::getRegion() */

void __thiscall mmi::log::LogService::getRegion(LogService *this)

{
  int local_2c;
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0016c08c to 0016c08f has its CatchHandler @ 0016c140 */
  std::__cxx11::string::string(asStack_28,"SOC_REGION",aaStack_8);
                    /* try { // try from 0016c098 to 0016c09b has its CatchHandler @ 0016c130 */
  local_4 = mmi::utils::MmiStorage::getInt32(asStack_28,&local_2c);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  if (local_4 == 0) {
    setRegionToUploadInfo(this,local_2c);
    _mmi_vlog(6,"log_service",0x205,"get region from db file success, region = %d",local_2c);
  }
  else {
    _mmi_vlog(4,"log_service",0x207,"Get region from DB failed, status = %d",local_4);
    postRequestGetRegion(this);
  }
  return;
}

