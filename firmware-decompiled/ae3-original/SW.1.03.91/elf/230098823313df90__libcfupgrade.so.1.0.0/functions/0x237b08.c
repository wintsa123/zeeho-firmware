// 功能：UpgradeService：清除 UpgradeContext。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::clearUpgradeContext
// address: 0x237b08
// body: available
// range: 0x237b08-0x237d4f inclusive
// range: 0x237e28-0x237e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::clearUpgradeContext() */

void __thiscall mmi::upgrade::UpgradeService::clearUpgradeContext(UpgradeService *this)

{
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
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
  
  this[0x268] = (UpgradeService)0x0;
  (**(code **)(*(long *)this + 0x68))(this,3);
  (**(code **)(*(long *)this + 0x78))(this,0);
  (**(code **)(*(long *)this + 0x38))(this,3);
  (**(code **)(*(long *)this + 0x298))(this);
  waitDownloadStopped(this);
  local_170 = 0;
  uStack_168 = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  uStack_148 = 0;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  PackageInfo::PackageInfo((PackageInfo *)&local_170);
  PackageInfo::operator=((PackageInfo *)(this + 0x88),(PackageInfo *)&local_170);
  PackageInfo::~PackageInfo((PackageInfo *)&local_170);
  std::__cxx11::string::operator=((string *)(this + 0x6f0),"");
  std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::clear
            ((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>> *)
             (this + 0x2c0));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x2a8));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::clear((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)(this + 0x2d8));
  std::allocator<char>::allocator();
                    /* try { // try from 00237c2c to 00237c2f has its CatchHandler @ 00237d60 */
  std::__cxx11::string::string(asStack_f0,"/tmp/ota_temp",aaStack_d0);
                    /* try { // try from 00237c34 to 00237c37 has its CatchHandler @ 00237d50 */
  UpgradeUtils::removeDirectoryRecursive(asStack_f0);
  std::__cxx11::string::~string(asStack_f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 00237c60 to 00237c63 has its CatchHandler @ 00237d84 */
  std::__cxx11::string::string(asStack_c8,"/userdata/upgrade_json_file.txt",aaStack_a8);
                    /* try { // try from 00237c68 to 00237c6b has its CatchHandler @ 00237d74 */
  UpgradeUtils::deleteFile(asStack_c8);
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  std::allocator<char>::allocator();
                    /* try { // try from 00237c94 to 00237c97 has its CatchHandler @ 00237da8 */
  std::__cxx11::string::string(asStack_a0,"HAD_UPGRADE",aaStack_80);
                    /* try { // try from 00237c9c to 00237c9f has its CatchHandler @ 00237d98 */
  mmi::utils::MmiStorage::remove(asStack_a0);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  std::allocator<char>::allocator();
                    /* try { // try from 00237cc8 to 00237ccb has its CatchHandler @ 00237dcc */
  std::__cxx11::string::string(asStack_78,"SOC_UPGRAED",aaStack_58);
                    /* try { // try from 00237cd0 to 00237cd3 has its CatchHandler @ 00237dbc */
  mmi::utils::MmiStorage::remove(asStack_78);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  std::allocator<char>::allocator();
                    /* try { // try from 00237cfc to 00237cff has its CatchHandler @ 00237df0 */
  std::__cxx11::string::string(asStack_50,"USER_CONFIRM_UPGRADE",aaStack_30);
                    /* try { // try from 00237d04 to 00237d07 has its CatchHandler @ 00237de0 */
  mmi::utils::MmiStorage::remove(asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  std::allocator<char>::allocator();
                    /* try { // try from 00237d30 to 00237d33 has its CatchHandler @ 00237e14 */
  std::__cxx11::string::string(asStack_28,"UPGRADE_TRY_COUNT",aaStack_8);
                    /* try { // try from 00237d38 to 00237d3b has its CatchHandler @ 00237e04 */
  mmi::utils::MmiStorage::remove(asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

