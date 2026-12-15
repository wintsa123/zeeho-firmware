// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::recoveryTryUpgradeCountIfNeeded
// address: 0x240a8c
// body: available
// range: 0x240a8c-0x240cbb inclusive
// range: 0x240ddc-0x240de7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::recoveryTryUpgradeCountIfNeeded() */

bool mmi::upgrade::UpgradeService::recoveryTryUpgradeCountIfNeeded(void)

{
  bool bVar1;
  uint local_144;
  string asStack_140 [32];
  allocator aaStack_120 [8];
  string asStack_118 [32];
  allocator aaStack_f8 [8];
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
  
  local_144 = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 00240ab8 to 00240abb has its CatchHandler @ 00240ccc */
  std::__cxx11::string::string(asStack_140,"UPGRADE_TRY_COUNT",aaStack_120);
                    /* try { // try from 00240ac4 to 00240ac7 has its CatchHandler @ 00240cbc */
  mmi::utils::MmiStorage::getInt32(asStack_140,(int *)&local_144);
  std::__cxx11::string::~string(asStack_140);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
  _mmi_vlog(3,"mmi_upgrade",0xbb3,"tryCount %d",local_144);
  bVar1 = 4 < local_144;
  if (bVar1) {
    _mmi_vlog(3,"mmi_upgrade",0xbb5,"Upgrade task tryCount %d, over %d times, abort this task!",
              local_144,4);
    std::allocator<char>::allocator();
                    /* try { // try from 00240b58 to 00240b5b has its CatchHandler @ 00240cf0 */
    std::__cxx11::string::string(asStack_118,"/tmp/ota_temp",aaStack_f8);
                    /* try { // try from 00240b60 to 00240b63 has its CatchHandler @ 00240ce0 */
    UpgradeUtils::removeDirectoryRecursive(asStack_118);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
    std::allocator<char>::allocator();
                    /* try { // try from 00240b8c to 00240b8f has its CatchHandler @ 00240d14 */
    std::__cxx11::string::string(asStack_f0,"/datacache/ota",aaStack_d0);
                    /* try { // try from 00240b94 to 00240b97 has its CatchHandler @ 00240d04 */
    UpgradeUtils::removeDirectoryRecursive(asStack_f0);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 00240bc0 to 00240bc3 has its CatchHandler @ 00240d38 */
    std::__cxx11::string::string(asStack_c8,"/userdata/upgrade_json_file.txt",aaStack_a8);
                    /* try { // try from 00240bc8 to 00240bcb has its CatchHandler @ 00240d28 */
    UpgradeUtils::deleteFile(asStack_c8);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
    std::allocator<char>::allocator();
                    /* try { // try from 00240bf4 to 00240bf7 has its CatchHandler @ 00240d5c */
    std::__cxx11::string::string(asStack_a0,"HAD_UPGRADE",aaStack_80);
                    /* try { // try from 00240bfc to 00240bff has its CatchHandler @ 00240d4c */
    mmi::utils::MmiStorage::remove(asStack_a0);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    std::allocator<char>::allocator();
                    /* try { // try from 00240c28 to 00240c2b has its CatchHandler @ 00240d80 */
    std::__cxx11::string::string(asStack_78,"SOC_UPGRAED",aaStack_58);
                    /* try { // try from 00240c30 to 00240c33 has its CatchHandler @ 00240d70 */
    mmi::utils::MmiStorage::remove(asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    std::allocator<char>::allocator();
                    /* try { // try from 00240c5c to 00240c5f has its CatchHandler @ 00240da4 */
    std::__cxx11::string::string(asStack_50,"USER_CONFIRM_UPGRADE",aaStack_30);
                    /* try { // try from 00240c64 to 00240c67 has its CatchHandler @ 00240d94 */
    mmi::utils::MmiStorage::remove(asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    std::allocator<char>::allocator();
                    /* try { // try from 00240c90 to 00240c93 has its CatchHandler @ 00240dc8 */
    std::__cxx11::string::string(asStack_28,"UPGRADE_TRY_COUNT",aaStack_8);
                    /* try { // try from 00240c98 to 00240c9b has its CatchHandler @ 00240db8 */
    mmi::utils::MmiStorage::remove(asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  return bVar1;
}

