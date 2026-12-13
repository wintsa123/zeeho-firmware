// 功能：功能未能确认；记录 mmi_upgrade 日志“UpgradeService::getUpgradeInfo”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getUpgradeInfo
// address: 0x234a38
// body: available
// range: 0x234a38-0x234ff7 inclusive
// range: 0x2350f0-0x2350ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getUpgradeInfo(bool) */

void mmi::upgrade::UpgradeService::getUpgradeInfo(bool param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UpgradeService *this;
  undefined8 uVar4;
  string asStack_348 [32];
  ofstream aoStack_328 [520];
  undefined8 local_120;
  undefined8 local_118;
  lock_guard<std::mutex> alStack_110 [8];
  string asStack_108 [32];
  allocator aaStack_e8 [8];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  int local_8;
  char local_1;
  
  this = (UpgradeService *)(ulong)param_1;
  _mmi_vlog(6,"mmi_upgrade",0x318,"UpgradeService::getUpgradeInfo");
  std::allocator<char>::allocator();
                    /* try { // try from 00234a8c to 00234a8f has its CatchHandler @ 00234ff8 */
  std::__cxx11::string::string(asStack_108,"",aaStack_e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
  local_1 = '\0';
                    /* try { // try from 00234aa0 to 00234abf has its CatchHandler @ 002350dc */
  cVar1 = isHttpUpgradeInfoValid(this);
  if (cVar1 == '\0') {
    cVar1 = std::__cxx11::string::empty((string *)(this + 0x710));
    if (cVar1 != '\x01') {
                    /* try { // try from 00234b50 to 00234bcb has its CatchHandler @ 002350dc */
      std::__cxx11::string::operator=(asStack_108,(string *)(this + 0x710));
      local_1 = '\x01';
      std::__cxx11::string::operator=((string *)(this + 0x710),"");
      _mmi_vlog(6,"mmi_upgrade",0x328,"get upgrade info from 4G success");
    }
  }
  else {
    std::lock_guard<std::mutex>::lock_guard(alStack_110,(mutex *)(this + 0x6a0));
                    /* try { // try from 00234acc to 00234b17 has its CatchHandler @ 0023500c */
    std::__cxx11::string::operator=(asStack_108,(string *)(this + 0x6d0));
    std::__cxx11::string::operator=((string *)(this + 0x6d0),"");
    local_1 = '\x01';
    _mmi_vlog(6,"mmi_upgrade",0x322,"get upgrade info from http success");
    std::lock_guard<std::mutex>::~lock_guard(alStack_110);
  }
  if (local_1 != '\0') {
    waitDownloadStopped(this);
    local_8 = *(int *)(this + 0x88);
    std::__cxx11::string::string(asStack_348,(string *)(this + 0xc0));
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0xc0));
                    /* try { // try from 00234c0c to 00234d23 has its CatchHandler @ 002350cc */
    _mmi_vlog(6,"mmi_upgrade",0x330,"parseJsonData old mPackageInfo taskId %s, upgradeType:%d",uVar4
              ,*(undefined4 *)(this + 0x88));
    cVar1 = UpgradeUtils::parseJsonData(asStack_108,(PackageInfo *)(this + 0x88),false);
    if (cVar1 != '\0') {
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0xc0));
      _mmi_vlog(6,"mmi_upgrade",0x332,"parseJsonData success mPackageInfo taskId %s, upgradeType:%d"
                ,uVar4,*(undefined4 *)(this + 0x88));
      cVar1 = std::__cxx11::string::empty(asStack_348);
      if (((cVar1 == '\x01') ||
          (cVar1 = std::operator==(asStack_348,(string *)(this + 0xc0)), cVar1 == '\0')) ||
         (local_8 != 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        *(undefined4 *)(this + 0x88) = 5;
        _mmi_vlog(6,"mmi_upgrade",0x335,
                  "parseJsonData success, upgradeType rollback to AutoUpgradeType");
      }
      this[0x268] = (UpgradeService)0x1;
      (**(code **)(*(long *)this + 0x78))(this,0);
      std::allocator<char>::allocator();
                    /* try { // try from 00234d3c to 00234d3f has its CatchHandler @ 0023502c */
      std::__cxx11::string::string(asStack_e0,"/userdata/upgrade_json_file.txt",aaStack_c0);
                    /* try { // try from 00234d44 to 00234d47 has its CatchHandler @ 0023501c */
      UpgradeUtils::deleteFile(asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
      uVar3 = std::operator|(0x10,0x20);
                    /* try { // try from 00234d74 to 00234d77 has its CatchHandler @ 002350cc */
      std::ofstream::ofstream(aoStack_328,"/userdata/upgrade_json_file.txt",uVar3);
                    /* try { // try from 00234d7c to 00234de3 has its CatchHandler @ 002350bc */
      cVar1 = std::ofstream::is_open();
      if (cVar1 == '\0') {
                    /* try { // try from 00234f98 to 00234f9b has its CatchHandler @ 002350bc */
        _mmi_vlog(3,"mmi_upgrade",0x34f,"Failed to open %s for writing",
                  "/userdata/upgrade_json_file.txt");
      }
      else {
        std::operator<<((ostream *)aoStack_328,asStack_108);
        std::ostream::flush();
        std::ofstream::close();
        system("sync");
        _mmi_vlog(6,"mmi_upgrade",0x341,"Successfully wrote json to %s",
                  "/userdata/upgrade_json_file.txt");
        std::allocator<char>::allocator();
                    /* try { // try from 00234dfc to 00234dff has its CatchHandler @ 0023504c */
        std::__cxx11::string::string(asStack_b8,"HAD_UPGRADE",aaStack_98);
                    /* try { // try from 00234e08 to 00234e0b has its CatchHandler @ 0023503c */
        mmi::utils::MmiStorage::setBool(asStack_b8,true);
        std::__cxx11::string::~string(asStack_b8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
        std::allocator<char>::allocator();
                    /* try { // try from 00234e34 to 00234e37 has its CatchHandler @ 0023506c */
        std::__cxx11::string::string(asStack_90,"UPGRADE_TRY_COUNT",aaStack_70);
                    /* try { // try from 00234e40 to 00234e43 has its CatchHandler @ 0023505c */
        mmi::utils::MmiStorage::setInt32(asStack_90,0);
        std::__cxx11::string::~string(asStack_90);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
        cVar1 = std::__cxx11::string::empty((string *)(this + 0xc0));
        if (cVar1 != '\x01') {
          std::allocator<char>::allocator();
                    /* try { // try from 00234e8c to 00234e8f has its CatchHandler @ 0023508c */
          std::__cxx11::string::string(asStack_68,"SOC_UPGRAED_TASK_ID",aaStack_48);
                    /* try { // try from 00234e9c to 00234e9f has its CatchHandler @ 0023507c */
          mmi::utils::MmiStorage::setString(asStack_68,(string *)(this + 0xc0));
          std::__cxx11::string::~string(asStack_68);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
          local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                      *)(this + 0xf0);
          local_118 = std::
                      vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                      ::begin(local_10);
          local_120 = std::
                      vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                      ::end(local_10);
          while (bVar2 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_118,(__normal_iterator *)&local_120)
                , bVar2) {
            local_18 = __gnu_cxx::
                       __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                       ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                    *)&local_118);
            bVar2 = std::operator==((string *)(local_18 + 0x18),"DASH");
            if (bVar2) {
              std::allocator<char>::allocator();
                    /* try { // try from 00234f38 to 00234f3b has its CatchHandler @ 002350ac */
              std::__cxx11::string::string(asStack_40,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_20);
                    /* try { // try from 00234f48 to 00234f4b has its CatchHandler @ 0023509c */
              mmi::utils::MmiStorage::setString(asStack_40,(string *)(local_18 + 0x38));
              std::__cxx11::string::~string(asStack_40);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
              break;
            }
            __gnu_cxx::
            __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
            ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                          *)&local_118);
          }
        }
      }
      std::ofstream::~ofstream(aoStack_328);
    }
    std::__cxx11::string::~string(asStack_348);
  }
  std::__cxx11::string::~string(asStack_108);
  return;
}

