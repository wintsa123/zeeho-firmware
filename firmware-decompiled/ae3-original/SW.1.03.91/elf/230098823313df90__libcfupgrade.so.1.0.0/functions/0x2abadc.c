// 功能：UpgradeUtils：解析 JsonData。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::parseJsonData
// address: 0x2abadc
// body: available
// range: 0x2abadc-0x2ad70b inclusive
// range: 0x2ada44-0x2ada57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::parseJsonData(std::__cxx11::string const&,
   mmi::upgrade::PackageInfo&, bool) */

undefined8
mmi::upgrade::UpgradeUtils::parseJsonData(string *param_1,PackageInfo *param_2,bool param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  CharReader *pCVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  Value *pVVar10;
  undefined8 uVar11;
  code *pcVar12;
  Value aVStack_598 [40];
  Value aVStack_570 [40];
  multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
  amStack_548 [48];
  undefined4 local_518;
  undefined4 local_514;
  string asStack_510 [32];
  string asStack_4f0 [32];
  undefined4 local_4d0;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  int local_4b8;
  undefined4 local_4b4;
  string asStack_4b0 [32];
  string asStack_490 [32];
  string asStack_470 [32];
  string asStack_450 [32];
  string asStack_430 [32];
  string asStack_410 [32];
  string asStack_3f0 [32];
  undefined4 local_3d0;
  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
  avStack_3c8 [24];
  undefined8 local_3b0;
  undefined8 local_3a8;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_3a0 [8];
  string asStack_398 [32];
  CharReaderBuilder aCStack_378 [48];
  Value aVStack_348 [40];
  string asStack_320 [32];
  string asStack_300 [32];
  string asStack_2e0 [32];
  string asStack_2c0 [32];
  string asStack_2a0 [32];
  string asStack_280 [32];
  string asStack_260 [32];
  string asStack_240 [32];
  string asStack_220 [32];
  allocator aaStack_200 [8];
  string asStack_1f8 [32];
  string asStack_1d8 [32];
  string asStack_1b8 [32];
  string asStack_198 [32];
  string asStack_178 [32];
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [40];
  char *local_50;
  char *local_48;
  long local_40;
  multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
  *local_38;
  char *local_20;
  char *local_18;
  char *local_10;
  uint local_8;
  uint local_4;
  
  Json::Value::Value(aVStack_348,0);
                    /* try { // try from 002abb0c to 002abb0f has its CatchHandler @ 002ada30 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_378);
  std::__cxx11::string::string(asStack_398);
                    /* try { // try from 002abb1c to 002abb1f has its CatchHandler @ 002ada18 */
  pCVar5 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_3a0,pCVar5);
  plVar6 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_3a0);
  pcVar12 = *(code **)(*plVar6 + 0x10);
  uVar7 = std::__cxx11::string::c_str(param_1);
  lVar8 = std::__cxx11::string::c_str(param_1);
  lVar9 = std::__cxx11::string::length(param_1);
                    /* try { // try from 002abb84 to 002abbcf has its CatchHandler @ 002ada08 */
  cVar2 = (*pcVar12)(plVar6,uVar7,lVar8 + lVar9,aVStack_348,asStack_398);
  if (cVar2 != '\x01') {
    uVar7 = std::__cxx11::string::c_str(asStack_398);
    _mmi_vlog(3,"UpgradeUtils",0x80,"Failed to parse JSON data: %s",uVar7);
    uVar7 = 0;
    goto LAB_002ad6e4;
  }
                    /* try { // try from 002abbe4 to 002abf5f has its CatchHandler @ 002ad994 */
  cVar2 = Json::Value::isMember((char *)aVStack_348);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_348);
    cVar2 = Json::Value::isObject();
    if (cVar2 != '\x01') goto LAB_002abc24;
    bVar1 = false;
  }
  else {
LAB_002abc24:
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(3,"UpgradeUtils",0x87,"Invalid JSON format: missing or invalid \'data\' field");
    uVar7 = 0;
    goto LAB_002ad6e4;
  }
  local_10 = (char *)Json::Value::operator[]((char *)aVStack_348);
  cVar2 = Json::Value::empty();
  if (cVar2 != '\0') {
    _mmi_vlog(3,"UpgradeUtils",0x8e,"Invalid JSON format: \'data\' field is empty");
    uVar7 = 0;
    goto LAB_002ad6e4;
  }
  if (param_3) {
    cVar2 = Json::Value::isMember(local_10);
    if (cVar2 == '\0') {
LAB_002abd10:
      bVar1 = false;
    }
    else {
      Json::Value::operator[](local_10);
      cVar2 = Json::Value::isInt();
      if (cVar2 == '\0') goto LAB_002abd10;
      bVar1 = true;
    }
    if (bVar1) {
      Json::Value::operator[](local_10);
      uVar3 = Json::Value::asInt();
      *(undefined4 *)param_2 = uVar3;
      Json::Value::operator[](local_10);
      uVar3 = Json::Value::asInt();
      _mmi_vlog(6,"UpgradeUtils",0x98,"upgrade_type: %d",uVar3);
    }
    else {
      _mmi_vlog(4,"UpgradeUtils",0x9a,"Parse json error, upgrade_type not found or invalid");
    }
  }
  else {
    cVar2 = Json::Value::isMember(local_10);
    if (cVar2 == '\0') {
LAB_002abdfc:
      bVar1 = false;
    }
    else {
      Json::Value::operator[](local_10);
      cVar2 = Json::Value::isInt();
      if (cVar2 == '\0') goto LAB_002abdfc;
      bVar1 = true;
    }
    if (!bVar1) {
      _mmi_vlog(4,"UpgradeUtils",0xa3,"Parse json error, upgrade_type not found or invalid");
      uVar7 = 0;
      goto LAB_002ad6e4;
    }
    Json::Value::operator[](local_10);
    uVar3 = Json::Value::asInt();
    *(undefined4 *)param_2 = uVar3;
    Json::Value::operator[](local_10);
    uVar3 = Json::Value::asInt();
    _mmi_vlog(6,"UpgradeUtils",0xa1,"upgrade_type: %d",uVar3);
    cVar2 = Json::Value::isMember(local_10);
    if (cVar2 == '\0') {
LAB_002abeec:
      bVar1 = false;
    }
    else {
      Json::Value::operator[](local_10);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') goto LAB_002abeec;
      bVar1 = true;
    }
    if (!bVar1) {
      _mmi_vlog(4,"UpgradeUtils",0xab,"Parse json error,  task_id not found or invalid");
      uVar7 = 0;
      goto LAB_002ad6e4;
    }
    Json::Value::operator[](local_10);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)(param_2 + 0x38),asStack_320);
    std::__cxx11::string::~string(asStack_320);
    Json::Value::operator[](local_10);
    Json::Value::asString_abi_cxx11_();
    uVar7 = std::__cxx11::string::c_str(asStack_300);
                    /* try { // try from 002abf90 to 002abf93 has its CatchHandler @ 002ad70c */
    _mmi_vlog(6,"UpgradeUtils",0xa9,"task_id: %s",uVar7);
    std::__cxx11::string::~string(asStack_300);
                    /* try { // try from 002abfac to 002ac3db has its CatchHandler @ 002ad994 */
    cVar2 = Json::Value::isMember(local_10);
    if (cVar2 == '\0') {
LAB_002ac018:
      bVar1 = false;
    }
    else {
      Json::Value::operator[](local_10);
      cVar2 = Json::Value::isInt();
      if (cVar2 == '\0') goto LAB_002ac018;
      bVar1 = true;
    }
    if (bVar1) {
      Json::Value::operator[](local_10);
      uVar3 = Json::Value::asInt();
      *(undefined4 *)(param_2 + 4) = uVar3;
      Json::Value::operator[](local_10);
      uVar3 = Json::Value::asInt();
      _mmi_vlog(6,"UpgradeUtils",0xb1,"total_upgrade_minutes: %d",uVar3);
    }
    else {
      _mmi_vlog(4,"UpgradeUtils",0xb3,"total_upgrade_minutes not found or invalid");
    }
    cVar2 = Json::Value::isMember(local_10);
    if (cVar2 == '\0') {
LAB_002ac100:
      bVar1 = false;
    }
    else {
      Json::Value::operator[](local_10);
      cVar2 = Json::Value::isObject();
      if (cVar2 == '\0') goto LAB_002ac100;
      bVar1 = true;
    }
    if (bVar1) {
      local_18 = (char *)Json::Value::operator[](local_10);
      cVar2 = Json::Value::isMember(local_18);
      if (cVar2 == '\0') {
LAB_002ac170:
        bVar1 = false;
      }
      else {
        Json::Value::operator[](local_18);
        cVar2 = Json::Value::isInt64();
        if (cVar2 == '\0') goto LAB_002ac170;
        bVar1 = true;
      }
      if (bVar1) {
        Json::Value::operator[](local_18);
        uVar7 = Json::Value::asInt64();
        *(undefined8 *)(param_2 + 8) = uVar7;
        Json::Value::operator[](local_18);
        uVar7 = Json::Value::asInt64();
        _mmi_vlog(6,"UpgradeUtils",0xba,"taskValidStartTime: %ld",uVar7);
      }
      else {
        _mmi_vlog(4,"UpgradeUtils",0xbc,
                  "Parse json error, task_valid_time_range start not found or invalid");
      }
      cVar2 = Json::Value::isMember(local_18);
      if (cVar2 == '\0') {
LAB_002ac258:
        bVar1 = false;
      }
      else {
        Json::Value::operator[](local_18);
        cVar2 = Json::Value::isInt64();
        if (cVar2 == '\0') goto LAB_002ac258;
        bVar1 = true;
      }
      if (bVar1) {
        Json::Value::operator[](local_18);
        uVar7 = Json::Value::asInt64();
        *(undefined8 *)(param_2 + 0x10) = uVar7;
        Json::Value::operator[](local_18);
        uVar7 = Json::Value::asInt64();
        _mmi_vlog(6,"UpgradeUtils",0xc1,"taskValidEndTime: %ld",uVar7);
      }
      else {
        _mmi_vlog(4,"UpgradeUtils",0xc3,
                  "Parse json error, task_valid_time_range end not found or invalid");
      }
    }
    else {
      _mmi_vlog(4,"UpgradeUtils",0xc6,"Parse json error, task_valid_time_range not found or invalid"
               );
    }
  }
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002ac368:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isString();
    if (cVar2 == '\0') goto LAB_002ac368;
    bVar1 = true;
  }
  if (!bVar1) {
    _mmi_vlog(4,"UpgradeUtils",0xce,"Parse json error, sign_method not found or invalid");
    uVar7 = 0;
    goto LAB_002ad6e4;
  }
  Json::Value::operator[](local_10);
  Json::Value::asString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)(param_2 + 0x18),asStack_2e0);
  std::__cxx11::string::~string(asStack_2e0);
  Json::Value::operator[](local_10);
  Json::Value::asString_abi_cxx11_();
  uVar7 = std::__cxx11::string::c_str(asStack_2c0);
                    /* try { // try from 002ac40c to 002ac40f has its CatchHandler @ 002ad728 */
  _mmi_vlog(6,"UpgradeUtils",0xcc,"sign_method: %s",uVar7);
  std::__cxx11::string::~string(asStack_2c0);
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  param_2[0x60] = (PackageInfo)0x0;
  param_2[0x61] = (PackageInfo)0x0;
  param_2[0x62] = (PackageInfo)0x0;
  param_2[99] = (PackageInfo)0x0;
  param_2[100] = (PackageInfo)0x0;
                    /* try { // try from 002ac460 to 002ac527 has its CatchHandler @ 002ad994 */
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002ac4cc:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isObject();
    if (cVar2 == '\0') goto LAB_002ac4cc;
    bVar1 = true;
  }
  if (bVar1) {
    local_20 = (char *)Json::Value::operator[](local_10);
    cVar2 = Json::Value::isMember(local_20);
    if (cVar2 == '\0') {
LAB_002ac53c:
      bVar1 = false;
    }
    else {
      Json::Value::operator[](local_20);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') goto LAB_002ac53c;
      bVar1 = true;
    }
    if (bVar1) {
                    /* try { // try from 002ac558 to 002ac56f has its CatchHandler @ 002ad760 */
      Json::Value::operator[](local_20);
      Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002ac57c to 002ac57f has its CatchHandler @ 002ad744 */
      uVar3 = std::__cxx11::stoi(asStack_2a0,(ulong *)0x0,10);
      *(undefined4 *)(param_2 + 0x58) = uVar3;
      std::__cxx11::string::~string(asStack_2a0);
    }
                    /* try { // try from 002ac5a4 to 002ac5cb has its CatchHandler @ 002ad994 */
    cVar2 = Json::Value::isMember(local_20);
    if (cVar2 == '\0') {
LAB_002ac5e0:
      bVar1 = false;
    }
    else {
      Json::Value::operator[](local_20);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') goto LAB_002ac5e0;
      bVar1 = true;
    }
    if (bVar1) {
                    /* try { // try from 002ac5fc to 002ac613 has its CatchHandler @ 002ad7f8 */
      Json::Value::operator[](local_20);
      Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002ac620 to 002ac623 has its CatchHandler @ 002ad7dc */
      uVar3 = std::__cxx11::stoi(asStack_280,(ulong *)0x0,10);
      *(undefined4 *)(param_2 + 0x5c) = uVar3;
      std::__cxx11::string::~string(asStack_280);
    }
                    /* try { // try from 002ac648 to 002ac813 has its CatchHandler @ 002ad994 */
    cVar2 = Json::Value::isMember(local_20);
    if (cVar2 != '\0') {
      param_2[0x61] = (PackageInfo)0x1;
    }
    cVar2 = Json::Value::isMember(local_20);
    if (cVar2 != '\0') {
      param_2[0x62] = (PackageInfo)0x1;
    }
    cVar2 = Json::Value::isMember(local_20);
    if (cVar2 != '\0') {
      param_2[99] = (PackageInfo)0x1;
    }
    cVar2 = Json::Value::isMember(local_20);
    if (cVar2 != '\0') {
      param_2[0x60] = (PackageInfo)0x1;
    }
    _mmi_vlog(4,"UpgradeUtils",0x108,
              "battery:%d speed:%d needInGearPositionPark:%d needPowerStatusInOff:%d needBatteryNotInCharge:%d needBatteryPackageOnline:%d"
              ,*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c),param_2[0x60],
              param_2[0x61],param_2[0x62],param_2[99]);
  }
  else {
    _mmi_vlog(6,"UpgradeUtils",0x10a,"preconditon not found or invalid, using default values");
    param_2[100] = (PackageInfo)0x1;
  }
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002ac7dc:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isArray();
    if (cVar2 == '\0') goto LAB_002ac7dc;
    bVar1 = true;
  }
  if (bVar1) {
    std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::clear
              ((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                *)(param_2 + 0x68));
    pVVar10 = (Value *)Json::Value::operator[](local_10);
    Json::Value::Value(aVStack_598,pVVar10);
                    /* try { // try from 002ac818 to 002ac847 has its CatchHandler @ 002ad978 */
    uVar3 = Json::Value::size();
    _mmi_vlog(6,"UpgradeUtils",0x112,"files num:%d",uVar3);
    std::
    multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
    ::multimap(amStack_548);
    local_4 = 0;
                    /* try { // try from 002ac858 to 002ac88f has its CatchHandler @ 002ad964 */
    while (uVar4 = Json::Value::size(), local_4 < uVar4) {
      local_48 = (char *)Json::Value::operator[]((uint)aVStack_598);
      cVar2 = Json::Value::isObject();
      if (cVar2 != '\0') {
        PackageFileInfo::PackageFileInfo((PackageFileInfo *)&local_4c8);
                    /* try { // try from 002ac8b4 to 002ac923 has its CatchHandler @ 002ad950 */
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002ac8f0:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ac8f0;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_4b0,asStack_260);
          std::__cxx11::string::~string(asStack_260);
          cVar2 = std::__cxx11::string::empty(asStack_4b0);
          if (cVar2 != '\x01') {
            std::allocator<char>::allocator();
                    /* try { // try from 002ac974 to 002ac977 has its CatchHandler @ 002ad89c */
            std::__cxx11::string::string(asStack_220,"/datacache/ota",aaStack_200);
                    /* try { // try from 002ac98c to 002ac98f has its CatchHandler @ 002ad888 */
            std::operator+(asStack_220,"/");
                    /* try { // try from 002ac9a4 to 002ac9a7 has its CatchHandler @ 002ad874 */
            std::operator+(asStack_240,asStack_4b0);
            std::__cxx11::string::~string(asStack_240);
            std::__cxx11::string::~string(asStack_220);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_200);
                    /* try { // try from 002ac9c8 to 002ac9cb has its CatchHandler @ 002ad8c4 */
            std::__cxx11::string::string(asStack_1f8,(string *)&local_518);
                    /* try { // try from 002ac9d0 to 002ac9d3 has its CatchHandler @ 002ad8b0 */
            ensureDirectoryExists(asStack_1f8);
            std::__cxx11::string::~string(asStack_1f8);
            std::__cxx11::string::~string((string *)&local_518);
          }
        }
                    /* try { // try from 002ac9f4 to 002accc3 has its CatchHandler @ 002ad950 */
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002aca30:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002aca30;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_490,asStack_1d8);
          std::__cxx11::string::~string(asStack_1d8);
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002acac8:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002acac8;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_470,asStack_1b8);
          std::__cxx11::string::~string(asStack_1b8);
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002acb60:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002acb60;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_450,asStack_198);
          std::__cxx11::string::~string(asStack_198);
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002acbf8:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002acbf8;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_430,asStack_178);
          std::__cxx11::string::~string(asStack_178);
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002acc90:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002acc90;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002accd0 to 002accd3 has its CatchHandler @ 002ad8d8 */
          local_4c8 = std::__cxx11::stoi(asStack_158,(ulong *)0x0,10);
          std::__cxx11::string::~string(asStack_158);
        }
        else {
                    /* try { // try from 002accf4 to 002acdd7 has its CatchHandler @ 002ad950 */
          cVar2 = Json::Value::isMember(local_48);
          if (cVar2 == '\0') {
LAB_002acd30:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_48);
            cVar2 = Json::Value::isInt();
            if (cVar2 == '\0') goto LAB_002acd30;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_48);
            local_4c8 = Json::Value::asInt();
          }
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002acda4:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002acda4;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002acde4 to 002acde7 has its CatchHandler @ 002ad8ec */
          local_4c0 = std::__cxx11::stoi(asStack_138,(ulong *)0x0,10);
          std::__cxx11::string::~string(asStack_138);
        }
        else {
                    /* try { // try from 002ace08 to 002ad0df has its CatchHandler @ 002ad950 */
          cVar2 = Json::Value::isMember(local_48);
          if (cVar2 == '\0') {
LAB_002ace44:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_48);
            cVar2 = Json::Value::isInt();
            if (cVar2 == '\0') goto LAB_002ace44;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_48);
            local_4c0 = Json::Value::asInt();
          }
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002aceb8:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002aceb8;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_410,asStack_118);
          std::__cxx11::string::~string(asStack_118);
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002acf50:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isInt();
          if (cVar2 == '\0') goto LAB_002acf50;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          local_4bc = Json::Value::asInt();
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002acfc4:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isInt();
          if (cVar2 == '\0') goto LAB_002acfc4;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          local_4b8 = Json::Value::asInt();
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002ad038:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isInt();
          if (cVar2 == '\0') goto LAB_002ad038;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          local_4b4 = Json::Value::asInt();
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002ad0ac:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ad0ac;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002ad0ec to 002ad0ef has its CatchHandler @ 002ad900 */
          local_4c4 = std::__cxx11::stoi(asStack_f8,(ulong *)0x0,10);
          std::__cxx11::string::~string(asStack_f8);
        }
        else {
                    /* try { // try from 002ad110 to 002ad28f has its CatchHandler @ 002ad950 */
          cVar2 = Json::Value::isMember(local_48);
          if (cVar2 == '\0') {
LAB_002ad14c:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_48);
            cVar2 = Json::Value::isInt();
            if (cVar2 == '\0') goto LAB_002ad14c;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_48);
            local_4c4 = Json::Value::asInt();
          }
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002ad1c0:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ad1c0;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_48);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_3f0,asStack_d8);
          std::__cxx11::string::~string(asStack_d8);
        }
        cVar2 = Json::Value::isMember(local_48);
        if (cVar2 == '\0') {
LAB_002ad258:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_48);
          cVar2 = Json::Value::isArray();
          if (cVar2 == '\0') goto LAB_002ad258;
          bVar1 = true;
        }
        if (bVar1) {
          std::
          vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
          ::clear(avStack_3c8);
          pVVar10 = (Value *)Json::Value::operator[](local_48);
          Json::Value::Value(aVStack_570,pVVar10);
                    /* try { // try from 002ad294 to 002ad303 has its CatchHandler @ 002ad93c */
          uVar3 = Json::Value::size();
          _mmi_vlog(6,"UpgradeUtils",0x15c,"bucketFiles size: %d",uVar3);
          local_8 = 0;
          while (uVar4 = Json::Value::size(), local_8 < uVar4) {
            local_50 = (char *)Json::Value::operator[]((uint)aVStack_570);
            cVar2 = Json::Value::isObject();
            if (cVar2 != '\0') {
              PackageBucketFileInfo::PackageBucketFileInfo((PackageBucketFileInfo *)&local_518);
                    /* try { // try from 002ad328 to 002ad53b has its CatchHandler @ 002ad928 */
              cVar2 = Json::Value::isMember(local_50);
              if (cVar2 == '\0') {
LAB_002ad364:
                bVar1 = false;
              }
              else {
                Json::Value::operator[](local_50);
                cVar2 = Json::Value::isString();
                if (cVar2 == '\0') goto LAB_002ad364;
                bVar1 = true;
              }
              if (bVar1) {
                Json::Value::operator[](local_50);
                Json::Value::asString_abi_cxx11_();
                std::__cxx11::string::operator=(asStack_510,asStack_b8);
                std::__cxx11::string::~string(asStack_b8);
              }
              cVar2 = Json::Value::isMember(local_50);
              if (cVar2 == '\0') {
LAB_002ad3fc:
                bVar1 = false;
              }
              else {
                Json::Value::operator[](local_50);
                cVar2 = Json::Value::isString();
                if (cVar2 == '\0') goto LAB_002ad3fc;
                bVar1 = true;
              }
              if (bVar1) {
                Json::Value::operator[](local_50);
                Json::Value::asString_abi_cxx11_();
                std::__cxx11::string::operator=(asStack_4f0,asStack_98);
                std::__cxx11::string::~string(asStack_98);
              }
              cVar2 = Json::Value::isMember(local_50);
              if (cVar2 == '\0') {
LAB_002ad494:
                bVar1 = false;
              }
              else {
                Json::Value::operator[](local_50);
                cVar2 = Json::Value::isInt();
                if (cVar2 == '\0') goto LAB_002ad494;
                bVar1 = true;
              }
              if (bVar1) {
                Json::Value::operator[](local_50);
                local_518 = Json::Value::asInt();
              }
              cVar2 = Json::Value::isMember(local_50);
              if (cVar2 == '\0') {
LAB_002ad508:
                bVar1 = false;
              }
              else {
                Json::Value::operator[](local_50);
                cVar2 = Json::Value::isString();
                if (cVar2 == '\0') goto LAB_002ad508;
                bVar1 = true;
              }
              if (bVar1) {
                Json::Value::operator[](local_50);
                Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002ad548 to 002ad54b has its CatchHandler @ 002ad914 */
                local_514 = std::__cxx11::stoi(asStack_78,(ulong *)0x0,10);
                std::__cxx11::string::~string(asStack_78);
              }
              local_4d0 = 3;
                    /* try { // try from 002ad56c to 002ad56f has its CatchHandler @ 002ad928 */
              std::
              vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
              ::push_back(avStack_3c8,(PackageBucketFileInfo *)&local_518);
              PackageBucketFileInfo::~PackageBucketFileInfo((PackageBucketFileInfo *)&local_518);
            }
            local_8 = local_8 + 1;
          }
          Json::Value::~Value(aVStack_570);
        }
        local_3d0 = 3;
                    /* try { // try from 002ad5a8 to 002ad5ff has its CatchHandler @ 002ad950 */
        std::
        multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
        ::emplace<int&,mmi::upgrade::PackageFileInfo&>
                  (amStack_548,&local_4b8,(PackageFileInfo *)&local_4c8);
        uVar7 = std::__cxx11::string::c_str(asStack_4b0);
        uVar11 = std::__cxx11::string::c_str(asStack_430);
        _mmi_vlog(6,"UpgradeUtils",0x181,"Parsed package file: module=%s, version=%s, fileSize=%d",
                  uVar7,uVar11,local_4c4);
        PackageFileInfo::~PackageFileInfo((PackageFileInfo *)&local_4c8);
      }
      local_4 = local_4 + 1;
    }
    local_38 = amStack_548;
    local_3a8 = std::
                multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
                ::begin(local_38);
    local_3b0 = std::
                multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
                ::end(local_38);
    while (cVar2 = std::_Rb_tree_iterator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>::
                   operator!=((_Rb_tree_iterator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>
                               *)&local_3a8,(_Rb_tree_iterator *)&local_3b0), cVar2 != '\0') {
      local_40 = std::_Rb_tree_iterator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>::
                 operator*((_Rb_tree_iterator<std::pair<int_const,mmi::upgrade::PackageFileInfo>> *)
                           &local_3a8);
                    /* try { // try from 002ad674 to 002ad677 has its CatchHandler @ 002ad964 */
      std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
      push_back((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 *)(param_2 + 0x68),(PackageFileInfo *)(local_40 + 8));
      std::_Rb_tree_iterator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>::operator++
                ((_Rb_tree_iterator<std::pair<int_const,mmi::upgrade::PackageFileInfo>> *)&local_3a8
                );
    }
    std::
    multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
    ::clear(amStack_548);
    std::
    multimap<int,mmi::upgrade::PackageFileInfo,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
    ::~multimap(amStack_548);
    Json::Value::~Value(aVStack_598);
  }
  uVar3 = *(undefined4 *)param_2;
  uVar7 = std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
          size((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                *)(param_2 + 0x68));
                    /* try { // try from 002ad6dc to 002ad6df has its CatchHandler @ 002ad994 */
  _mmi_vlog(6,"UpgradeUtils",0x18b,
            "Successfully parsed JSON data. Upgrade type: %d, Files count: %zu",uVar3,uVar7);
  uVar7 = 1;
LAB_002ad6e4:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_3a0);
  std::__cxx11::string::~string(asStack_398);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_378);
  Json::Value::~Value(aVStack_348);
  return uVar7;
}

