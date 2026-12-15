// 功能：UpgradeService：检查 UpgradeStatusAfterSocUpgrade。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkUpgradeStatusAfterSocUpgrade
// address: 0x23cdf8
// body: available
// range: 0x23cdf8-0x23d747 inclusive
// range: 0x23da14-0x23da23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkUpgradeStatusAfterSocUpgrade() */

undefined8 __thiscall
mmi::upgrade::UpgradeService::checkUpgradeStatusAfterSocUpgrade(UpgradeService *this)

{
  char cVar1;
  int iVar2;
  Value *pVVar3;
  long *plVar4;
  undefined8 uVar5;
  string *psVar6;
  undefined8 uVar7;
  code *pcVar8;
  bool local_4d1;
  string asStack_4d0 [32];
  StreamWriterBuilder aSStack_4b0 [48];
  Value aVStack_480 [40];
  string asStack_458 [32];
  string asStack_438 [32];
  string asStack_418 [32];
  string asStack_3f8 [39];
  bool local_3d1;
  allocator aaStack_3d0 [8];
  allocator aaStack_3c8 [8];
  allocator aaStack_3c0 [8];
  Value aVStack_3b8 [40];
  string asStack_390 [32];
  allocator aaStack_370 [8];
  Value aVStack_368 [40];
  string asStack_340 [32];
  allocator aaStack_320 [8];
  string asStack_318 [32];
  allocator aaStack_2f8 [8];
  allocator aaStack_2f0 [8];
  string asStack_2e8 [32];
  allocator aaStack_2c8 [8];
  string asStack_2c0 [32];
  allocator aaStack_2a0 [8];
  string asStack_298 [32];
  allocator aaStack_278 [8];
  string asStack_270 [32];
  allocator aaStack_250 [8];
  string asStack_248 [32];
  allocator aaStack_228 [8];
  string asStack_220 [32];
  allocator aaStack_200 [8];
  Value aVStack_1f8 [44];
  undefined4 local_1cc;
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  allocator aaStack_188 [8];
  string asStack_180 [32];
  string asStack_160 [32];
  Value aVStack_140 [44];
  undefined4 local_114;
  string asStack_110 [32];
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  undefined4 local_38;
  bool local_31;
  string asStack_30 [32];
  allocator aaStack_10 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_3d1 = false;
  std::__cxx11::string::string(asStack_3f8);
  std::allocator<char>::allocator();
                    /* try { // try from 0023ce30 to 0023ce33 has its CatchHandler @ 0023d748 */
  std::__cxx11::string::string(asStack_418,"",aaStack_3d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0023ce54 to 0023ce57 has its CatchHandler @ 0023d758 */
  std::__cxx11::string::string(asStack_438,"",aaStack_3c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c8);
  std::allocator<char>::allocator();
                    /* try { // try from 0023ce78 to 0023ce7b has its CatchHandler @ 0023d768 */
  std::__cxx11::string::string(asStack_458,"",aaStack_3c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c0);
                    /* try { // try from 0023ce8c to 0023ce8f has its CatchHandler @ 0023d9e8 */
  Json::Value::Value(aVStack_480,0);
                    /* try { // try from 0023ce94 to 0023ce97 has its CatchHandler @ 0023d9d8 */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_4b0);
                    /* try { // try from 0023cea4 to 0023cea7 has its CatchHandler @ 0023d9c8 */
  Json::Value::Value(aVStack_3b8,"");
  std::allocator<char>::allocator();
                    /* try { // try from 0023cec0 to 0023cec3 has its CatchHandler @ 0023d788 */
  std::__cxx11::string::string(asStack_390,"indentation",aaStack_370);
                    /* try { // try from 0023cecc to 0023cee3 has its CatchHandler @ 0023d778 */
  pVVar3 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_4b0,asStack_390);
  Json::Value::operator=(pVVar3,aVStack_3b8);
  std::__cxx11::string::~string(asStack_390);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_370);
  Json::Value::~Value(aVStack_3b8);
                    /* try { // try from 0023cf04 to 0023cf07 has its CatchHandler @ 0023d9c8 */
  Json::Value::Value(aVStack_368,true);
  std::allocator<char>::allocator();
                    /* try { // try from 0023cf20 to 0023cf23 has its CatchHandler @ 0023d7b0 */
  std::__cxx11::string::string(asStack_340,"useEmptyStringForNull",aaStack_320);
                    /* try { // try from 0023cf2c to 0023cf43 has its CatchHandler @ 0023d7a0 */
  pVVar3 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_4b0,asStack_340);
  Json::Value::operator=(pVVar3,aVStack_368);
  std::__cxx11::string::~string(asStack_340);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_320);
  Json::Value::~Value(aVStack_368);
  std::allocator<char>::allocator();
                    /* try { // try from 0023cf74 to 0023cf77 has its CatchHandler @ 0023d7d8 */
  std::__cxx11::string::string(asStack_318,"SOC_UPGRAED",aaStack_2f8);
                    /* try { // try from 0023cf80 to 0023cf83 has its CatchHandler @ 0023d7c8 */
  local_8 = mmi::utils::MmiStorage::getBoolReload(asStack_318,&local_3d1);
  std::__cxx11::string::~string(asStack_318);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2f8);
                    /* try { // try from 0023cfc8 to 0023cfcb has its CatchHandler @ 0023d9c8 */
  _mmi_vlog(6,"mmi_upgrade",0x901,"checkUpgradeStatusAfterSocUpgrade: status(%d) isSocUpgraded(%d)",
            local_8,local_3d1);
  std::allocator<char>::allocator();
                    /* try { // try from 0023cfe4 to 0023cfe7 has its CatchHandler @ 0023d7e8 */
  std::__cxx11::string::string(asStack_4d0,"DASH",aaStack_2f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2f0);
  if ((local_8 == 0) && (local_3d1 != false)) {
                    /* try { // try from 0023d00c to 0023d027 has its CatchHandler @ 0023d9b8 */
    clearSocEnv();
    (**(code **)(*(long *)this + 0x178))(this);
    std::allocator<char>::allocator();
                    /* try { // try from 0023d040 to 0023d043 has its CatchHandler @ 0023d808 */
    std::__cxx11::string::string(asStack_2e8,"SOC_UPGRAED",aaStack_2c8);
                    /* try { // try from 0023d048 to 0023d04b has its CatchHandler @ 0023d7f8 */
    mmi::utils::MmiStorage::remove(asStack_2e8);
    std::__cxx11::string::~string(asStack_2e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c8);
    std::allocator<char>::allocator();
                    /* try { // try from 0023d074 to 0023d077 has its CatchHandler @ 0023d828 */
    std::__cxx11::string::string(asStack_2c0,"HAD_UPGRADE",aaStack_2a0);
                    /* try { // try from 0023d07c to 0023d07f has its CatchHandler @ 0023d818 */
    mmi::utils::MmiStorage::remove(asStack_2c0);
    std::__cxx11::string::~string(asStack_2c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2a0);
    std::allocator<char>::allocator();
                    /* try { // try from 0023d0a8 to 0023d0ab has its CatchHandler @ 0023d848 */
    std::__cxx11::string::string(asStack_298,"MMI_UPGRAED_VERSION",aaStack_278);
                    /* try { // try from 0023d0b4 to 0023d0b7 has its CatchHandler @ 0023d838 */
    local_8 = mmi::utils::MmiStorage::getString(asStack_298,asStack_418);
    std::__cxx11::string::~string(asStack_298);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_278);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x118));
                    /* try { // try from 0023d0f4 to 0023d14f has its CatchHandler @ 0023d9b8 */
    (**(code **)(*plVar4 + 8))(plVar4,asStack_438);
    if (local_8 == 0) {
      cVar1 = std::operator==(asStack_418,asStack_438);
      if (cVar1 == '\0') {
        uVar5 = std::__cxx11::string::c_str(asStack_418);
        uVar7 = std::__cxx11::string::c_str(asStack_438);
        _mmi_vlog(6,"mmi_upgrade",0x91d,"SOC upgrade failed(request version:%s,current version:%s)",
                  uVar5,uVar7);
        local_114 = 0xff03;
        psVar6 = (string *)
                 std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                       *)&DAT_0035db80,(UpgradeFailedCode *)&local_114);
        Json::Value::Value(aVStack_140,psVar6);
                    /* try { // try from 0023d3c0 to 0023d3d7 has its CatchHandler @ 0023d908 */
        pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_480);
        Json::Value::operator=(pVVar3,aVStack_140);
        Json::Value::~Value(aVStack_140);
                    /* try { // try from 0023d3f0 to 0023d3f3 has its CatchHandler @ 0023d9b8 */
        Json::writeString_abi_cxx11_((Factory *)aSStack_4b0,aVStack_480);
        std::__cxx11::string::operator=(asStack_458,asStack_110);
        std::__cxx11::string::~string(asStack_110);
        pcVar8 = *(code **)(*(long *)this + 0x118);
        std::allocator<char>::allocator();
                    /* try { // try from 0023d430 to 0023d433 has its CatchHandler @ 0023d948 */
        std::__cxx11::string::string(asStack_f0,"",aaStack_d0);
                    /* try { // try from 0023d43c to 0023d43f has its CatchHandler @ 0023d938 */
        std::__cxx11::string::string(asStack_a8,asStack_4d0);
                    /* try { // try from 0023d454 to 0023d457 has its CatchHandler @ 0023d928 */
        getSingleTaskId(asStack_c8,this,asStack_a8);
                    /* try { // try from 0023d488 to 0023d48b has its CatchHandler @ 0023d918 */
        (*pcVar8)(this,3,0xffffffff,asStack_4d0,asStack_f0,asStack_c8,0xffffff03,asStack_458);
        std::__cxx11::string::~string(asStack_c8);
        std::__cxx11::string::~string(asStack_a8);
        std::__cxx11::string::~string(asStack_f0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
                    /* try { // try from 0023d4b4 to 0023d51b has its CatchHandler @ 0023d9b8 */
        recoveryAfterUpgrade(this,0xffffffff);
        local_4 = -1;
      }
      else {
        uVar5 = std::__cxx11::string::c_str(asStack_438);
        _mmi_vlog(6,"mmi_upgrade",0x90d,"SOC upgrade success, new version:%s",uVar5);
        std::allocator<char>::allocator();
                    /* try { // try from 0023d168 to 0023d16b has its CatchHandler @ 0023d868 */
        std::__cxx11::string::string(asStack_270,"MMI_UPGRAED_VERSION",aaStack_250);
                    /* try { // try from 0023d170 to 0023d173 has its CatchHandler @ 0023d858 */
        mmi::utils::MmiStorage::remove(asStack_270);
        std::__cxx11::string::~string(asStack_270);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_250);
        local_4d1 = false;
        std::allocator<char>::allocator();
                    /* try { // try from 0023d1a0 to 0023d1a3 has its CatchHandler @ 0023d888 */
        std::__cxx11::string::string(asStack_248,"SUBMODULE_UPGRAED_FAIL",aaStack_228);
                    /* try { // try from 0023d1ac to 0023d1af has its CatchHandler @ 0023d878 */
        local_c = mmi::utils::MmiStorage::getBoolReload(asStack_248,&local_4d1);
        std::__cxx11::string::~string(asStack_248);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_228);
        std::allocator<char>::allocator();
                    /* try { // try from 0023d1dc to 0023d1df has its CatchHandler @ 0023d8a8 */
        std::__cxx11::string::string(asStack_220,"SUBMODULE_UPGRAED_FAIL",aaStack_200);
                    /* try { // try from 0023d1e4 to 0023d1e7 has its CatchHandler @ 0023d898 */
        mmi::utils::MmiStorage::remove(asStack_220);
        std::__cxx11::string::~string(asStack_220);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_200);
        if ((local_c == 0) && (local_4d1 != false)) {
          local_4 = -1;
        }
        else {
          local_4 = 0;
        }
        local_1cc = 0xff00;
                    /* try { // try from 0023d234 to 0023d243 has its CatchHandler @ 0023d9b8 */
        psVar6 = (string *)
                 std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                       *)&DAT_0035db80,(UpgradeFailedCode *)&local_1cc);
        Json::Value::Value(aVStack_1f8,psVar6);
                    /* try { // try from 0023d250 to 0023d267 has its CatchHandler @ 0023d8b8 */
        pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_480);
        Json::Value::operator=(pVVar3,aVStack_1f8);
        Json::Value::~Value(aVStack_1f8);
                    /* try { // try from 0023d280 to 0023d283 has its CatchHandler @ 0023d9b8 */
        Json::writeString_abi_cxx11_((Factory *)aSStack_4b0,aVStack_480);
        std::__cxx11::string::operator=(asStack_458,asStack_1c8);
        std::__cxx11::string::~string(asStack_1c8);
        pcVar8 = *(code **)(*(long *)this + 0x118);
        std::allocator<char>::allocator();
                    /* try { // try from 0023d2c0 to 0023d2c3 has its CatchHandler @ 0023d8f8 */
        std::__cxx11::string::string(asStack_1a8,"",aaStack_188);
                    /* try { // try from 0023d2cc to 0023d2cf has its CatchHandler @ 0023d8e8 */
        std::__cxx11::string::string(asStack_160,asStack_4d0);
                    /* try { // try from 0023d2e4 to 0023d2e7 has its CatchHandler @ 0023d8d8 */
        getSingleTaskId(asStack_180,this,asStack_160);
                    /* try { // try from 0023d318 to 0023d31b has its CatchHandler @ 0023d8c8 */
        (*pcVar8)(this,4,100,asStack_4d0,asStack_1a8,asStack_180,0xffffff00,asStack_458);
        std::__cxx11::string::~string(asStack_180);
        std::__cxx11::string::~string(asStack_160);
        std::__cxx11::string::~string(asStack_1a8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_188);
                    /* try { // try from 0023d344 to 0023d3b3 has its CatchHandler @ 0023d9b8 */
        recoveryAfterUpgrade(this,local_4);
      }
      std::__cxx11::string::clear(asStack_458);
      Json::Value::clear();
    }
    else {
      _mmi_vlog(6,"mmi_upgrade",0x927,"SOC upgrade version failed(%d)",local_8);
      recoveryAfterUpgrade(this,0xffffffff);
      local_4 = -1;
    }
    setOTAWakeupSrcToMcu(this,'\0');
    std::allocator<char>::allocator();
                    /* try { // try from 0023d534 to 0023d537 has its CatchHandler @ 0023d968 */
    std::__cxx11::string::string(asStack_88,"SOC",aaStack_68);
                    /* try { // try from 0023d540 to 0023d543 has its CatchHandler @ 0023d958 */
    iVar2 = mmi::utils::MmiStorage::setInt32(asStack_88,local_4);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    if (iVar2 != 0) {
                    /* try { // try from 0023d588 to 0023d5c3 has its CatchHandler @ 0023d9b8 */
      _mmi_vlog(3,"mmi_upgrade",0x92f,"set module SOC upgrade status failed\n");
    }
    uVar5 = 1;
  }
  else {
    _mmi_vlog(6,"mmi_upgrade",0x933,"SOC upgrade key not found(%d)",local_8);
    clearSocEnv();
    std::allocator<char>::allocator();
                    /* try { // try from 0023d5dc to 0023d5df has its CatchHandler @ 0023d988 */
    std::__cxx11::string::string(asStack_60,"/datacache/ota/local_upgrade_flag.txt",aaStack_40);
                    /* try { // try from 0023d5e4 to 0023d5e7 has its CatchHandler @ 0023d978 */
    UpgradeUtils::deleteFile(asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    if (this[0x26a] != (UpgradeService)0x1) {
      local_38 = 0;
                    /* try { // try from 0023d630 to 0023d693 has its CatchHandler @ 0023d9b8 */
      (**(code **)(*(long *)this + 0x2a8))(this,&local_38);
      (**(code **)(*(long *)this + 0x100))(this,0);
      (**(code **)(*(long *)this + 0xf0))(this,0);
      local_31 = true;
      setInputEventDispatchEnable(this,&local_31);
      refreshVersionRequest(this);
      handleVcdmVersionRequest(this);
      std::allocator<char>::allocator();
                    /* try { // try from 0023d6ac to 0023d6af has its CatchHandler @ 0023d9a8 */
      std::__cxx11::string::string(asStack_30,"SOC",aaStack_10);
                    /* try { // try from 0023d6b8 to 0023d6bb has its CatchHandler @ 0023d998 */
      iVar2 = mmi::utils::MmiStorage::setInt32(asStack_30,-1);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      if (iVar2 != 0) {
                    /* try { // try from 0023d700 to 0023d703 has its CatchHandler @ 0023d9b8 */
        _mmi_vlog(3,"mmi_upgrade",0x941,"set module SOC upgrade status failed\n");
      }
    }
    uVar5 = 0;
  }
  std::__cxx11::string::~string(asStack_4d0);
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_4b0);
  Json::Value::~Value(aVStack_480);
  std::__cxx11::string::~string(asStack_458);
  std::__cxx11::string::~string(asStack_438);
  std::__cxx11::string::~string(asStack_418);
  std::__cxx11::string::~string(asStack_3f8);
  return uVar5;
}

