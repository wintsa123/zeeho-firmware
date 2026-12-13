// 功能：UpgradeService：清除 SocEnv。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::clearSocEnv
// address: 0x237e34
// body: available
// range: 0x237e34-0x23801b inclusive
// range: 0x2380d0-0x2380df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::clearSocEnv() */

void mmi::upgrade::UpgradeService::clearSocEnv(void)

{
  char cVar1;
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 00237e5c to 00237e5f has its CatchHandler @ 00238044 */
  std::__cxx11::string::string(asStack_f0,"swu_md5",aaStack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 00237e78 to 00237e7b has its CatchHandler @ 0023802c */
  std::__cxx11::string::string(asStack_c8,"",aaStack_a8);
                    /* try { // try from 00237e84 to 00237e87 has its CatchHandler @ 0023801c */
  cVar1 = UpgradeUtils::setEnv(asStack_f0,asStack_c8);
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  std::__cxx11::string::~string(asStack_f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
  if (cVar1 != '\x01') {
    _mmi_vlog(3,"mmi_upgrade",0x4f1,"clear swu_md5 failed");
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00237ef8 to 00237efb has its CatchHandler @ 00238080 */
  std::__cxx11::string::string(asStack_a0,"swu_zip_file",aaStack_80);
  std::allocator<char>::allocator();
                    /* try { // try from 00237f14 to 00237f17 has its CatchHandler @ 00238068 */
  std::__cxx11::string::string(asStack_78,"",aaStack_58);
                    /* try { // try from 00237f20 to 00237f23 has its CatchHandler @ 00238058 */
  cVar1 = UpgradeUtils::setEnv(asStack_a0,asStack_78);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  if (cVar1 != '\x01') {
    _mmi_vlog(3,"mmi_upgrade",0x4f4,"clear swu_zip_file failed");
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00237f94 to 00237f97 has its CatchHandler @ 002380bc */
  std::__cxx11::string::string(asStack_50,"swu_zip",aaStack_30);
  std::allocator<char>::allocator();
                    /* try { // try from 00237fb0 to 00237fb3 has its CatchHandler @ 002380a4 */
  std::__cxx11::string::string(asStack_28,"no",aaStack_8);
                    /* try { // try from 00237fbc to 00237fbf has its CatchHandler @ 00238094 */
  cVar1 = UpgradeUtils::setEnv(asStack_50,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  if (cVar1 != '\x01') {
    _mmi_vlog(3,"mmi_upgrade",0x4f7,"clear swu_zip failed");
  }
  return;
}

