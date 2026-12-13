// 功能：功能未能确认；可见对 UpgradeExecutor::UpgradeExecutor、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::executeUpgrade
// address: 0x235100
// body: available
// range: 0x235100-0x236ebf inclusive
// range: 0x2373d4-0x2373e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::executeUpgrade(bool&, mmi::upgrade::UserConfirmInfo const&) */

int __thiscall
mmi::upgrade::UpgradeService::executeUpgrade
          (UpgradeService *this,bool *param_1,UserConfirmInfo *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  PackageFileInfo *pPVar5;
  PackageFileInfo *pPVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  string *psVar9;
  int unaff_w19;
  code *pcVar10;
  string asStack_968 [32];
  string asStack_948 [32];
  string asStack_928 [32];
  string asStack_908 [32];
  string asStack_8e8 [24];
  undefined1 auStack_8d0 [8];
  string asStack_8c8 [32];
  string asStack_8a8 [32];
  undefined4 local_888 [8];
  undefined4 local_868;
  undefined4 local_864;
  vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> avStack_840 [112];
  undefined8 local_7d0;
  undefined8 local_7c8;
  undefined8 local_7c0;
  undefined8 local_7b8;
  undefined8 local_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined8 local_798;
  undefined8 local_790;
  undefined8 local_788;
  vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> avStack_780 [24];
  undefined8 local_768;
  undefined8 local_760;
  undefined8 local_758;
  undefined8 local_750;
  string asStack_748 [32];
  string asStack_728 [32];
  UpgradeExecutor aUStack_708 [264];
  string asStack_600 [32];
  string asStack_5e0 [32];
  string asStack_5c0 [32];
  string asStack_5a0 [32];
  string asStack_580 [32];
  string asStack_560 [32];
  allocator aaStack_540 [8];
  string asStack_538 [32];
  allocator aaStack_518 [8];
  string asStack_510 [32];
  allocator aaStack_4f0 [8];
  string asStack_4e8 [32];
  allocator aaStack_4c8 [8];
  string asStack_4c0 [32];
  allocator aaStack_4a0 [8];
  string asStack_498 [32];
  string asStack_478 [32];
  allocator aaStack_458 [8];
  string asStack_450 [32];
  allocator aaStack_430 [8];
  allocator aaStack_428 [8];
  undefined8 local_420;
  undefined8 local_418;
  string asStack_410 [32];
  allocator aaStack_3f0 [8];
  string asStack_3e8 [36];
  undefined4 local_3c4;
  string asStack_3c0 [32];
  allocator aaStack_3a0 [8];
  string asStack_398 [32];
  string asStack_378 [32];
  string asStack_358 [32];
  allocator aaStack_338 [8];
  string asStack_330 [32];
  string asStack_310 [32];
  allocator aaStack_2f0 [8];
  string asStack_2e8 [32];
  allocator aaStack_2c8 [8];
  string asStack_2c0 [32];
  string asStack_2a0 [32];
  string asStack_280 [32];
  string asStack_260 [32];
  allocator aaStack_240 [8];
  string asStack_238 [32];
  allocator aaStack_218 [8];
  string asStack_210 [32];
  string asStack_1f0 [32];
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_1d0 [8];
  unique_ptr auStack_1c8 [8];
  UpgradeService *local_1c0;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_1b8 [8];
  unique_ptr auStack_1b0 [8];
  UpgradeService *local_1a8;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_1a0 [8];
  unique_ptr auStack_198 [8];
  UpgradeService *local_190;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_188 [8];
  unique_ptr auStack_180 [8];
  UpgradeService *local_178;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_170 [8];
  unique_ptr auStack_168 [8];
  UpgradeService *local_160;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_158 [8];
  unique_ptr auStack_150 [8];
  UpgradeService *local_148;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_140 [8];
  unique_ptr auStack_138 [8];
  UpgradeService *local_130;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_128 [8];
  unique_ptr auStack_120 [8];
  UpgradeService *local_118;
  string asStack_110 [32];
  allocator aaStack_f0 [8];
  string asStack_e8 [32];
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  auStack_c8 [8];
  unique_ptr auStack_c0 [8];
  UpgradeService *local_b8;
  string asStack_b0 [32];
  allocator aaStack_90 [4];
  undefined4 local_8c;
  SubFileInfo *local_88;
  vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *local_80;
  SubFileInfo *local_78;
  vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *local_70;
  SubFileInfo *local_68;
  vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *local_60;
  SubFileInfo *local_58;
  vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *local_50;
  string *local_48;
  vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
  *local_40;
  UpgradeFileInfo *local_38;
  vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>> *local_30;
  long local_28;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_20;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  UpgradeExecutor::UpgradeExecutor(aUStack_708,(IUpgradeService *)this);
  local_4 = 0;
  local_14 = 0;
  std::__cxx11::string::string(asStack_728);
  std::__cxx11::string::string(asStack_748);
  this[0x3cd] = (UpgradeService)0x0;
                    /* try { // try from 00235150 to 002351db has its CatchHandler @ 002373b0 */
  UpgradeExecutor::clear(aUStack_708);
  std::__cxx11::string::clear((string *)(this + 0x3d0));
  std::__cxx11::string::clear((string *)(this + 0x410));
  std::__cxx11::string::clear((string *)(this + 0x3f0));
  local_18 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             size((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   *)(this + 0xf0));
  for (local_8 = 0; local_8 < local_18 + -1; local_8 = local_8 + 1) {
    for (local_c = 0; local_c < (local_18 + -1) - local_8; local_c = local_c + 1) {
      lVar4 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                          *)(this + 0xf0),(long)local_c);
      std::__cxx11::string::string(asStack_908,(string *)(lVar4 + 0x18));
      lVar4 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                          *)(this + 0xf0),(long)(local_c + 1));
                    /* try { // try from 00235204 to 00235207 has its CatchHandler @ 00236ec0 */
      std::__cxx11::string::string(asStack_8e8,(string *)(lVar4 + 0x18));
      bVar1 = std::operator==(asStack_908,"DASH");
      if ((bVar1) && (bVar1 = std::operator!=(asStack_8e8,"DASH"), bVar1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        pPVar5 = (PackageFileInfo *)
                 std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                               *)(this + 0xf0),(long)local_c);
        pPVar6 = (PackageFileInfo *)
                 std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                               *)(this + 0xf0),(long)(local_c + 1));
        std::swap<mmi::upgrade::PackageFileInfo>(pPVar5,pPVar6);
      }
      std::__cxx11::string::~string(asStack_8e8);
      std::__cxx11::string::~string(asStack_908);
    }
  }
  cVar2 = std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
          empty((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 *)(this + 0xf0));
  if (cVar2 != '\x01') {
    pPVar5 = (PackageFileInfo *)
             std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             front((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                    *)(this + 0xf0));
                    /* try { // try from 002352f8 to 002352fb has its CatchHandler @ 002373b0 */
    PackageFileInfo::PackageFileInfo((PackageFileInfo *)asStack_8e8,pPVar5);
                    /* try { // try from 0023531c to 0023531f has its CatchHandler @ 00236ed0 */
    (**(code **)(*(long *)this + 0x1b8))(this,auStack_8d0);
    PackageFileInfo::~PackageFileInfo((PackageFileInfo *)asStack_8e8);
  }
  local_20 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *)
             (this + 0xf0);
  local_750 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              begin(local_20);
  local_758 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              end(local_20);
  do {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_750,(__normal_iterator *)&local_758);
    if (!bVar1) {
      local_8c = 0;
                    /* try { // try from 00236e98 to 00236e9b has its CatchHandler @ 002373b0 */
      (**(code **)(*(long *)this + 0x2a8))(this,&local_8c);
      unaff_w19 = local_4;
LAB_00236ea0:
      std::__cxx11::string::~string(asStack_748);
      std::__cxx11::string::~string(asStack_728);
      UpgradeExecutor::~UpgradeExecutor(aUStack_708);
      return unaff_w19;
    }
    local_28 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_750);
    std::allocator<char>::allocator();
                    /* try { // try from 00235388 to 0023538b has its CatchHandler @ 00236f30 */
    std::__cxx11::string::string(asStack_560,"/datacache/ota",aaStack_540);
                    /* try { // try from 002353a0 to 002353a3 has its CatchHandler @ 00236f20 */
    std::operator+(asStack_560,"/");
                    /* try { // try from 002353b8 to 002353bb has its CatchHandler @ 00236f10 */
    std::operator+(asStack_580,(string *)(local_28 + 0x18));
                    /* try { // try from 002353d0 to 002353d3 has its CatchHandler @ 00236f00 */
    std::operator+(asStack_5a0,"/");
                    /* try { // try from 002353e8 to 002353eb has its CatchHandler @ 00236ef0 */
    std::operator+(asStack_5c0,(string *)(local_28 + 0x18));
                    /* try { // try from 00235400 to 00235403 has its CatchHandler @ 00236ee0 */
    std::operator+(asStack_5e0,".zip");
    std::__cxx11::string::operator=(asStack_728,asStack_600);
    std::__cxx11::string::~string(asStack_600);
    std::__cxx11::string::~string(asStack_5e0);
    std::__cxx11::string::~string(asStack_5c0);
    std::__cxx11::string::~string(asStack_5a0);
    std::__cxx11::string::~string(asStack_580);
    std::__cxx11::string::~string(asStack_560);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_540);
    std::allocator<char>::allocator();
                    /* try { // try from 00235460 to 00235463 has its CatchHandler @ 00236f50 */
    std::__cxx11::string::string(asStack_538,"/tmp/ota_temp",aaStack_518);
                    /* try { // try from 00235468 to 0023546b has its CatchHandler @ 00236f40 */
    UpgradeUtils::removeDirectoryRecursive(asStack_538);
    std::__cxx11::string::~string(asStack_538);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_518);
    std::allocator<char>::allocator();
                    /* try { // try from 00235494 to 00235497 has its CatchHandler @ 00236f70 */
    std::__cxx11::string::string(asStack_510,"/tmp/ota_temp",aaStack_4f0);
                    /* try { // try from 0023549c to 0023549f has its CatchHandler @ 00236f60 */
    UpgradeUtils::ensureDirectoryExists(asStack_510);
    std::__cxx11::string::~string(asStack_510);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4f0);
                    /* try { // try from 002354b4 to 002354b7 has its CatchHandler @ 002373b0 */
    cVar2 = UpgradeUtils::fileExists(asStack_728);
    if (cVar2 == '\0') {
      bVar1 = std::operator==((string *)(local_28 + 0x18),"ADDM");
      if (!bVar1) {
        uVar7 = std::__cxx11::string::c_str((string *)(local_28 + 0x18));
        _mmi_vlog(3,"mmi_upgrade",0x44d,"Module %s not supported",uVar7);
        unaff_w19 = -1;
        goto LAB_00236ea0;
      }
      local_b8 = this;
                    /* try { // try from 00236cc4 to 00236cc7 has its CatchHandler @ 002373b0 */
      std::
      make_unique<mmi::upgrade::ADDMUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                (&local_b8,(ComponentInfo *)(this + 0x4f0));
      std::
      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
      ::unique_ptr<mmi::upgrade::ADDMUpgrade,std::default_delete<mmi::upgrade::ADDMUpgrade>,void>
                (auStack_c8,auStack_c0);
                    /* try { // try from 00236cdc to 00236cdf has its CatchHandler @ 00237378 */
      UpgradeExecutor::addComponent(aUStack_708,auStack_c8);
      std::
      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
      ::~unique_ptr(auStack_c8);
      std::unique_ptr<mmi::upgrade::ADDMUpgrade,std::default_delete<mmi::upgrade::ADDMUpgrade>>::
      ~unique_ptr((unique_ptr<mmi::upgrade::ADDMUpgrade,std::default_delete<mmi::upgrade::ADDMUpgrade>>
                   *)auStack_c0);
                    /* try { // try from 00236d10 to 00236e37 has its CatchHandler @ 002373b0 */
      _mmi_vlog(6,"mmi_upgrade",0x447,"ADDMUpgrade added\n");
      iVar3 = mmi::utils::MmiStorage::setInt32((string *)(this + 0x4f0),-1);
      if (iVar3 != 0) {
        uVar7 = std::__cxx11::string::c_str((string *)(this + 0x4f0));
        _mmi_vlog(3,"mmi_upgrade",0x449,"set module %s upgrade status failed\n",uVar7);
      }
LAB_00236db8:
      local_14 = UpgradeExecutor::performUpgrade(aUStack_708);
      if (local_14 != 0) {
        local_4 = local_14;
      }
      bVar1 = std::operator==((string *)(local_28 + 0x18),"DASH");
      if ((bVar1) && (local_14 != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        *param_1 = false;
      }
      UpgradeExecutor::generateReport(aUStack_708);
      UpgradeExecutor::clear(aUStack_708);
      std::allocator<char>::allocator();
                    /* try { // try from 00236e50 to 00236e53 has its CatchHandler @ 002373a0 */
      std::__cxx11::string::string(asStack_b0,"/tmp/ota_temp",aaStack_90);
                    /* try { // try from 00236e58 to 00236e5b has its CatchHandler @ 00237390 */
      UpgradeUtils::removeDirectoryRecursive(asStack_b0);
      std::__cxx11::string::~string(asStack_b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 002354dc to 002354df has its CatchHandler @ 00236fa8 */
      std::__cxx11::string::string(asStack_4e8,"mmi_upgrade_files.txt",aaStack_4c8);
      std::allocator<char>::allocator();
                    /* try { // try from 002354f8 to 002354fb has its CatchHandler @ 00236f90 */
      std::__cxx11::string::string(asStack_4c0,"/tmp/ota_temp",aaStack_4a0);
                    /* try { // try from 00235508 to 0023550b has its CatchHandler @ 00236f80 */
      cVar2 = UpgradeUtils::unzipToDirectory(asStack_728,asStack_4e8,asStack_4c0);
      std::__cxx11::string::~string(asStack_4c0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4a0);
      std::__cxx11::string::~string(asStack_4e8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4c8);
      if (cVar2 == '\0') {
                    /* try { // try from 00236c34 to 00236c37 has its CatchHandler @ 002373b0 */
        std::__cxx11::string::string(asStack_e8,asStack_728);
                    /* try { // try from 00236c6c to 00236c6f has its CatchHandler @ 00237368 */
        _mmi_vlog(6,"mmi_upgrade",0x441,"Module unzip fail path %s unzip %s failed !!!",asStack_e8,
                  "mmi_upgrade_files.txt");
        std::__cxx11::string::~string(asStack_e8);
        unaff_w19 = -1;
        goto LAB_00236ea0;
      }
      std::allocator<char>::allocator();
                    /* try { // try from 00235550 to 00235553 has its CatchHandler @ 00236ff0 */
      std::__cxx11::string::string(asStack_478,"/tmp/ota_temp",aaStack_458);
                    /* try { // try from 00235568 to 0023556b has its CatchHandler @ 00236fe0 */
      std::operator+(asStack_478,"/");
      std::allocator<char>::allocator();
                    /* try { // try from 00235584 to 00235587 has its CatchHandler @ 00236fc8 */
      std::__cxx11::string::string(asStack_450,"mmi_upgrade_files.txt",aaStack_430);
                    /* try { // try from 00235598 to 0023559b has its CatchHandler @ 00236fb8 */
      std::operator+(asStack_498,asStack_450);
      std::__cxx11::string::~string(asStack_450);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_430);
      std::__cxx11::string::~string(asStack_498);
      std::__cxx11::string::~string(asStack_478);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_458);
      std::allocator<char>::allocator();
                    /* try { // try from 002355dc to 002355df has its CatchHandler @ 00237000 */
      std::__cxx11::string::string(asStack_948,"",aaStack_428);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_428);
                    /* try { // try from 002355fc to 00235647 has its CatchHandler @ 00237350 */
      cVar2 = UpgradeUtils::readMmiConfigFileAndParse
                        (asStack_968,asStack_748,asStack_948,this + 0x2c0);
      if (cVar2 == '\x01') {
                    /* try { // try from 00235668 to 002356c7 has its CatchHandler @ 00237010 */
        iVar3 = (**(code **)(*(long *)this + 0x220))(this);
        if ((iVar3 == 1) &&
           (cVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                               (param_2 + 0x20)), cVar2 != '\x01')) {
          uVar7 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                             (param_2 + 0x20));
          uVar8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                             (param_2 + 0x20));
          local_420 = std::
                      find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                                (uVar7,uVar8,local_28 + 0x18);
          local_418 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)(param_2 + 0x20));
          bVar1 = __gnu_cxx::operator==
                            ((__normal_iterator *)&local_420,(__normal_iterator *)&local_418);
          if (!bVar1) goto LAB_002356fc;
          bVar1 = true;
        }
        else {
LAB_002356fc:
          bVar1 = false;
        }
        if (bVar1) {
          uVar7 = std::__cxx11::string::c_str((string *)(local_28 + 0x18));
                    /* try { // try from 0023573c to 0023573f has its CatchHandler @ 00237350 */
          _mmi_vlog(6,"mmi_upgrade",0x38a,"module:%s not in confirmInfo.modules, skip upgrade\n",
                    uVar7);
          iVar3 = 1;
        }
        else {
          cVar2 = std::
                  vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                  ::empty((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                           *)(this + 0x2c0));
          if (cVar2 == '\0') {
            if (this[0x26a] != (UpgradeService)0x0) {
              (**(code **)(*(long *)this + 0x88))(this);
            }
            local_30 = (vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                        *)(this + 0x2c0);
            local_760 = std::
                        vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                        ::begin(local_30);
            local_768 = std::
                        vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                        ::end(local_30);
            while (bVar1 = __gnu_cxx::operator!=
                                     ((__normal_iterator *)&local_760,
                                      (__normal_iterator *)&local_768), bVar1) {
              local_38 = (UpgradeFileInfo *)
                         __gnu_cxx::
                         __normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                         ::operator*((__normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                                      *)&local_760);
                    /* try { // try from 002358a8 to 002358f7 has its CatchHandler @ 00237348 */
              cVar2 = isModuleNeedUpgrade(this,local_38,asStack_748,(string *)(local_28 + 0x18));
              if (cVar2 == '\x01') {
                std::allocator<char>::allocator();
                    /* try { // try from 00235a14 to 00235a17 has its CatchHandler @ 002370c4 */
                std::__cxx11::string::string(asStack_310,"/tmp/ota_temp",aaStack_2f0);
                    /* try { // try from 00235a2c to 00235a2f has its CatchHandler @ 002370b4 */
                std::operator+(asStack_310,"/");
                    /* try { // try from 00235a44 to 00235a47 has its CatchHandler @ 002370a4 */
                std::operator+(asStack_330,(string *)(local_38 + 0x70));
                std::__cxx11::string::~string(asStack_330);
                std::__cxx11::string::~string(asStack_310);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_2f0);
                bVar1 = std::operator!=((string *)(local_38 + 0x10),"SOC");
                if ((bVar1) &&
                   (cVar2 = std::
                            vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                            ::empty((vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                     *)(local_38 + 0xd0)), cVar2 != '\0')) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) {
                  psVar9 = (string *)(local_38 + 0x70);
                  std::allocator<char>::allocator();
                    /* try { // try from 00235ad4 to 00235ad7 has its CatchHandler @ 002370e8 */
                  std::__cxx11::string::string(asStack_2e8,"/tmp/ota_temp",aaStack_2c8);
                    /* try { // try from 00235ae8 to 00235aeb has its CatchHandler @ 002370d8 */
                  cVar2 = UpgradeUtils::unzipToDirectory(asStack_728,psVar9,asStack_2e8);
                  std::__cxx11::string::~string(asStack_2e8);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c8);
                  if ((cVar2 == '\0') ||
                     (cVar2 = std::__cxx11::string::empty((string *)(local_38 + 0x30)),
                     cVar2 == '\x01')) goto LAB_00235b80;
                    /* try { // try from 00235b30 to 00235b33 has its CatchHandler @ 00237334 */
                  std::__cxx11::string::string(asStack_2c0,asStack_928);
                    /* try { // try from 00235b40 to 00235b43 has its CatchHandler @ 00237108 */
                  std::__cxx11::string::string(asStack_2a0,(string *)(local_38 + 0x30));
                    /* try { // try from 00235b4c to 00235b4f has its CatchHandler @ 002370f8 */
                  cVar2 = UpgradeUtils::verifyFileCrc(asStack_2c0,asStack_2a0);
                  std::__cxx11::string::~string(asStack_2a0);
                  std::__cxx11::string::~string(asStack_2c0);
                  if (cVar2 == '\x01') goto LAB_00235b80;
                  unaff_w19 = -1;
                  bVar1 = false;
                }
                else {
LAB_00235b80:
                  std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::
                  vector(avStack_780);
                  cVar2 = std::
                          vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                          ::empty((vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                   *)(local_38 + 0xd0));
                  if (cVar2 != '\x01') {
                    local_40 = (vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                *)(local_38 + 0xd0);
                    local_788 = std::
                                vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                ::begin(local_40);
                    local_790 = std::
                                vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                ::end(local_40);
                    while (bVar1 = __gnu_cxx::operator!=
                                             ((__normal_iterator *)&local_788,
                                              (__normal_iterator *)&local_790), bVar1) {
                      local_48 = (string *)
                                 __gnu_cxx::
                                 __normal_iterator<mmi::upgrade::UpgradeSubFileInfo*,std::vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>>
                                 ::operator*((__normal_iterator<mmi::upgrade::UpgradeSubFileInfo*,std::vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>>
                                              *)&local_788);
                      cVar2 = std::__cxx11::string::empty(local_48);
                      if (cVar2 == '\0') {
                        std::allocator<char>::allocator();
                    /* try { // try from 00235c1c to 00235c1f has its CatchHandler @ 00237138 */
                        std::__cxx11::string::string(asStack_260,"/tmp/ota_temp",aaStack_240);
                    /* try { // try from 00235c34 to 00235c37 has its CatchHandler @ 00237128 */
                        std::operator+(asStack_260,"/");
                    /* try { // try from 00235c48 to 00235c4b has its CatchHandler @ 00237118 */
                        std::operator+(asStack_280,local_48);
                        std::__cxx11::string::~string(asStack_280);
                        std::__cxx11::string::~string(asStack_260);
                        std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
                        bVar1 = std::operator!=((string *)(local_38 + 0x10),"SOC");
                        psVar9 = local_48;
                        if (bVar1) {
                          std::allocator<char>::allocator();
                    /* try { // try from 00235ca8 to 00235cab has its CatchHandler @ 0023715c */
                          std::__cxx11::string::string(asStack_238,"/tmp/ota_temp",aaStack_218);
                    /* try { // try from 00235cbc to 00235cbf has its CatchHandler @ 0023714c */
                          cVar2 = UpgradeUtils::unzipToDirectory(asStack_728,psVar9,asStack_238);
                          std::__cxx11::string::~string(asStack_238);
                          std::allocator<char>::~allocator((allocator<char> *)aaStack_218);
                          if ((cVar2 == '\0') ||
                             (cVar2 = std::__cxx11::string::empty(local_48 + 0x20), cVar2 == '\x01')
                             ) goto LAB_00235d54;
                    /* try { // try from 00235d04 to 00235d07 has its CatchHandler @ 002371ac */
                          std::__cxx11::string::string(asStack_210,asStack_908);
                    /* try { // try from 00235d14 to 00235d17 has its CatchHandler @ 0023717c */
                          std::__cxx11::string::string(asStack_1f0,local_48 + 0x20);
                    /* try { // try from 00235d20 to 00235d23 has its CatchHandler @ 0023716c */
                          cVar2 = UpgradeUtils::verifyFileCrc(asStack_210,asStack_1f0);
                          std::__cxx11::string::~string(asStack_1f0);
                          std::__cxx11::string::~string(asStack_210);
                          if (cVar2 == '\x01') goto LAB_00235d54;
                          unaff_w19 = -1;
                          bVar1 = false;
                        }
                        else {
LAB_00235d54:
                          local_10 = 0;
                          cVar2 = std::__cxx11::string::empty(local_48 + 0x20);
                          if (cVar2 != '\x01') {
                    /* try { // try from 00235d88 to 00235d8b has its CatchHandler @ 0023718c */
                            local_10 = std::__cxx11::stoul(local_48 + 0x20,(ulong *)0x0,0x10);
                          }
                          SubFileInfo::SubFileInfo((SubFileInfo *)asStack_8e8);
                    /* try { // try from 00235da0 to 00235e2f has its CatchHandler @ 0023719c */
                          std::__cxx11::string::operator=(asStack_8e8,asStack_908);
                          local_888[0] = *(undefined4 *)(local_48 + 0x60);
                          std::__cxx11::string::operator=(asStack_8c8,local_48 + 0x20);
                          std::__cxx11::string::operator=(asStack_8a8,local_48 + 0x40);
                          std::
                          vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                          ::push_back(avStack_780,(SubFileInfo *)asStack_8e8);
                          uVar7 = std::__cxx11::string::c_str(asStack_908);
                          uVar8 = std::__cxx11::string::c_str(local_48 + 0x40);
                          _mmi_vlog(6,"mmi_upgrade",0x3c4,
                                    "  subFile unzipped: %s (crc=%08x, md5=%s)",uVar7,local_10,uVar8
                                   );
                          SubFileInfo::~SubFileInfo((SubFileInfo *)asStack_8e8);
                          bVar1 = true;
                        }
                        std::__cxx11::string::~string(asStack_908);
                        if (!bVar1) {
                          bVar1 = false;
                          goto LAB_00236b88;
                        }
                      }
                      __gnu_cxx::
                      __normal_iterator<mmi::upgrade::UpgradeSubFileInfo*,std::vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>>
                      ::operator++((__normal_iterator<mmi::upgrade::UpgradeSubFileInfo*,std::vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>>
                                    *)&local_788);
                    }
                  }
                  bVar1 = std::operator==((string *)(local_38 + 0x10),"BMS");
                  if ((((((bVar1) ||
                         (bVar1 = std::operator==((string *)(local_38 + 0x10),"BMS2"), bVar1)) ||
                        (bVar1 = std::operator==((string *)(local_38 + 0x10),"FRS"), bVar1)) ||
                       (((bVar1 = std::operator==((string *)(local_38 + 0x10),"BRS"), bVar1 ||
                         (bVar1 = std::operator==((string *)(local_38 + 0x10),"DEM"), bVar1)) ||
                        ((bVar1 = std::operator==((string *)(local_38 + 0x10),"ABS"), bVar1 ||
                         ((bVar1 = std::operator==((string *)(local_38 + 0x10),"LABMS"), bVar1 ||
                          (bVar1 = std::operator==((string *)(local_38 + 0x10),"VCU_MCU"), bVar1))))
                        )))) || (bVar1 = std::operator==((string *)(local_38 + 0x10),"ALM"), bVar1))
                     || ((bVar1 = std::operator==((string *)(local_38 + 0x10),"FLM"), bVar1 ||
                         (bVar1 = std::operator==((string *)(local_38 + 0x10),"ADDM_FRS"), bVar1))))
                  {
                    bVar1 = true;
                  }
                  else {
                    bVar1 = false;
                  }
                  if (bVar1) {
                    bVar1 = std::operator==((string *)(local_38 + 0xb0),"485");
                    if (((bVar1) ||
                        (bVar1 = std::operator==((string *)(local_38 + 0xb0),"can"), bVar1)) ||
                       (bVar1 = std::operator==((string *)(local_38 + 0xb0),"sif"), bVar1)) {
                      bVar1 = true;
                    }
                    else {
                      bVar1 = false;
                    }
                    if (bVar1) {
                      bVar1 = std::operator==((string *)(local_38 + 0xb0),"sif");
                      if (bVar1) {
                        ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 00236100 to 002361d7 has its CatchHandler @ 002371dc */
                        std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                        std::__cxx11::string::operator=(asStack_8c8,(string *)(local_38 + 0x90));
                        std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                        std::__cxx11::string::operator=
                                  ((string *)local_888,(string *)(local_38 + 0xb0));
                        cVar2 = std::
                                vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                ::empty((vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                         *)(local_38 + 0xd0));
                        if (cVar2 != '\x01') {
                          local_80 = avStack_780;
                          local_798 = std::
                                      vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                      ::begin(local_80);
                          local_7a0 = std::
                                      vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                      ::end(local_80);
                          while (bVar1 = __gnu_cxx::operator!=
                                                   ((__normal_iterator *)&local_798,
                                                    (__normal_iterator *)&local_7a0), bVar1) {
                            local_88 = (SubFileInfo *)
                                       __gnu_cxx::
                                       __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                       ::operator*((
                                                  __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                                  *)&local_798);
                            std::
                            vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                            ::push_back(avStack_840,local_88);
                            __gnu_cxx::
                            __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                            ::operator++((__normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                          *)&local_798);
                          }
                        }
                        local_1c0 = this;
                        std::
                        make_unique<mmi::upgrade::SIFDeviceUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                  (&local_1c0,(ComponentInfo *)asStack_8e8);
                        std::
                        unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                        ::
                        unique_ptr<mmi::upgrade::SIFDeviceUpgrade,std::default_delete<mmi::upgrade::SIFDeviceUpgrade>,void>
                                  (auStack_1d0,auStack_1c8);
                    /* try { // try from 002361ec to 002361ef has its CatchHandler @ 002371c4 */
                        UpgradeExecutor::addComponent(aUStack_708,auStack_1d0);
                        std::
                        unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                        ::~unique_ptr(auStack_1d0);
                        std::
                        unique_ptr<mmi::upgrade::SIFDeviceUpgrade,std::default_delete<mmi::upgrade::SIFDeviceUpgrade>>
                        ::~unique_ptr((unique_ptr<mmi::upgrade::SIFDeviceUpgrade,std::default_delete<mmi::upgrade::SIFDeviceUpgrade>>
                                       *)auStack_1c8);
                    /* try { // try from 00236220 to 00236223 has its CatchHandler @ 002371dc */
                        _mmi_vlog(6,"mmi_upgrade",0x3e0,"SIFDeviceUpgrade added\n");
                        ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                      }
                      else {
                        bVar1 = std::operator==((string *)(local_38 + 0xb0),"can");
                        if (bVar1) {
                          ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 0023626c to 00236343 has its CatchHandler @ 00237204 */
                          std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                          std::__cxx11::string::operator=(asStack_8c8,(string *)(local_38 + 0x90));
                          std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                          std::__cxx11::string::operator=
                                    ((string *)local_888,(string *)(local_38 + 0xb0));
                          cVar2 = std::
                                  vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                  ::empty((vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                           *)(local_38 + 0xd0));
                          if (cVar2 != '\x01') {
                            local_70 = avStack_780;
                            local_7a8 = std::
                                        vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                        ::begin(local_70);
                            local_7b0 = std::
                                        vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                        ::end(local_70);
                            while (bVar1 = __gnu_cxx::operator!=
                                                     ((__normal_iterator *)&local_7a8,
                                                      (__normal_iterator *)&local_7b0), bVar1) {
                              local_78 = (SubFileInfo *)
                                         __gnu_cxx::
                                         __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                         ::operator*((
                                                  __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                                  *)&local_7a8);
                              std::
                              vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                              ::push_back(avStack_840,local_78);
                              __gnu_cxx::
                              __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                              ::operator++((__normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                            *)&local_7a8);
                            }
                          }
                          local_1a8 = this;
                          std::
                          make_unique<mmi::upgrade::UDSDeviceCanUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                    (&local_1a8,(ComponentInfo *)asStack_8e8);
                          std::
                          unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                          ::
                          unique_ptr<mmi::upgrade::UDSDeviceCanUpgrade,std::default_delete<mmi::upgrade::UDSDeviceCanUpgrade>,void>
                                    (auStack_1b8,auStack_1b0);
                    /* try { // try from 00236358 to 0023635b has its CatchHandler @ 002371ec */
                          UpgradeExecutor::addComponent(aUStack_708,auStack_1b8);
                          std::
                          unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                          ::~unique_ptr(auStack_1b8);
                          std::
                          unique_ptr<mmi::upgrade::UDSDeviceCanUpgrade,std::default_delete<mmi::upgrade::UDSDeviceCanUpgrade>>
                          ::~unique_ptr((unique_ptr<mmi::upgrade::UDSDeviceCanUpgrade,std::default_delete<mmi::upgrade::UDSDeviceCanUpgrade>>
                                         *)auStack_1b0);
                    /* try { // try from 0023638c to 0023638f has its CatchHandler @ 00237204 */
                          _mmi_vlog(6,"mmi_upgrade",0x3ee,"UDSDeviceCanUpgrade added\n");
                          ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                        }
                        else {
                          ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 002363b0 to 00236487 has its CatchHandler @ 0023722c */
                          std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                          std::__cxx11::string::operator=(asStack_8c8,(string *)(local_38 + 0x90));
                          std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                          std::__cxx11::string::operator=
                                    ((string *)local_888,(string *)(local_38 + 0xb0));
                          cVar2 = std::
                                  vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                  ::empty((vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                           *)(local_38 + 0xd0));
                          if (cVar2 != '\x01') {
                            local_60 = avStack_780;
                            local_7b8 = std::
                                        vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                        ::begin(local_60);
                            local_7c0 = std::
                                        vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                        ::end(local_60);
                            while (bVar1 = __gnu_cxx::operator!=
                                                     ((__normal_iterator *)&local_7b8,
                                                      (__normal_iterator *)&local_7c0), bVar1) {
                              local_68 = (SubFileInfo *)
                                         __gnu_cxx::
                                         __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                         ::operator*((
                                                  __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                                  *)&local_7b8);
                              std::
                              vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                              ::push_back(avStack_840,local_68);
                              __gnu_cxx::
                              __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                              ::operator++((__normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                            *)&local_7b8);
                            }
                          }
                          local_190 = this;
                          std::
                          make_unique<mmi::upgrade::RS485DeviceUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                    (&local_190,(ComponentInfo *)asStack_8e8);
                          std::
                          unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                          ::
                          unique_ptr<mmi::upgrade::RS485DeviceUpgrade,std::default_delete<mmi::upgrade::RS485DeviceUpgrade>,void>
                                    (auStack_1a0,auStack_198);
                    /* try { // try from 0023649c to 0023649f has its CatchHandler @ 00237214 */
                          UpgradeExecutor::addComponent(aUStack_708,auStack_1a0);
                          std::
                          unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                          ::~unique_ptr(auStack_1a0);
                          std::
                          unique_ptr<mmi::upgrade::RS485DeviceUpgrade,std::default_delete<mmi::upgrade::RS485DeviceUpgrade>>
                          ::~unique_ptr((unique_ptr<mmi::upgrade::RS485DeviceUpgrade,std::default_delete<mmi::upgrade::RS485DeviceUpgrade>>
                                         *)auStack_198);
                    /* try { // try from 002364d0 to 002364d3 has its CatchHandler @ 0023722c */
                          _mmi_vlog(6,"mmi_upgrade",0x3fc,"RS485DeviceUpgrade added\n");
                          ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                        }
                      }
                    }
                    else {
                      ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 002364f4 to 002365cb has its CatchHandler @ 00237254 */
                      std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                      std::__cxx11::string::operator=(asStack_8c8,(string *)(local_38 + 0x90));
                      std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                      std::__cxx11::string::operator=
                                ((string *)local_888,(string *)(local_38 + 0xb0));
                      cVar2 = std::
                              vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                              ::empty((vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                                       *)(local_38 + 0xd0));
                      if (cVar2 != '\x01') {
                        local_50 = avStack_780;
                        local_7c8 = std::
                                    vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                    ::begin(local_50);
                        local_7d0 = std::
                                    vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                                    ::end(local_50);
                        while (bVar1 = __gnu_cxx::operator!=
                                                 ((__normal_iterator *)&local_7c8,
                                                  (__normal_iterator *)&local_7d0), bVar1) {
                          local_58 = (SubFileInfo *)
                                     __gnu_cxx::
                                     __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                     ::operator*((__normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                                  *)&local_7c8);
                          std::
                          vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                          ::push_back(avStack_840,local_58);
                          __gnu_cxx::
                          __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                          ::operator++((__normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                                        *)&local_7c8);
                        }
                      }
                      local_178 = this;
                      std::
                      make_unique<mmi::upgrade::RS485DeviceUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                (&local_178,(ComponentInfo *)asStack_8e8);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::
                      unique_ptr<mmi::upgrade::RS485DeviceUpgrade,std::default_delete<mmi::upgrade::RS485DeviceUpgrade>,void>
                                (auStack_188,auStack_180);
                    /* try { // try from 002365e0 to 002365e3 has its CatchHandler @ 0023723c */
                      UpgradeExecutor::addComponent(aUStack_708,auStack_188);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::~unique_ptr(auStack_188);
                      std::
                      unique_ptr<mmi::upgrade::RS485DeviceUpgrade,std::default_delete<mmi::upgrade::RS485DeviceUpgrade>>
                      ::~unique_ptr((unique_ptr<mmi::upgrade::RS485DeviceUpgrade,std::default_delete<mmi::upgrade::RS485DeviceUpgrade>>
                                     *)auStack_180);
                    /* try { // try from 00236614 to 00236617 has its CatchHandler @ 00237254 */
                      _mmi_vlog(6,"mmi_upgrade",0x40b,"RS485DeviceUpgrade added\n");
                      ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                    }
LAB_00236b28:
                    iVar3 = mmi::utils::MmiStorage::setInt32((string *)(local_38 + 0x10),-1);
                    if (iVar3 != 0) {
                      uVar7 = std::__cxx11::string::c_str((string *)(local_38 + 0x10));
                      _mmi_vlog(3,"mmi_upgrade",0x43c,"set module %s upgrade status failed\n",uVar7)
                      ;
                    }
                    bVar1 = true;
                  }
                  else {
                    bVar1 = std::operator==((string *)(local_38 + 0x10),"MCU");
                    if (bVar1) {
                      ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 00236660 to 002366af has its CatchHandler @ 0023727c */
                      std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                      local_868 = *(undefined4 *)(local_38 + 4);
                      std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                      std::__cxx11::string::operator=
                                ((string *)local_888,(string *)(local_38 + 0xb0));
                      local_160 = this;
                      std::
                      make_unique<mmi::upgrade::UDSDeviceUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                (&local_160,(ComponentInfo *)asStack_8e8);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::
                      unique_ptr<mmi::upgrade::UDSDeviceUpgrade,std::default_delete<mmi::upgrade::UDSDeviceUpgrade>,void>
                                (auStack_170,auStack_168);
                    /* try { // try from 002366c4 to 002366c7 has its CatchHandler @ 00237264 */
                      UpgradeExecutor::addComponent(aUStack_708,auStack_170);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::~unique_ptr(auStack_170);
                      std::
                      unique_ptr<mmi::upgrade::UDSDeviceUpgrade,std::default_delete<mmi::upgrade::UDSDeviceUpgrade>>
                      ::~unique_ptr((unique_ptr<mmi::upgrade::UDSDeviceUpgrade,std::default_delete<mmi::upgrade::UDSDeviceUpgrade>>
                                     *)auStack_168);
                    /* try { // try from 002366f8 to 002366fb has its CatchHandler @ 0023727c */
                      _mmi_vlog(6,"mmi_upgrade",0x414,"MCU compoment added\n");
                      ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                      goto LAB_00236b28;
                    }
                    bVar1 = std::operator==((string *)(local_38 + 0x10),"BLE");
                    if (bVar1) {
                      ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 00236744 to 002367ab has its CatchHandler @ 002372a4 */
                      std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                      local_868 = *(undefined4 *)(local_38 + 4);
                      std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                      local_864 = std::__cxx11::stoul((string *)(local_38 + 0x30),(ulong *)0x0,0x10)
                      ;
                      std::__cxx11::string::operator=
                                ((string *)local_888,(string *)(local_38 + 0xb0));
                      local_148 = this;
                      std::
                      make_unique<mmi::upgrade::BleUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                (&local_148,(ComponentInfo *)asStack_8e8);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::
                      unique_ptr<mmi::upgrade::BleUpgrade,std::default_delete<mmi::upgrade::BleUpgrade>,void>
                                (auStack_158,auStack_150);
                    /* try { // try from 002367c0 to 002367c3 has its CatchHandler @ 0023728c */
                      UpgradeExecutor::addComponent(aUStack_708,auStack_158);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::~unique_ptr(auStack_158);
                      std::
                      unique_ptr<mmi::upgrade::BleUpgrade,std::default_delete<mmi::upgrade::BleUpgrade>>
                      ::~unique_ptr((unique_ptr<mmi::upgrade::BleUpgrade,std::default_delete<mmi::upgrade::BleUpgrade>>
                                     *)auStack_150);
                    /* try { // try from 002367fc to 002367ff has its CatchHandler @ 002372a4 */
                      _mmi_vlog(6,"mmi_upgrade",0x41d,"BLE added,crc:%x\n",local_864);
                      ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                      goto LAB_00236b28;
                    }
                    bVar1 = std::operator==((string *)(local_38 + 0x10),"BLE2");
                    if (bVar1) {
                      ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 00236848 to 002368af has its CatchHandler @ 002372cc */
                      std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                      local_868 = *(undefined4 *)(local_38 + 4);
                      std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                      local_864 = std::__cxx11::stoul((string *)(local_38 + 0x30),(ulong *)0x0,0x10)
                      ;
                      std::__cxx11::string::operator=
                                ((string *)local_888,(string *)(local_38 + 0xb0));
                      local_130 = this;
                      std::
                      make_unique<mmi::upgrade::BleUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                (&local_130,(ComponentInfo *)asStack_8e8);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::
                      unique_ptr<mmi::upgrade::BleUpgrade,std::default_delete<mmi::upgrade::BleUpgrade>,void>
                                (auStack_140,auStack_138);
                    /* try { // try from 002368c4 to 002368c7 has its CatchHandler @ 002372b4 */
                      UpgradeExecutor::addComponent(aUStack_708,auStack_140);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::~unique_ptr(auStack_140);
                      std::
                      unique_ptr<mmi::upgrade::BleUpgrade,std::default_delete<mmi::upgrade::BleUpgrade>>
                      ::~unique_ptr((unique_ptr<mmi::upgrade::BleUpgrade,std::default_delete<mmi::upgrade::BleUpgrade>>
                                     *)auStack_138);
                    /* try { // try from 00236900 to 00236903 has its CatchHandler @ 002372cc */
                      _mmi_vlog(6,"mmi_upgrade",0x426,"BLE added,crc:%x\n",local_864);
                      ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                      goto LAB_00236b28;
                    }
                    bVar1 = std::operator==((string *)(local_38 + 0x10),"4G");
                    if (bVar1) {
                      ComponentInfo::ComponentInfo((ComponentInfo *)asStack_8e8);
                    /* try { // try from 0023694c to 0023699b has its CatchHandler @ 002372f4 */
                      std::__cxx11::string::operator=(asStack_8e8,(string *)(local_38 + 0x10));
                      local_868 = *(undefined4 *)(local_38 + 4);
                      std::__cxx11::string::operator=(asStack_8a8,asStack_928);
                      std::__cxx11::string::operator=
                                ((string *)local_888,(string *)(local_38 + 0xb0));
                      local_118 = this;
                      std::
                      make_unique<mmi::upgrade::FourGUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                                (&local_118,(ComponentInfo *)asStack_8e8);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::
                      unique_ptr<mmi::upgrade::FourGUpgrade,std::default_delete<mmi::upgrade::FourGUpgrade>,void>
                                (auStack_128,auStack_120);
                    /* try { // try from 002369b0 to 002369b3 has its CatchHandler @ 002372dc */
                      UpgradeExecutor::addComponent(aUStack_708,auStack_128);
                      std::
                      unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                      ::~unique_ptr(auStack_128);
                      std::
                      unique_ptr<mmi::upgrade::FourGUpgrade,std::default_delete<mmi::upgrade::FourGUpgrade>>
                      ::~unique_ptr((unique_ptr<mmi::upgrade::FourGUpgrade,std::default_delete<mmi::upgrade::FourGUpgrade>>
                                     *)auStack_120);
                    /* try { // try from 002369e4 to 002369e7 has its CatchHandler @ 002372f4 */
                      _mmi_vlog(6,"mmi_upgrade",0x42e,"4GUpgrade added\n");
                      ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_8e8);
                      goto LAB_00236b28;
                    }
                    bVar1 = std::operator==((string *)(local_38 + 0x10),"SOC");
                    if (!bVar1) goto LAB_00236b28;
                    this[0x3cd] = (UpgradeService)0x1;
                    /* try { // try from 00236a34 to 00236a93 has its CatchHandler @ 00237324 */
                    std::__cxx11::string::operator=((string *)(this + 0x368),asStack_748);
                    std::__cxx11::string::operator=((string *)(this + 0x3d0),asStack_728);
                    std::__cxx11::string::operator=
                              ((string *)(this + 0x3f0),(string *)(local_38 + 0x70));
                    std::__cxx11::string::operator=
                              ((string *)(this + 0x410),(string *)(local_38 + 0x50));
                    _mmi_vlog(6,"mmi_upgrade",0x435,"SOC config: \n");
                    std::allocator<char>::allocator();
                    /* try { // try from 00236aac to 00236aaf has its CatchHandler @ 00237314 */
                    std::__cxx11::string::string(asStack_110,"MMI_UPGRAED_VERSION",aaStack_f0);
                    /* try { // try from 00236abc to 00236abf has its CatchHandler @ 00237304 */
                    iVar3 = mmi::utils::MmiStorage::setString(asStack_110,(string *)(this + 0x368));
                    std::__cxx11::string::~string(asStack_110);
                    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
                    if (iVar3 == 0) goto LAB_00236b28;
                    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x368));
                    /* try { // try from 00236b18 to 00236b83 has its CatchHandler @ 00237324 */
                    _mmi_vlog(3,"mmi_upgrade",0x437,"set mMmiNeedUpgradeVersion(%s) failed\n",uVar7)
                    ;
                    unaff_w19 = -1;
                    bVar1 = false;
                  }
