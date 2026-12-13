// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::statusToString[abi:cxx11]
// address: 0x293c8c
// body: available
// range: 0x293c8c-0x293dc7 inclusive
// range: 0x293e2c-0x293e3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::statusToString[abi:cxx11](UpgradeStatus) const */

string * mmi::upgrade::UpgradeExecutor::statusToString_abi_cxx11_
                   (string *param_1,undefined8 param_2,uint param_3)

{
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  if (param_3 == 0xffffffff) {
    std::allocator<char>::allocator();
                    /* try { // try from 00293d28 to 00293d2b has its CatchHandler @ 00293ddc */
    std::__cxx11::string::string(param_1,"FAILED",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    return param_1;
  }
  if (param_3 < 0x80000000) {
    if (param_3 == 0) {
      std::allocator<char>::allocator();
                    /* try { // try from 00293cf8 to 00293cfb has its CatchHandler @ 00293dc8 */
      std::__cxx11::string::string(param_1,"SUCCESS",aaStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
      return param_1;
    }
    if (param_3 == 1) {
      std::allocator<char>::allocator();
                    /* try { // try from 00293d58 to 00293d5b has its CatchHandler @ 00293df0 */
      std::__cxx11::string::string(param_1,"IN_PROGRESS",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      return param_1;
    }
  }
  else if (param_3 == 0xfffffffe) {
    std::allocator<char>::allocator();
                    /* try { // try from 00293d88 to 00293d8b has its CatchHandler @ 00293e04 */
    std::__cxx11::string::string(param_1,"CANCELLED",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    return param_1;
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00293db8 to 00293dbb has its CatchHandler @ 00293e18 */
  std::__cxx11::string::string(param_1,"UNKNOWN",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return param_1;
}

