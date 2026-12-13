// 功能：功能未能确认；记录 mmi_upgrade 日志“components upgraded successfully.”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::upgradeModules
// address: 0x238af0
// body: available
// range: 0x238af0-0x23920b inclusive
// range: 0x239330-0x23933f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::upgradeModules() */

void __thiscall mmi::upgrade::UpgradeService::upgradeModules(UpgradeService *this)

{
  char cVar1;
  int iVar2;
  string *psVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  char local_1e5;
  int local_1e4;
  UserConfirmInfo aUStack_1e0 [32];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_1c0 [24];
  string asStack_1a8 [36];
  undefined4 local_184;
  string asStack_180 [32];
  string asStack_160 [36];
  undefined4 local_13c;
  string asStack_138 [32];
  allocator aaStack_118 [8];
  string asStack_110 [32];
  allocator aaStack_f0 [8];
  string asStack_e8 [32];
  allocator aaStack_c8 [4];
  undefined4 local_c4;
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  duration<long,std::ratio<1l,1l>> adStack_98 [12];
  int local_8c;
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  int local_10;
  char local_9;
  int local_8;
  int local_4;
  
  setOTAWakeupSrcToMcu(this,'\x01');
  std::__cxx11::string::string(asStack_1a8);
  local_4 = 3;
  local_184 = 5;
                    /* try { // try from 00238b44 to 00238ba7 has its CatchHandler @ 0023931c */
  (**(code **)(*(long *)this + 0x2a8))(this,&local_184);
  _mmi_vlog(6,"mmi_upgrade",0x560,"upgradeModules start\n");
  cVar1 = prepareBeforeUpgrade(this);
  if (cVar1 != '\x01') {
    pcVar6 = *(code **)(*(long *)this + 0x238);
    getReportModuleName_abi_cxx11_();
    local_13c = 0xff14;
                    /* try { // try from 00238bbc to 00238bcb has its CatchHandler @ 0023921c */
    psVar3 = (string *)
             std::
             map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
             ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                   *)&DAT_0035db80,(UpgradeFailedCode *)&local_13c);
    std::__cxx11::string::string(asStack_160,psVar3);
                    /* try { // try from 00238be0 to 00238be3 has its CatchHandler @ 0023920c */
    (*pcVar6)(this,asStack_180,asStack_160);
    std::__cxx11::string::~string(asStack_160);
    std::__cxx11::string::~string(asStack_180);
                    /* try { // try from 00238bfc to 00238c0b has its CatchHandler @ 0023931c */
    recoveryAfterUpgrade(this,0xffffffff);
    setOTAWakeupSrcToMcu(this,'\0');
    goto LAB_002391fc;
  }
  UserConfirmInfo::UserConfirmInfo(aUStack_1e0);
                    /* try { // try from 00238c30 to 00238cbf has its CatchHandler @ 0023930c */
  iVar2 = (**(code **)(*(long *)this + 0x220))(this);
  if (iVar2 == 1) {
    UpgradeUtils::parseUserConfirmJsonData((string *)(this + 0x6f0),aUStack_1e0);
    for (local_8 = 0; uVar7 = (ulong)local_8,
        uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                          (avStack_1c0), uVar7 < uVar4; local_8 = local_8 + 1) {
      psVar3 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         (avStack_1c0,(long)local_8);
      uVar5 = std::__cxx11::string::c_str(psVar3);
      _mmi_vlog(6,"mmi_upgrade",0x56e,"confirmInfo module:%s",uVar5);
    }
  }
  local_1e4 = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 00238cec to 00238cef has its CatchHandler @ 0023923c */
  std::__cxx11::string::string(asStack_138,"UPGRADE_TRY_COUNT",aaStack_118);
                    /* try { // try from 00238cf8 to 00238cfb has its CatchHandler @ 0023922c */
  mmi::utils::MmiStorage::getInt32(asStack_138,&local_1e4);
  std::__cxx11::string::~string(asStack_138);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
  std::allocator<char>::allocator();
                    /* try { // try from 00238d24 to 00238d27 has its CatchHandler @ 0023925c */
  std::__cxx11::string::string(asStack_110,"UPGRADE_TRY_COUNT",aaStack_f0);
  local_1e4 = local_1e4 + 1;
                    /* try { // try from 00238d3c to 00238d3f has its CatchHandler @ 0023924c */
  mmi::utils::MmiStorage::setInt32(asStack_110,local_1e4);
  std::__cxx11::string::~string(asStack_110);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
                    /* try { // try from 00238d78 to 00238d7b has its CatchHandler @ 0023930c */
  _mmi_vlog(3,"mmi_upgrade",0x575,"upgrade modules tryCount:%d",local_1e4);
  std::allocator<char>::allocator();
                    /* try { // try from 00238d94 to 00238d97 has its CatchHandler @ 0023927c */
  std::__cxx11::string::string(asStack_e8,"SUBMODULE_UPGRAED_FAIL",aaStack_c8);
                    /* try { // try from 00238d9c to 00238d9f has its CatchHandler @ 0023926c */
  mmi::utils::MmiStorage::remove(asStack_e8);
  std::__cxx11::string::~string(asStack_e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
  local_1e5 = '\x01';
                    /* try { // try from 00238ddc to 00238e2f has its CatchHandler @ 0023930c */
  local_4 = (**(code **)(*(long *)this + 0x110))(this,&local_1e5,aUStack_1e0);
  local_c4 = 0;
  (**(code **)(*(long *)this + 0x2a8))(this,&local_c4);
  local_9 = '\0';
  if ((((local_1e5 != '\0') && (this[0x3cd] != (UpgradeService)0x0)) &&
      (local_9 = enableSocUpgradeKeyFlag(), local_9 != '\0')) && (local_4 != 0)) {
    std::allocator<char>::allocator();
                    /* try { // try from 00238e68 to 00238e6b has its CatchHandler @ 0023929c */
    std::__cxx11::string::string(asStack_c0,"SUBMODULE_UPGRAED_FAIL",aaStack_a0);
                    /* try { // try from 00238e74 to 00238e77 has its CatchHandler @ 0023928c */
    local_10 = mmi::utils::MmiStorage::setBool(asStack_c0,true);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    if (local_10 == 0) {
      _mmi_vlog(6,"mmi_upgrade",0x586,"MmiStorage::setBool %s success","SUBMODULE_UPGRAED_FAIL");
    }
    else {
                    /* try { // try from 00238ec8 to 00239123 has its CatchHandler @ 0023930c */
      _mmi_vlog(3,"mmi_upgrade",0x584,"MmiStorage::setBool %s failed, status:%d",
                "SUBMODULE_UPGRAED_FAIL",local_10);
    }
  }
  if (local_4 == 0) {
    if ((this[0x3cd] == (UpgradeService)0x0) || (local_9 == '\0')) {
      _mmi_vlog(6,"mmi_upgrade",0x593,"components upgraded successfully(not include SOC)!\n");
    }
    else {
      _mmi_vlog(6,"mmi_upgrade",0x590,"components upgraded successfully.");
    }
    buildUpgradeReason(this,0);
    (**(code **)(*(long *)this + 0x130))(this,6,100,0,0);
  }
  else {
    buildUpgradeReason(this,0xffffffff);
    _mmi_vlog(6,"mmi_upgrade",0x59b,"Some components failed to upgrade!!!\n");
    if (local_9 != '\x01') {
      (**(code **)(*(long *)this + 0x130))(this,0xffffffff,0,0,0);
    }
  }
  local_8c = 2;
  std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_98,&local_8c);
  std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_98);
  if ((this[0x3cd] == (UpgradeService)0x0) || (local_9 == '\0')) {
    _mmi_vlog(6,"mmi_upgrade",0x5b0,"upgradeStatus:%d, soc need upgrade:%d",local_4,this[0x3cd]);
LAB_00239124:
    std::allocator<char>::allocator();
                    /* try { // try from 0023913c to 0023913f has its CatchHandler @ 002392bc */
    std::__cxx11::string::string(asStack_88,"SOC_UPGRAED",aaStack_68);
                    /* try { // try from 00239144 to 00239147 has its CatchHandler @ 002392ac */
    mmi::utils::MmiStorage::remove(asStack_88);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    std::allocator<char>::allocator();
                    /* try { // try from 00239170 to 00239173 has its CatchHandler @ 002392dc */
    std::__cxx11::string::string(asStack_60,"HAD_UPGRADE",aaStack_40);
                    /* try { // try from 00239178 to 0023917b has its CatchHandler @ 002392cc */
    mmi::utils::MmiStorage::remove(asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    std::allocator<char>::allocator();
                    /* try { // try from 002391a4 to 002391a7 has its CatchHandler @ 002392fc */
    std::__cxx11::string::string(asStack_38,"USER_CONFIRM_UPGRADE",aaStack_18);
                    /* try { // try from 002391ac to 002391af has its CatchHandler @ 002392ec */
    mmi::utils::MmiStorage::remove(asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 002391c8 to 002391d7 has its CatchHandler @ 0023930c */
    recoveryAfterUpgrade(this,local_4);
    setOTAWakeupSrcToMcu(this,'\0');
  }
  else {
    cVar1 = (**(code **)(*(long *)this + 0x150))(this);
    if (cVar1 != '\x01') {
      _mmi_vlog(3,"mmi_upgrade",0x5a6,"executeSocUpgrade failed, recovery or env environment error."
               );
      local_4 = -1;
      notifySocUpgradeStatusToCloud(this,0xffffffff,0xff24);
      goto LAB_00239124;
    }
    _mmi_vlog(3,"mmi_upgrade",0x5ab,"executeSocUpgrade success");
    local_4 = 0;
  }
  UserConfirmInfo::~UserConfirmInfo(aUStack_1e0);
LAB_002391fc:
  std::__cxx11::string::~string(asStack_1a8);
  return;
}

