// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::system::SystemManager::getCloudDomain[abi:cxx11]
// address: 0x18c0a0
// body: available
// range: 0x18c0a0-0x18c1e3 inclusive
// range: 0x18c234-0x18c243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::getCloudDomain[abi:cxx11]() */

void mmi::system::SystemManager::getCloudDomain_abi_cxx11_(void)

{
  long *in_x0;
  string *in_x8;
  int local_24;
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [4];
  int local_4;
  
  local_4 = (**(code **)(*in_x0 + 0x88))(in_x0,&local_24);
  if (local_4 == 0) {
    if (local_24 == 1) {
      std::allocator<char>::allocator();
                    /* try { // try from 0018c174 to 0018c177 has its CatchHandler @ 0018c1f8 */
      std::__cxx11::string::string(in_x8,"https://ttapi.zeehoev.com",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
    else if (local_24 == 2) {
      std::allocator<char>::allocator();
                    /* try { // try from 0018c1a4 to 0018c1a7 has its CatchHandler @ 0018c20c */
      std::__cxx11::string::string(in_x8,"https://tapi.zeehoev.com",aaStack_10);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 0018c1d4 to 0018c1d7 has its CatchHandler @ 0018c220 */
      std::__cxx11::string::string(in_x8,"https://tapi.zeehoev.com",aaStack_8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    }
  }
  else {
    _mmi_vlog(4,PTR_s_SystemManager_001f5f18,0x1cf,"getCloudEnv failed, %d",local_4);
    std::allocator<char>::allocator();
                    /* try { // try from 0018c12c to 0018c12f has its CatchHandler @ 0018c1e4 */
    std::__cxx11::string::string(in_x8,"https://tapi.zeehoev.com",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  return;
}

