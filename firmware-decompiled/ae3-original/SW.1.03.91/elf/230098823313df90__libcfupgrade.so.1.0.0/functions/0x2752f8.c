// 功能：UpgradeService：查询 UpgradeInfoV2ForUserConfirm。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::queryUpgradeInfoV2ForUserConfirm
// address: 0x2752f8
// body: available
// range: 0x2752f8-0x2757a7 inclusive
// range: 0x27583c-0x27584f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::queryUpgradeInfoV2ForUserConfirm() */

undefined4 __thiscall
mmi::upgrade::UpgradeService::queryUpgradeInfoV2ForUserConfirm(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 unaff_w19;
  ofstream aoStack_358 [520];
  undefined8 local_150;
  undefined8 local_148;
  PackageInfo aPStack_140 [56];
  string asStack_108 [72];
  long local_c0;
  uint local_b8;
  uint local_b4;
  string asStack_b0 [32];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  char local_1;
  
  std::__cxx11::string::string(asStack_b0);
  local_b4 = 200;
  local_b8 = 0;
  local_c0 = 0;
                    /* try { // try from 0027534c to 002754a7 has its CatchHandler @ 00275828 */
  local_1 = sendRequestForUpgradeInfo(this,asStack_b0,&local_b4,&local_b8,&local_c0);
  if ((((local_1 != '\x01') && (local_b4 == 0)) && (local_b8 == 0x1c)) && (local_c0 == 0)) {
    cVar1 = sendRequestForUpgradeInfo(this,asStack_b0,&local_b4,&local_b8,&local_c0);
    local_1 = cVar1;
    uVar4 = std::__cxx11::string::c_str(asStack_b0);
    uVar5 = std::__cxx11::string::size(asStack_b0);
    _mmi_vlog(6,"mmi_upgrade",0x176,
              "query upgrade info v2 for user confirm second time: bRet=%d, jsonData=%s, size=%d, curlCode:%d, uploadBytes:%d"
              ,cVar1,uVar4,uVar5,local_b8,local_c0);
  }
  if (local_1 != '\x01') {
    _mmi_vlog(6,"mmi_upgrade",0x17a,
              "query upgrade info v2 for user confirm: false, get upgrade info from http fail, httpCode:%d, curlCode:%d, uploadBytes:%d"
              ,local_b4,local_b8,local_c0);
    unaff_w19 = 0;
    goto LAB_00275798;
  }
  cVar1 = std::__cxx11::string::empty(asStack_b0);
  if (cVar1 != '\0') {
    _mmi_vlog(6,"mmi_upgrade",0x17f,"query upgrade info v2 for user confirm: false, empty jsonData")
    ;
    unaff_w19 = 0;
    goto LAB_00275798;
  }
  PackageInfo::PackageInfo(aPStack_140);
                    /* try { // try from 002754c4 to 0027555f has its CatchHandler @ 00275818 */
  cVar1 = UpgradeUtils::parseJsonData(asStack_b0,aPStack_140,false);
  if (cVar1 == '\0') {
LAB_0027578c:
    unaff_w19 = 0;
  }
  else {
    _mmi_vlog(6,"mmi_upgrade",0x185,"query upgrade info v2 for user confirm: parseJsonData true");
    cVar1 = std::__cxx11::string::empty(asStack_108);
    if ((cVar1 == '\x01') || (cVar1 = UpgradeUtils::verifyDownloadFiles(aPStack_140), cVar1 == '\0')
       ) goto LAB_0027578c;
    _mmi_vlog(6,"mmi_upgrade",0x188,
              "query upgrade info v2 for user confirm: verifyDownloadFiles true");
    PackageInfo::operator=((PackageInfo *)(this + 0x88),aPStack_140);
    cVar1 = std::__cxx11::string::empty((string *)(this + 0xc0));
    if (cVar1 != '\x01') {
      std::allocator<char>::allocator();
                    /* try { // try from 00275598 to 0027559b has its CatchHandler @ 002757b8 */
      std::__cxx11::string::string(asStack_90,"SOC_UPGRAED_TASK_ID",aaStack_70);
                    /* try { // try from 002755a8 to 002755ab has its CatchHandler @ 002757a8 */
      mmi::utils::MmiStorage::setString(asStack_90,(string *)(this + 0xc0));
      std::__cxx11::string::~string(asStack_90);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
      local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  *)(this + 0xf0);
      local_148 = std::
                  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  ::begin(local_10);
      local_150 = std::
                  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  ::end(local_10);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_148,(__normal_iterator *)&local_150),
            bVar2) {
        local_18 = __gnu_cxx::
                   __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                   ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                *)&local_148);
        bVar2 = std::operator==((string *)(local_18 + 0x18),"DASH");
        if (bVar2) {
          std::allocator<char>::allocator();
                    /* try { // try from 00275644 to 00275647 has its CatchHandler @ 002757d8 */
          std::__cxx11::string::string(asStack_68,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_48);
                    /* try { // try from 00275654 to 00275657 has its CatchHandler @ 002757c8 */
          mmi::utils::MmiStorage::setString(asStack_68,(string *)(local_18 + 0x38));
          std::__cxx11::string::~string(asStack_68);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
          break;
        }
        __gnu_cxx::
        __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
        ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                      *)&local_148);
      }
    }
    std::allocator<char>::allocator();
                    /* try { // try from 00275690 to 00275693 has its CatchHandler @ 002757f8 */
    std::__cxx11::string::string(asStack_40,"/userdata/upgrade_json_file.txt",aaStack_20);
                    /* try { // try from 00275698 to 0027569b has its CatchHandler @ 002757e8 */
    UpgradeUtils::deleteFile(asStack_40);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    uVar3 = std::operator|(0x10,0x20);
                    /* try { // try from 002756c8 to 002756cb has its CatchHandler @ 00275818 */
    std::ofstream::ofstream(aoStack_358,"/userdata/upgrade_json_file.txt",uVar3);
                    /* try { // try from 002756d0 to 00275773 has its CatchHandler @ 00275808 */
    cVar1 = std::ofstream::is_open();
    if (cVar1 == '\0') {
      _mmi_vlog(3,"mmi_upgrade",0x19f,"Failed to open %s for writing",
                "/userdata/upgrade_json_file.txt");
    }
    else {
      std::operator<<((ostream *)aoStack_358,asStack_b0);
      std::ostream::flush();
      std::ofstream::close();
      system("sync");
      _mmi_vlog(6,"mmi_upgrade",0x19b,"Successfully wrote json to %s",
                "/userdata/upgrade_json_file.txt");
      unaff_w19 = 1;
    }
    std::ofstream::~ofstream(aoStack_358);
    if (cVar1 == '\0') goto LAB_0027578c;
  }
  PackageInfo::~PackageInfo(aPStack_140);
LAB_00275798:
  std::__cxx11::string::~string(asStack_b0);
  return unaff_w19;
}

