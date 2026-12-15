// 功能：UpgradeService：检查 HadUpgradeAWhenStartup。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkHadUpgradeAWhenStartup
// address: 0x23e030
// body: available
// range: 0x23e030-0x23e527 inclusive
// range: 0x23e620-0x23e62f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkHadUpgradeAWhenStartup() */

undefined4 __thiscall
mmi::upgrade::UpgradeService::checkHadUpgradeAWhenStartup(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 unaff_w19;
  string asStack_3f8 [32];
  ifstream aiStack_3d8 [528];
  undefined8 local_1c8;
  undefined8 local_1c0;
  bool local_1b2;
  bool local_1b1;
  string asStack_1b0 [32];
  allocator aaStack_190 [8];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  allocator<char> aaStack_168 [8];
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
  undefined8 local_f0;
  undefined8 uStack_e8;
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
  int local_4;
  
  local_1b1 = false;
  local_1b2 = false;
  cVar1 = (**(code **)(*(long *)this + 0x290))(this);
  if (cVar1 == '\0') {
    std::allocator<char>::allocator();
                    /* try { // try from 0023e090 to 0023e093 has its CatchHandler @ 0023e538 */
    std::__cxx11::string::string(asStack_1b0,"HAD_UPGRADE",aaStack_190);
                    /* try { // try from 0023e09c to 0023e09f has its CatchHandler @ 0023e528 */
    local_4 = mmi::utils::MmiStorage::getBool(asStack_1b0,&local_1b1);
    std::__cxx11::string::~string(asStack_1b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
    if ((local_4 == 0) && (local_1b1 != false)) {
      _mmi_vlog(6,"mmi_upgrade",0x986,"Had upgrade task, loading upgrade task");
      std::ifstream::ifstream(aiStack_3d8,"/userdata/upgrade_json_file.txt",8);
                    /* try { // try from 0023e108 to 0023e10b has its CatchHandler @ 0023e60c */
      cVar1 = std::ifstream::is_open();
      if (cVar1 == '\0') {
                    /* try { // try from 0023e500 to 0023e503 has its CatchHandler @ 0023e60c */
        _mmi_vlog(3,"mmi_upgrade",0x9b5,"Failed to open %s file","/userdata/upgrade_json_file.txt");
        bVar2 = true;
      }
      else {
        std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                  ((istream *)&local_188);
        std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_178);
        std::allocator<char>::allocator();
                    /* try { // try from 0023e150 to 0023e153 has its CatchHandler @ 0023e54c */
        std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
                  (asStack_3f8,local_188,uStack_180,local_178,uStack_170,aaStack_168);
        std::allocator<char>::~allocator(aaStack_168);
                    /* try { // try from 0023e160 to 0023e1f3 has its CatchHandler @ 0023e5fc */
        std::ifstream::close();
        cVar1 = UpgradeUtils::parseJsonData(asStack_3f8,(PackageInfo *)(this + 0x88),false);
        if (cVar1 == '\0') {
          uVar3 = std::__cxx11::string::size(asStack_3f8);
          _mmi_vlog(6,"mmi_upgrade",0x9ae,
                    "File upgrade_json_file.txt is not availible, remove this file jsonSize:%d",
                    uVar3);
          std::allocator<char>::allocator();
                    /* try { // try from 0023e470 to 0023e473 has its CatchHandler @ 0023e5cc */
          std::__cxx11::string::string(asStack_68,"/userdata/upgrade_json_file.txt",aaStack_48);
                    /* try { // try from 0023e478 to 0023e47b has its CatchHandler @ 0023e5bc */
          UpgradeUtils::deleteFile(asStack_68);
          std::__cxx11::string::~string(asStack_68);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
          std::allocator<char>::allocator();
                    /* try { // try from 0023e4a4 to 0023e4a7 has its CatchHandler @ 0023e5ec */
          std::__cxx11::string::string(asStack_40,"HAD_UPGRADE",aaStack_20);
                    /* try { // try from 0023e4ac to 0023e4af has its CatchHandler @ 0023e5dc */
          mmi::utils::MmiStorage::remove(asStack_40);
          std::__cxx11::string::~string(asStack_40);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
          unaff_w19 = 0;
        }
        else {
          _mmi_vlog(6,"mmi_upgrade",0x990,"parseJsonData success");
          if ((*(int *)(this + 0x88) == 0) &&
             (cVar1 = UpgradeUtils::verifyDownloadFiles((PackageInfo *)(this + 0x88)),
             cVar1 != '\x01')) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (bVar2) {
            notifyDownloadFailedToServer(this);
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
            local_f0 = 0;
            uStack_e8 = 0;
            PackageInfo::PackageInfo((PackageInfo *)&local_160);
            PackageInfo::operator=((PackageInfo *)(this + 0x88),(PackageInfo *)&local_160);
            PackageInfo::~PackageInfo((PackageInfo *)&local_160);
            std::allocator<char>::allocator();
                    /* try { // try from 0023e26c to 0023e26f has its CatchHandler @ 0023e56c */
            std::__cxx11::string::string(asStack_e0,"/userdata/upgrade_json_file.txt",aaStack_c0);
                    /* try { // try from 0023e274 to 0023e277 has its CatchHandler @ 0023e55c */
            UpgradeUtils::deleteFile(asStack_e0);
            std::__cxx11::string::~string(asStack_e0);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
            unaff_w19 = 0;
          }
          else {
            local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        *)(this + 0xf0);
            local_1c0 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::begin(local_10);
            local_1c8 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::end(local_10);
            while (bVar2 = __gnu_cxx::operator!=
                                     ((__normal_iterator *)&local_1c0,
                                      (__normal_iterator *)&local_1c8), bVar2) {
              local_18 = __gnu_cxx::
                         __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                         ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                      *)&local_1c0);
              bVar2 = std::operator==((string *)(local_18 + 0x18),"DASH");
              if (bVar2) {
                std::allocator<char>::allocator();
                    /* try { // try from 0023e318 to 0023e31b has its CatchHandler @ 0023e58c */
                std::__cxx11::string::string(asStack_b8,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_98);
                    /* try { // try from 0023e328 to 0023e32b has its CatchHandler @ 0023e57c */
                mmi::utils::MmiStorage::setString(asStack_b8,(string *)(local_18 + 0x38));
                std::__cxx11::string::~string(asStack_b8);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
                break;
              }
              __gnu_cxx::
              __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
              ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_1c0);
            }
            this[0x268] = (UpgradeService)0x1;
            std::allocator<char>::allocator();
                    /* try { // try from 0023e370 to 0023e373 has its CatchHandler @ 0023e5ac */
            std::__cxx11::string::string(asStack_90,"USER_CONFIRM_UPGRADE",aaStack_70);
                    /* try { // try from 0023e37c to 0023e37f has its CatchHandler @ 0023e59c */
            local_4 = mmi::utils::MmiStorage::getBool(asStack_90,&local_1b2);
            std::__cxx11::string::~string(asStack_90);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
            if ((local_4 == 0) && (local_1b2 != false)) {
                    /* try { // try from 0023e3c4 to 0023e457 has its CatchHandler @ 0023e5fc */
              (**(code **)(*(long *)this + 0x68))(this,0);
              this[0x269] = (UpgradeService)0x0;
              _mmi_vlog(6,"mmi_upgrade",0x9a6,"[User confirm already upgrade task]");
            }
            else {
              _mmi_vlog(6,"mmi_upgrade",0x9a9,
                        "Start download upgrade task after checking upgrade file");
            }
            unaff_w19 = 1;
          }
        }
        std::__cxx11::string::~string(asStack_3f8);
        bVar2 = false;
      }
      std::ifstream::~ifstream(aiStack_3d8);
      if (!bVar2) {
        return unaff_w19;
      }
    }
  }
  return 0;
}