LAB_00236b88:
                  std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::
                  ~vector(avStack_780);
                  if (bVar1) {
                    bVar1 = true;
                  }
                  else {
                    bVar1 = false;
                  }
                }
                std::__cxx11::string::~string(asStack_928);
                if (!bVar1) {
                  iVar3 = 0;
                  goto LAB_00236bdc;
                }
              }
              else {
                uVar7 = std::__cxx11::string::c_str((string *)(local_38 + 0x10));
                _mmi_vlog(6,"mmi_upgrade",0x397,"module:%s not need upgrade, skip upgrade\n",uVar7);
                bVar1 = std::operator!=((string *)(local_28 + 0x18),"DASH");
                if (bVar1) {
                  pcVar10 = *(code **)(*(long *)this + 0x118);
                  lVar4 = local_28 + 0x18;
                  std::allocator<char>::allocator();
                    /* try { // try from 00235950 to 00235953 has its CatchHandler @ 00237090 */
                  std::__cxx11::string::string(asStack_3c0,"",aaStack_3a0);
                    /* try { // try from 00235960 to 00235963 has its CatchHandler @ 00237080 */
                  std::__cxx11::string::string(asStack_378,(string *)(local_28 + 0x18));
                    /* try { // try from 00235978 to 0023597b has its CatchHandler @ 00237070 */
                  getSingleTaskId(asStack_398,this,asStack_378);
                  std::allocator<char>::allocator();
                    /* try { // try from 00235994 to 00235997 has its CatchHandler @ 00237058 */
                  std::__cxx11::string::string(asStack_358,"",aaStack_338);
                    /* try { // try from 002359c4 to 002359c7 has its CatchHandler @ 00237048 */
                  (*pcVar10)(this,4,100,lVar4,asStack_3c0,asStack_398,0xffffff00,asStack_358);
                  std::__cxx11::string::~string(asStack_358);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_338);
                  std::__cxx11::string::~string(asStack_398);
                  std::__cxx11::string::~string(asStack_378);
                  std::__cxx11::string::~string(asStack_3c0);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_3a0);
                }
              }
              __gnu_cxx::
              __normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
              ::operator++((__normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                            *)&local_760);
            }
            iVar3 = 2;
          }
          else {
            pcVar10 = *(code **)(*(long *)this + 0x238);
            std::allocator<char>::allocator();
                    /* try { // try from 00235788 to 0023578b has its CatchHandler @ 00237038 */
            std::__cxx11::string::string(asStack_410,"DASH",aaStack_3f0);
            local_3c4 = 0xff13;
                    /* try { // try from 002357a0 to 002357af has its CatchHandler @ 00237028 */
            psVar9 = (string *)
                     std::
                     map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                     ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                           *)&DAT_0035db80,(UpgradeFailedCode *)&local_3c4);
            std::__cxx11::string::string(asStack_3e8,psVar9);
                    /* try { // try from 002357c4 to 002357c7 has its CatchHandler @ 00237018 */
            (*pcVar10)(this,asStack_410,asStack_3e8);
            std::__cxx11::string::~string(asStack_3e8);
            std::__cxx11::string::~string(asStack_410);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_3f0);
                    /* try { // try from 002357e8 to 00235843 has its CatchHandler @ 00237350 */
            recoveryAfterUpgrade(this,0xffffffff);
            _mmi_vlog(6,"mmi_upgrade",0x391,"no upgrade file, skip upgrade\n");
            unaff_w19 = -1;
            iVar3 = 0;
          }
        }
      }
      else {
        uVar7 = std::__cxx11::string::c_str(asStack_968);
        _mmi_vlog(6,"mmi_upgrade",900,"Failed load %s config!!!",uVar7);
        unaff_w19 = -1;
        iVar3 = 0;
      }
LAB_00236bdc:
      std::__cxx11::string::~string(asStack_948);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else if (iVar3 == 2) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      std::__cxx11::string::~string(asStack_968);
      if (iVar3 == 0) goto LAB_00236ea0;
      if (iVar3 == 2) goto LAB_00236db8;
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_750);
  } while( true );
}

