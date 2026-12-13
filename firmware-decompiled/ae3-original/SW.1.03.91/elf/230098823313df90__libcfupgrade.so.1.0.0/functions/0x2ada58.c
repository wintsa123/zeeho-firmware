// 功能：UpgradeUtils：解析 UpgradeDetailJsonData。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::parseUpgradeDetailJsonData
// address: 0x2ada58
// body: available
// range: 0x2ada58-0x2ae60b inclusive
// range: 0x2ae724-0x2ae737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::parseUpgradeDetailJsonData(std::__cxx11::string const&,
   UpgradeDetailInfo&) */

undefined8
mmi::upgrade::UpgradeUtils::parseUpgradeDetailJsonData(string *param_1,UpgradeDetailInfo *param_2)

{
  bool bVar1;
  char cVar2;
  UpgradeDetailInfo UVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  CharReader *pCVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  Value *pVVar13;
  code *pcVar14;
  Value aVStack_270 [40];
  FirmInfo aFStack_248 [32];
  string asStack_228 [32];
  string asStack_208 [32];
  string asStack_1e8 [32];
  string asStack_1c8 [32];
  undefined4 local_1a8;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_1a0 [8];
  string asStack_198 [32];
  CharReaderBuilder aCStack_178 [48];
  Value aVStack_148 [40];
  string asStack_120 [32];
  string asStack_100 [32];
  string asStack_e0 [32];
  string asStack_c0 [32];
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [40];
  char *local_18;
  char *local_10;
  uint local_4;
  
  Json::Value::Value(aVStack_148,0);
                    /* try { // try from 002ada84 to 002ada87 has its CatchHandler @ 002ae710 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_178);
  std::__cxx11::string::string(asStack_198);
                    /* try { // try from 002ada94 to 002ada97 has its CatchHandler @ 002ae6f8 */
  pCVar8 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_1a0,pCVar8);
  plVar9 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_1a0);
  pcVar14 = *(code **)(*plVar9 + 0x10);
  uVar10 = std::__cxx11::string::c_str(param_1);
  lVar11 = std::__cxx11::string::c_str(param_1);
  lVar12 = std::__cxx11::string::length(param_1);
                    /* try { // try from 002adafc to 002adb47 has its CatchHandler @ 002ae6e8 */
  cVar2 = (*pcVar14)(plVar9,uVar10,lVar11 + lVar12,aVStack_148,asStack_198);
  if (cVar2 != '\x01') {
    uVar10 = std::__cxx11::string::c_str(asStack_198);
    _mmi_vlog(3,"UpgradeUtils",0x19c,"Failed to parse JSON data: %s",uVar10);
    uVar10 = 0;
    goto LAB_002ae5e4;
  }
                    /* try { // try from 002adb5c to 002adbdf has its CatchHandler @ 002ae674 */
  cVar2 = Json::Value::isMember((char *)aVStack_148);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_148);
    cVar2 = Json::Value::isString();
    if (cVar2 == '\0') {
                    /* try { // try from 002adc40 to 002adddf has its CatchHandler @ 002ae674 */
      _mmi_vlog(4,"UpgradeUtils",0x1a6,"Parse json error, msg invalid");
    }
    else {
      Json::Value::operator[]((char *)aVStack_148);
      Json::Value::asString_abi_cxx11_();
      uVar10 = std::__cxx11::string::c_str(asStack_120);
                    /* try { // try from 002adc10 to 002adc13 has its CatchHandler @ 002ae60c */
      _mmi_vlog(7,"UpgradeUtils",0x1a4,"msg: %s",uVar10);
      std::__cxx11::string::~string(asStack_120);
    }
  }
  else {
    _mmi_vlog(7,"UpgradeUtils",0x1a2,"msg not found");
  }
  cVar2 = Json::Value::isMember((char *)aVStack_148);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_148);
    cVar2 = Json::Value::isObject();
    if (cVar2 != '\x01') goto LAB_002adc90;
    bVar1 = false;
  }
  else {
LAB_002adc90:
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(3,"UpgradeUtils",0x1ab,"Invalid JSON format: missing or invalid \'data\' field");
    uVar10 = 0;
    goto LAB_002ae5e4;
  }
  local_10 = (char *)Json::Value::operator[]((char *)aVStack_148);
  cVar2 = Json::Value::empty();
  if (cVar2 != '\0') {
    _mmi_vlog(3,"UpgradeUtils",0x1b2,"Invalid JSON format: \'data\' field is empty");
    uVar10 = 0;
    goto LAB_002ae5e4;
  }
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002add70:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isString();
    if (cVar2 == '\0') goto LAB_002add70;
    bVar1 = true;
  }
  if (!bVar1) {
    _mmi_vlog(4,"UpgradeUtils",0x1bb,"Parse json error, versionDesc not found or invalid");
    uVar10 = 0;
    goto LAB_002ae5e4;
  }
  Json::Value::operator[](local_10);
  Json::Value::asString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)param_2,asStack_100);
  std::__cxx11::string::~string(asStack_100);
  Json::Value::operator[](local_10);
  Json::Value::asString_abi_cxx11_();
  uVar10 = std::__cxx11::string::c_str(asStack_e0);
                    /* try { // try from 002ade10 to 002ade13 has its CatchHandler @ 002ae628 */
  _mmi_vlog(7,"UpgradeUtils",0x1b9,"versionDesc: %s",uVar10);
  std::__cxx11::string::~string(asStack_e0);
                    /* try { // try from 002ade2c to 002ae193 has its CatchHandler @ 002ae674 */
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002ade98:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isBool();
    if (cVar2 == '\0') goto LAB_002ade98;
    bVar1 = true;
  }
  if (bVar1) {
    Json::Value::operator[](local_10);
    UVar3 = (UpgradeDetailInfo)Json::Value::asBool();
    param_2[0x24] = UVar3;
    Json::Value::operator[](local_10);
    uVar4 = Json::Value::asBool();
    _mmi_vlog(7,"UpgradeUtils",0x1c2,"hasRepack: %d",uVar4);
  }
  else {
    _mmi_vlog(4,"UpgradeUtils",0x1c4,"Parse json error, hasRepack not found or invalid");
  }
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002adf84:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isInt();
    if (cVar2 == '\0') goto LAB_002adf84;
    bVar1 = true;
  }
  if (bVar1) {
    Json::Value::operator[](local_10);
    iVar5 = Json::Value::asInt();
    param_2[0x25] = (UpgradeDetailInfo)(iVar5 != 0);
    Json::Value::operator[](local_10);
    uVar6 = Json::Value::asInt();
    _mmi_vlog(7,"UpgradeUtils",0x1ca,"optionalStatus: %d",uVar6);
  }
  else {
    _mmi_vlog(4,"UpgradeUtils",0x1cc,"Parse json error, optionalStatus not found or invalid");
  }
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002ae074:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isInt();
    if (cVar2 == '\0') goto LAB_002ae074;
    bVar1 = true;
  }
  if (bVar1) {
    Json::Value::operator[](local_10);
    uVar6 = Json::Value::asInt();
    *(undefined4 *)(param_2 + 0x20) = uVar6;
    Json::Value::operator[](local_10);
    uVar6 = Json::Value::asInt();
    _mmi_vlog(7,"UpgradeUtils",0x1d2,"status: %d",uVar6);
  }
  else {
    _mmi_vlog(4,"UpgradeUtils",0x1d4,"Parse json error, status not found or invalid");
  }
  cVar2 = Json::Value::isMember(local_10);
  if (cVar2 == '\0') {
LAB_002ae15c:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_10);
    cVar2 = Json::Value::isArray();
    if (cVar2 == '\0') goto LAB_002ae15c;
    bVar1 = true;
  }
  if (bVar1) {
    std::vector<FirmInfo,std::allocator<FirmInfo>>::clear
              ((vector<FirmInfo,std::allocator<FirmInfo>> *)(param_2 + 0x28));
    pVVar13 = (Value *)Json::Value::operator[](local_10);
    Json::Value::Value(aVStack_270,pVVar13);
                    /* try { // try from 002ae198 to 002ae207 has its CatchHandler @ 002ae658 */
    uVar6 = Json::Value::size();
    _mmi_vlog(7,"UpgradeUtils",0x1db,"upgradeInfoList size: %d",uVar6);
    local_4 = 0;
    while (uVar7 = Json::Value::size(), local_4 < uVar7) {
      local_18 = (char *)Json::Value::operator[]((uint)aVStack_270);
      cVar2 = Json::Value::isObject();
      if (cVar2 != '\0') {
        FirmInfo::FirmInfo(aFStack_248);
                    /* try { // try from 002ae22c to 002ae593 has its CatchHandler @ 002ae644 */
        cVar2 = Json::Value::isMember(local_18);
        if (cVar2 == '\0') {
LAB_002ae268:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_18);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ae268;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_18);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=((string *)aFStack_248,asStack_c0);
          std::__cxx11::string::~string(asStack_c0);
        }
        cVar2 = Json::Value::isMember(local_18);
        if (cVar2 == '\0') {
LAB_002ae2fc:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_18);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ae2fc;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_18);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_228,asStack_a0);
          std::__cxx11::string::~string(asStack_a0);
        }
        cVar2 = Json::Value::isMember(local_18);
        if (cVar2 == '\0') {
LAB_002ae394:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_18);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ae394;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_18);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_1c8,asStack_80);
          std::__cxx11::string::~string(asStack_80);
        }
        cVar2 = Json::Value::isMember(local_18);
        if (cVar2 == '\0') {
LAB_002ae42c:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_18);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ae42c;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_18);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_1e8,asStack_60);
          std::__cxx11::string::~string(asStack_60);
        }
        cVar2 = Json::Value::isMember(local_18);
        if (cVar2 == '\0') {
LAB_002ae4c4:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_18);
          cVar2 = Json::Value::isString();
          if (cVar2 == '\0') goto LAB_002ae4c4;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_18);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=(asStack_208,asStack_40);
          std::__cxx11::string::~string(asStack_40);
        }
        cVar2 = Json::Value::isMember(local_18);
        if (cVar2 == '\0') {
LAB_002ae55c:
          bVar1 = false;
        }
        else {
          Json::Value::operator[](local_18);
          cVar2 = Json::Value::isInt();
          if (cVar2 == '\0') goto LAB_002ae55c;
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[](local_18);
          local_1a8 = Json::Value::asInt();
        }
        std::vector<FirmInfo,std::allocator<FirmInfo>>::emplace_back<FirmInfo&>
                  ((vector<FirmInfo,std::allocator<FirmInfo>> *)(param_2 + 0x28),aFStack_248);
        FirmInfo::~FirmInfo(aFStack_248);
      }
      local_4 = local_4 + 1;
    }
    Json::Value::~Value(aVStack_270);
    uVar10 = 1;
  }
  else {
                    /* try { // try from 002ae5dc to 002ae5df has its CatchHandler @ 002ae674 */
    _mmi_vlog(4,"UpgradeUtils",0x1fc,"Parse json error, upgradeInfoList not found or invalid");
    uVar10 = 0;
  }
LAB_002ae5e4:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_1a0);
  std::__cxx11::string::~string(asStack_198);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_178);
  Json::Value::~Value(aVStack_148);
  return uVar10;
}

