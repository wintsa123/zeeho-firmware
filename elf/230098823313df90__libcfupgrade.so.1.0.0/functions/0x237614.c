// 功能：功能未能确认；可见对 setInputEventDispatchEnable、refreshVersionRequest 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::recoveryAfterUpgrade
// address: 0x237614
// body: available
// range: 0x237614-0x2379ef inclusive
// range: 0x237af8-0x237b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::recoveryAfterUpgrade(UpgradeStatus) */

undefined8 __thiscall
mmi::upgrade::UpgradeService::recoveryAfterUpgrade(UpgradeService *this,int param_2)

{
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  undefined4 local_188;
  bool local_181;
  string asStack_180 [32];
  allocator aaStack_160 [8];
  string asStack_158 [32];
  allocator aaStack_138 [8];
  allocator aaStack_130 [8];
  allocator aaStack_128 [8];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this[0x268] = (UpgradeService)0x0;
  local_188 = 0;
  (**(code **)(*(long *)this + 0x2a8))(this,&local_188);
  (**(code **)(*(long *)this + 0x100))(this,1);
  (**(code **)(*(long *)this + 0xf0))(this,1);
  local_181 = true;
  setInputEventDispatchEnable(this,&local_181);
  refreshVersionRequest(this);
  handleVcdmVersionRequest(this);
  (**(code **)(*(long *)this + 0x68))(this,3);
  (**(code **)(*(long *)this + 0x78))(this,0);
  (**(code **)(*(long *)this + 0x38))(this,3);
  (**(code **)(*(long *)this + 0x1a0))(this,0);
  if (*(int *)(this + 0x88) == 5) {
    std::allocator<char>::allocator();
                    /* try { // try from 00237750 to 00237753 has its CatchHandler @ 00237a00 */
    std::__cxx11::string::string(asStack_180,"/userdata/upgrade_json_file.txt",aaStack_160);
                    /* try { // try from 00237758 to 0023775b has its CatchHandler @ 002379f0 */
    UpgradeUtils::deleteFile(asStack_180);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00237784 to 00237787 has its CatchHandler @ 00237a24 */
  std::__cxx11::string::string(asStack_158,"/datacache/ota/local_upgrade_flag.txt",aaStack_138);
                    /* try { // try from 0023778c to 0023778f has its CatchHandler @ 00237a14 */
  UpgradeUtils::deleteFile(asStack_158);
  std::__cxx11::string::~string(asStack_158);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
  std::allocator<char>::allocator();
                    /* try { // try from 002377b8 to 002377bb has its CatchHandler @ 00237a38 */
  std::__cxx11::string::string(asStack_1a8,"",aaStack_130);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_130);
  std::allocator<char>::allocator();
                    /* try { // try from 002377dc to 002377df has its CatchHandler @ 00237a4c */
  std::__cxx11::string::string(asStack_1c8,"DASH",aaStack_128);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
  if (param_2 == 0) {
    std::allocator<char>::allocator();
                    /* try { // try from 0023780c to 0023780f has its CatchHandler @ 00237a6c */
    std::__cxx11::string::string(asStack_120,"UPGRADE_TRY_COUNT",aaStack_100);
                    /* try { // try from 00237814 to 00237817 has its CatchHandler @ 00237a5c */
    mmi::utils::MmiStorage::remove(asStack_120);
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
    std::allocator<char>::allocator();
                    /* try { // try from 00237840 to 00237843 has its CatchHandler @ 00237a8c */
    std::__cxx11::string::string(asStack_f8,"ADDM_ZIP_MD5_CODE",aaStack_d8);
                    /* try { // try from 00237848 to 0023784b has its CatchHandler @ 00237a7c */
    mmi::utils::MmiStorage::remove(asStack_f8);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
    std::allocator<char>::allocator();
                    /* try { // try from 00237874 to 00237877 has its CatchHandler @ 00237aac */
    std::__cxx11::string::string(asStack_d0,"/tmp/ota_temp",aaStack_b0);
                    /* try { // try from 0023787c to 0023787f has its CatchHandler @ 00237a9c */
    UpgradeUtils::removeDirectoryRecursive(asStack_d0);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    std::allocator<char>::allocator();
                    /* try { // try from 002378a8 to 002378ab has its CatchHandler @ 00237acc */
    std::__cxx11::string::string(asStack_a8,"/userdata/upgrade_json_file.txt",aaStack_88);
                    /* try { // try from 002378b0 to 002378b3 has its CatchHandler @ 00237abc */
    UpgradeUtils::deleteFile(asStack_a8);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
                    /* try { // try from 002378e0 to 002379a3 has its CatchHandler @ 00237adc */
    (**(code **)(*(long *)this + 0x128))(this,0,0xffffff00);
  }
  else {
    (**(code **)(*(long *)this + 0x128))(this,1,0xffffff03);
  }
  (**(code **)(*(long *)this + 0x130))(this,7,100,0,0);
  this[0x269] = (UpgradeService)0x0;
  this[0x26a] = (UpgradeService)0x0;
  waitDownloadStopped(this);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  PackageInfo::PackageInfo((PackageInfo *)&local_80);
  PackageInfo::operator=((PackageInfo *)(this + 0x88),(PackageInfo *)&local_80);
  PackageInfo::~PackageInfo((PackageInfo *)&local_80);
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
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::clear((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)(this + 0x308));
  std::__cxx11::string::~string(asStack_1c8);
  std::__cxx11::string::~string(asStack_1a8);
  return 1;
}

