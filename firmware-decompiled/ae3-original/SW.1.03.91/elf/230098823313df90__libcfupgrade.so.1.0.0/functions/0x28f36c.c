// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::unzipAddmZipFile
// address: 0x28f36c
// body: available
// range: 0x28f36c-0x28f9ab inclusive
// range: 0x28fbdc-0x28fbeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::unzipAddmZipFile(mmi::upgrade::PackageFileInfo&) */

bool __thiscall
mmi::upgrade::UpgradeService::unzipAddmZipFile(UpgradeService *this,PackageFileInfo *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  string asStack_378 [32];
  vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
  avStack_358 [24];
  string asStack_340 [32];
  string asStack_320 [32];
  string asStack_300 [32];
  string asStack_2e0 [32];
  string asStack_2c0 [32];
  string asStack_2a0 [32];
  string asStack_280 [32];
  string asStack_260 [32];
  string asStack_240 [32];
  allocator aaStack_220 [8];
  string asStack_218 [32];
  allocator aaStack_1f8 [8];
  string asStack_1f0 [32];
  allocator aaStack_1d0 [8];
  string asStack_1c8 [32];
  allocator aaStack_1a8 [8];
  string asStack_1a0 [32];
  allocator aaStack_180 [8];
  string asStack_178 [32];
  string asStack_158 [32];
  allocator aaStack_138 [8];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  allocator aaStack_108 [8];
  allocator aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  string asStack_b0 [32];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0028f39c to 0028f39f has its CatchHandler @ 0028f9fc */
  std::__cxx11::string::string(asStack_240,"/datacache/ota",aaStack_220);
                    /* try { // try from 0028f3b4 to 0028f3b7 has its CatchHandler @ 0028f9ec */
  std::operator+(asStack_240,"/");
                    /* try { // try from 0028f3cc to 0028f3cf has its CatchHandler @ 0028f9dc */
  std::operator+(asStack_260,(string *)(param_1 + 0x18));
                    /* try { // try from 0028f3e4 to 0028f3e7 has its CatchHandler @ 0028f9cc */
  std::operator+(asStack_280,"/");
                    /* try { // try from 0028f3fc to 0028f3ff has its CatchHandler @ 0028f9bc */
  std::operator+(asStack_2a0,(string *)(param_1 + 0x18));
                    /* try { // try from 0028f414 to 0028f417 has its CatchHandler @ 0028f9ac */
  std::operator+(asStack_2c0,".zip");
  std::__cxx11::string::~string(asStack_2c0);
  std::__cxx11::string::~string(asStack_2a0);
  std::__cxx11::string::~string(asStack_280);
  std::__cxx11::string::~string(asStack_260);
  std::__cxx11::string::~string(asStack_240);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_220);
  std::allocator<char>::allocator();
                    /* try { // try from 0028f460 to 0028f463 has its CatchHandler @ 0028fa20 */
  std::__cxx11::string::string(asStack_218,"/tmp/ota_temp",aaStack_1f8);
                    /* try { // try from 0028f468 to 0028f46b has its CatchHandler @ 0028fa10 */
  UpgradeUtils::removeDirectoryRecursive(asStack_218);
  std::__cxx11::string::~string(asStack_218);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1f8);
  std::allocator<char>::allocator();
                    /* try { // try from 0028f494 to 0028f497 has its CatchHandler @ 0028fa40 */
  std::__cxx11::string::string(asStack_1f0,"/tmp/ota_temp",aaStack_1d0);
                    /* try { // try from 0028f49c to 0028f49f has its CatchHandler @ 0028fa30 */
  UpgradeUtils::ensureDirectoryExists(asStack_1f0);
  std::__cxx11::string::~string(asStack_1f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0028f4c8 to 0028f4cb has its CatchHandler @ 0028fa78 */
  std::__cxx11::string::string(asStack_1c8,"mmi_upgrade_files.txt",aaStack_1a8);
  std::allocator<char>::allocator();
                    /* try { // try from 0028f4e4 to 0028f4e7 has its CatchHandler @ 0028fa60 */
  std::__cxx11::string::string(asStack_1a0,"/tmp/ota_temp",aaStack_180);
                    /* try { // try from 0028f4f4 to 0028f4f7 has its CatchHandler @ 0028fa50 */
  cVar2 = UpgradeUtils::unzipToDirectory(asStack_2e0,asStack_1c8,asStack_1a0);
  std::__cxx11::string::~string(asStack_1a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_180);
  std::__cxx11::string::~string(asStack_1c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1a8);
  if (cVar2 == '\x01') {
    std::allocator<char>::allocator();
                    /* try { // try from 0028f57c to 0028f57f has its CatchHandler @ 0028fac0 */
    std::__cxx11::string::string(asStack_158,"/tmp/ota_temp",aaStack_138);
                    /* try { // try from 0028f594 to 0028f597 has its CatchHandler @ 0028fab0 */
    std::operator+(asStack_158,"/");
    std::allocator<char>::allocator();
                    /* try { // try from 0028f5b0 to 0028f5b3 has its CatchHandler @ 0028fa98 */
    std::__cxx11::string::string(asStack_130,"mmi_upgrade_files.txt",aaStack_110);
                    /* try { // try from 0028f5c4 to 0028f5c7 has its CatchHandler @ 0028fa88 */
    std::operator+(asStack_178,asStack_130);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
    std::__cxx11::string::~string(asStack_178);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
    std::allocator<char>::allocator();
                    /* try { // try from 0028f608 to 0028f60b has its CatchHandler @ 0028fad0 */
    std::__cxx11::string::string(asStack_320,"",aaStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
    std::allocator<char>::allocator();
                    /* try { // try from 0028f62c to 0028f62f has its CatchHandler @ 0028fae0 */
    std::__cxx11::string::string(asStack_340,"",aaStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
    std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::vector
              (avStack_358);
                    /* try { // try from 0028f650 to 0028f6db has its CatchHandler @ 0028fba0 */
    cVar2 = UpgradeUtils::readMmiConfigFileAndParse(asStack_300,asStack_340,asStack_320,avStack_358)
    ;
    if (cVar2 == '\x01') {
      cVar2 = std::
              vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::
              empty(avStack_358);
      if (cVar2 == '\0') {
        lVar4 = std::
                vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                ::operator[](avStack_358,0);
        std::allocator<char>::allocator();
                    /* try { // try from 0028f70c to 0028f70f has its CatchHandler @ 0028fb00 */
        std::__cxx11::string::string(asStack_f8,"/tmp/ota_temp",aaStack_d8);
                    /* try { // try from 0028f720 to 0028f723 has its CatchHandler @ 0028faf0 */
        cVar2 = UpgradeUtils::unzipToDirectory(asStack_2e0,(string *)(lVar4 + 0x70),asStack_f8);
        std::__cxx11::string::~string(asStack_f8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
        if (cVar2 == '\x01') {
          std::allocator<char>::allocator();
                    /* try { // try from 0028f7b4 to 0028f7b7 has its CatchHandler @ 0028fb40 */
          std::__cxx11::string::string(asStack_90,"/tmp/ota_temp",aaStack_70);
                    /* try { // try from 0028f7cc to 0028f7cf has its CatchHandler @ 0028fb30 */
          std::operator+(asStack_90,"/");
          lVar4 = std::
                  vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                  ::operator[](avStack_358,0);
                    /* try { // try from 0028f7ec to 0028f7ef has its CatchHandler @ 0028fb20 */
          std::operator+(asStack_b0,(string *)(lVar4 + 0x70));
          std::__cxx11::string::~string(asStack_b0);
          std::__cxx11::string::~string(asStack_90);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
                    /* try { // try from 0028f810 to 0028f813 has its CatchHandler @ 0028fb90 */
          std::__cxx11::string::string(asStack_68,asStack_378);
          lVar4 = std::
                  vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                  ::operator[](avStack_358,0);
                    /* try { // try from 0028f828 to 0028f82b has its CatchHandler @ 0028fb60 */
          std::__cxx11::string::string(asStack_48,(string *)(lVar4 + 0x30));
                    /* try { // try from 0028f834 to 0028f837 has its CatchHandler @ 0028fb50 */
          cVar2 = UpgradeUtils::verifyFileCrc(asStack_68,asStack_48);
          std::__cxx11::string::~string(asStack_48);
          std::__cxx11::string::~string(asStack_68);
          bVar1 = cVar2 == '\x01';
          if (bVar1) {
            lVar4 = std::
                    vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    ::operator[](avStack_358,0);
            std::__cxx11::string::operator=((string *)(this + 0x4f0),(string *)(lVar4 + 0x10));
            lVar4 = std::
                    vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    ::operator[](avStack_358,0);
            *(undefined4 *)(this + 0x570) = *(undefined4 *)(lVar4 + 4);
            lVar4 = std::
                    vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    ::operator[](avStack_358,0);
            std::__cxx11::string::operator=((string *)(this + 0x550),(string *)(lVar4 + 0xb0));
            std::__cxx11::string::operator=((string *)(this + 0x510),asStack_340);
            std::__cxx11::string::operator=((string *)(this + 0x530),asStack_378);
            lVar4 = std::
                    vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    ::operator[](avStack_358,0);
            *(undefined4 *)(this + 0x5b4) = *(undefined4 *)(lVar4 + 8);
            lVar4 = std::
                    vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    ::operator[](avStack_358,0);
            *(undefined4 *)(this + 0x5b8) = *(undefined4 *)(lVar4 + 0xc);
            std::allocator<char>::allocator();
                    /* try { // try from 0028f94c to 0028f94f has its CatchHandler @ 0028fb80 */
            std::__cxx11::string::string(asStack_28,"ADDM_UPGRAED_VERSION",aaStack_8);
                    /* try { // try from 0028f95c to 0028f95f has its CatchHandler @ 0028fb70 */
            mmi::utils::MmiStorage::setString(asStack_28,(string *)(this + 0x510));
            std::__cxx11::string::~string(asStack_28);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
          }
          else {
                    /* try { // try from 0028f888 to 0028f903 has its CatchHandler @ 0028fb90 */
            _mmi_vlog(6,"mmi_upgrade",0xf8,"verify file %s crc failed","mmi_upgrade_files.txt");
          }
          std::__cxx11::string::~string(asStack_378);
        }
        else {
          lVar4 = std::
                  vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                  ::operator[](avStack_358,0);
                    /* try { // try from 0028f75c to 0028f75f has its CatchHandler @ 0028fba0 */
          std::__cxx11::string::string(asStack_d0,(string *)(lVar4 + 0x70));
                    /* try { // try from 0028f788 to 0028f78b has its CatchHandler @ 0028fb10 */
          _mmi_vlog(6,"mmi_upgrade",0xf2,"unzip %s failed",asStack_d0);
          std::__cxx11::string::~string(asStack_d0);
          bVar1 = false;
        }
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0xee,"no addm upgrade file, skip upgrade\n");
        bVar1 = false;
      }
    }
    else {
      uVar3 = std::__cxx11::string::c_str(asStack_300);
      _mmi_vlog(6,"mmi_upgrade",0xea,"load %s config failed!!!",uVar3);
      bVar1 = false;
    }
    std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::
    ~vector(avStack_358);
    std::__cxx11::string::~string(asStack_340);
    std::__cxx11::string::~string(asStack_320);
    std::__cxx11::string::~string(asStack_300);
  }
  else {
                    /* try { // try from 0028f558 to 0028f55b has its CatchHandler @ 0028fbc8 */
    _mmi_vlog(6,"mmi_upgrade",0xe2,"unzip %s failed","mmi_upgrade_files.txt");
    bVar1 = false;
  }
  std::__cxx11::string::~string(asStack_2e0);
  return bVar1;
}

