// 功能：UpgradeService：检查 BootModeWhenStartup。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkBootModeWhenStartup
// address: 0x23e944
// body: available
// range: 0x23e944-0x23ec1b inclusive
// range: 0x23ecb0-0x23ecbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkBootModeWhenStartup() */

UpgradeService __thiscall
mmi::upgrade::UpgradeService::checkBootModeWhenStartup(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  string asStack_2f0 [32];
  ifstream aiStack_2d0 [528];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  allocator<char> aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  long local_10;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_8;
  
  if (this[0x26a] != (UpgradeService)0x0) {
    _mmi_vlog(6,"mmi_upgrade",0x9ed,"4G or Mcu is in BOOT MODE, loading upgrade task");
    std::ifstream::ifstream(aiStack_2d0,"/userdata/upgrade_json_file.txt",8);
                    /* try { // try from 0023e9a4 to 0023e9a7 has its CatchHandler @ 0023ec9c */
    cVar1 = std::ifstream::is_open();
    if (cVar1 == '\0') {
      this[0x269] = (UpgradeService)0x0;
      this[0x26a] = (UpgradeService)0x0;
                    /* try { // try from 0023ec04 to 0023ec07 has its CatchHandler @ 0023ec9c */
      _mmi_vlog(3,"mmi_upgrade",0xa0c,"Failed to open %s file","/userdata/upgrade_json_file.txt");
    }
    else {
      std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                ((istream *)&local_b0);
      std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_a0);
      std::allocator<char>::allocator();
                    /* try { // try from 0023e9ec to 0023e9ef has its CatchHandler @ 0023ec1c */
      std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
                (asStack_2f0,local_b0,uStack_a8,local_a0,uStack_98,aaStack_90);
      std::allocator<char>::~allocator(aaStack_90);
                    /* try { // try from 0023e9fc to 0023ea43 has its CatchHandler @ 0023ec8c */
      std::ifstream::close();
      cVar1 = UpgradeUtils::parseJsonData(asStack_2f0,(PackageInfo *)(this + 0x88),false);
      if (cVar1 == '\0') {
        uVar3 = std::__cxx11::string::size(asStack_2f0);
                    /* try { // try from 0023eb40 to 0023eb43 has its CatchHandler @ 0023ec8c */
        _mmi_vlog(6,"mmi_upgrade",0xa03,
                  "File upgrade_json_file.txt is not availible, remove this file jsonSize:%d",uVar3)
        ;
        this[0x269] = (UpgradeService)0x0;
        this[0x26a] = (UpgradeService)0x0;
        std::allocator<char>::allocator();
                    /* try { // try from 0023eb6c to 0023eb6f has its CatchHandler @ 0023ec5c */
        std::__cxx11::string::string(asStack_60,"/userdata/upgrade_json_file.txt",aaStack_40);
                    /* try { // try from 0023eb74 to 0023eb77 has its CatchHandler @ 0023ec4c */
        UpgradeUtils::deleteFile(asStack_60);
        std::__cxx11::string::~string(asStack_60);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        std::allocator<char>::allocator();
                    /* try { // try from 0023eba0 to 0023eba3 has its CatchHandler @ 0023ec7c */
        std::__cxx11::string::string(asStack_38,"HAD_UPGRADE",aaStack_18);
                    /* try { // try from 0023eba8 to 0023ebab has its CatchHandler @ 0023ec6c */
        mmi::utils::MmiStorage::remove(asStack_38);
        std::__cxx11::string::~string(asStack_38);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0x9f7,"parseJsonData success");
        local_8 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   *)(this + 0xf0);
        local_b8 = std::
                   vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   ::begin(local_8);
        local_c0 = std::
                   vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   ::end(local_8);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_b8,(__normal_iterator *)&local_c0),
              bVar2) {
          local_10 = __gnu_cxx::
                     __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                     ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                  *)&local_b8);
          bVar2 = std::operator==((string *)(local_10 + 0x18),"DASH");
          if (bVar2) {
            std::allocator<char>::allocator();
                    /* try { // try from 0023eacc to 0023eacf has its CatchHandler @ 0023ec3c */
            std::__cxx11::string::string(asStack_88,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_68);
                    /* try { // try from 0023eadc to 0023eadf has its CatchHandler @ 0023ec2c */
            mmi::utils::MmiStorage::setString(asStack_88,(string *)(local_10 + 0x38));
            std::__cxx11::string::~string(asStack_88);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
            break;
          }
          __gnu_cxx::
          __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
          ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                        *)&local_b8);
        }
        this[0x269] = (UpgradeService)0x1;
      }
      std::__cxx11::string::~string(asStack_2f0);
    }
    std::ifstream::~ifstream(aiStack_2d0);
  }
  return this[0x26a];
}

