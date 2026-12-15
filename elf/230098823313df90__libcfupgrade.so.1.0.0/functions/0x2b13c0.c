// 功能：UpgradeUtils：读取 MmiConfigFileAndParse。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::readMmiConfigFileAndParse
// address: 0x2b13c0
// body: available
// range: 0x2b13c0-0x2b2257 inclusive
// range: 0x2b23a0-0x2b23b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::readMmiConfigFileAndParse(std::__cxx11::string const&,
   std::__cxx11::string&, std::__cxx11::string&, std::vector<mmi::upgrade::UpgradeFileInfo,
   std::allocator<mmi::upgrade::UpgradeFileInfo> >&) */

undefined8
mmi::upgrade::UpgradeUtils::readMmiConfigFileAndParse
          (string *param_1,string *param_2,string *param_3,vector *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  CharReader *pCVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  Value *pVVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  code *pcVar15;
  Value aVStack_618 [40];
  Value aVStack_5f0 [40];
  UpgradeSubFileInfo aUStack_5c8 [32];
  string asStack_5a8 [32];
  string asStack_588 [32];
  undefined4 local_568;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  string asStack_550 [32];
  string asStack_530 [32];
  string asStack_510 [32];
  string asStack_4f0 [64];
  string asStack_4b0 [32];
  vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
  avStack_490 [24];
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_478 [8];
  string asStack_470 [32];
  CharReaderBuilder aCStack_450 [48];
  Value aVStack_420 [40];
  ifstream aiStack_3f8 [528];
  string asStack_1e8 [32];
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  allocator<char> aaStack_168 [8];
  string asStack_160 [32];
  string asStack_140 [32];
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
  uint local_8;
  uint local_4;
  
  cVar4 = std::__cxx11::string::empty(param_1);
  if (cVar4 != '\0') {
    _mmi_vlog(6,"UpgradeUtils",0x46f,"The pash is null!!!");
    return 0;
  }
  std::__cxx11::string::string(asStack_1c8);
                    /* try { // try from 002b1438 to 002b143b has its CatchHandler @ 002b238c */
  std::__cxx11::string::string(asStack_1e8,param_1);
  uVar6 = std::__cxx11::string::c_str(asStack_1e8);
                    /* try { // try from 002b146c to 002b147f has its CatchHandler @ 002b237c */
  _mmi_vlog(6,"UpgradeUtils",0x474,"UpgradeUtils::readMmiConfigFileAndParse:%s",uVar6);
  std::ifstream::ifstream(aiStack_3f8,asStack_1e8,8);
                    /* try { // try from 002b1484 to 002b1487 has its CatchHandler @ 002b236c */
  cVar4 = std::ifstream::is_open();
  if (cVar4 == '\0') {
    uVar6 = std::__cxx11::string::c_str(asStack_1e8);
    _mmi_vlog(3,"UpgradeUtils",0x47c,"Failed to open %s file",uVar6);
    uVar6 = 0;
    goto LAB_002b2238;
  }
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_188);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_178);
  std::allocator<char>::allocator();
                    /* try { // try from 002b14cc to 002b14cf has its CatchHandler @ 002b2258 */
  std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
            (asStack_1a8,local_188,uStack_180,local_178,uStack_170,aaStack_168);
  std::__cxx11::string::operator=(asStack_1c8,asStack_1a8);
  std::__cxx11::string::~string(asStack_1a8);
  std::allocator<char>::~allocator(aaStack_168);
                    /* try { // try from 002b14f0 to 002b153f has its CatchHandler @ 002b236c */
  std::ifstream::close();
  Json::Value::Value(aVStack_420,0);
                    /* try { // try from 002b1544 to 002b1547 has its CatchHandler @ 002b235c */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_450);
  std::__cxx11::string::string(asStack_470);
                    /* try { // try from 002b1554 to 002b1557 has its CatchHandler @ 002b2344 */
  pCVar7 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_478,pCVar7);
  plVar8 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_478);
  pcVar15 = *(code **)(*plVar8 + 0x10);
  uVar6 = std::__cxx11::string::c_str(asStack_1c8);
  lVar9 = std::__cxx11::string::c_str(asStack_1c8);
  lVar10 = std::__cxx11::string::length(asStack_1c8);
                    /* try { // try from 002b15bc to 002b1607 has its CatchHandler @ 002b2334 */
  cVar4 = (*pcVar15)(plVar8,uVar6,lVar9 + lVar10,aVStack_420,asStack_470);
  if (cVar4 == '\x01') {
                    /* try { // try from 002b161c to 002b17fb has its CatchHandler @ 002b22c0 */
    cVar4 = Json::Value::isMember((char *)aVStack_420);
    if (cVar4 == '\0') {
LAB_002b1654:
      bVar1 = false;
    }
    else {
      Json::Value::operator[]((char *)aVStack_420);
      cVar4 = Json::Value::isString();
      if (cVar4 == '\0') goto LAB_002b1654;
      bVar1 = true;
    }
    if (bVar1) {
      Json::Value::operator[]((char *)aVStack_420);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=(param_2,asStack_160);
      std::__cxx11::string::~string(asStack_160);
      uVar6 = std::__cxx11::string::c_str(param_2);
      _mmi_vlog(6,"UpgradeUtils",0x48f,"MMI Version: %s",uVar6);
    }
    cVar4 = Json::Value::isMember((char *)aVStack_420);
    if (cVar4 == '\0') {
LAB_002b1714:
      bVar1 = false;
    }
    else {
      Json::Value::operator[]((char *)aVStack_420);
      cVar4 = Json::Value::isString();
      if (cVar4 == '\0') goto LAB_002b1714;
      bVar1 = true;
    }
    if (bVar1) {
      Json::Value::operator[]((char *)aVStack_420);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=(param_3,asStack_140);
      std::__cxx11::string::~string(asStack_140);
      uVar6 = std::__cxx11::string::c_str(param_3);
      _mmi_vlog(6,"UpgradeUtils",0x495,"MMI car_name: %s",uVar6);
    }
    cVar4 = Json::Value::isMember((char *)aVStack_420);
    if (cVar4 == '\0') {
LAB_002b17d4:
      bVar1 = false;
    }
    else {
      Json::Value::operator[]((char *)aVStack_420);
      cVar4 = Json::Value::isArray();
      if (cVar4 == '\0') goto LAB_002b17d4;
      bVar1 = true;
    }
    if (bVar1) {
      pVVar11 = (Value *)Json::Value::operator[]((char *)aVStack_420);
      Json::Value::Value(aVStack_618,pVVar11);
      std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::
      clear((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>> *)
            param_4);
      local_4 = 0;
                    /* try { // try from 002b180c to 002b1843 has its CatchHandler @ 002b22a4 */
      while (uVar5 = Json::Value::size(), local_4 < uVar5) {
        local_10 = (char *)Json::Value::operator[]((uint)aVStack_618);
        cVar4 = Json::Value::isObject();
        if (cVar4 != '\0') {
          UpgradeFileInfo::UpgradeFileInfo((UpgradeFileInfo *)&local_560);
          local_558 = 0;
          local_554 = 0;
                    /* try { // try from 002b1870 to 002b1df7 has its CatchHandler @ 002b2290 */
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b18ac:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isString();
            if (cVar4 == '\0') goto LAB_002b18ac;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::operator=(asStack_550,asStack_120);
            std::__cxx11::string::~string(asStack_120);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1944:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isString();
            if (cVar4 == '\0') goto LAB_002b1944;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::operator=(asStack_530,asStack_100);
            std::__cxx11::string::~string(asStack_100);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b19dc:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isString();
            if (cVar4 == '\0') goto LAB_002b19dc;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::operator=(asStack_510,asStack_e0);
            std::__cxx11::string::~string(asStack_e0);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1a74:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isString();
            if (cVar4 == '\0') goto LAB_002b1a74;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::operator=(asStack_4f0,asStack_c0);
            std::__cxx11::string::~string(asStack_c0);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1b0c:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isInt();
            if (cVar4 == '\0') goto LAB_002b1b0c;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            local_560 = Json::Value::asInt();
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1b80:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isUInt();
            if (cVar4 == '\0') goto LAB_002b1b80;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            local_55c = Json::Value::asUInt();
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1bf4:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isInt();
            if (cVar4 == '\0') goto LAB_002b1bf4;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            local_558 = Json::Value::asInt();
            _mmi_vlog(6,"UpgradeUtils",0x4be,"ADDM totalPackets: %d",local_558);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1c94:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isString();
            if (cVar4 == '\0') goto LAB_002b1c94;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::operator=(asStack_4b0,asStack_a0);
            std::__cxx11::string::~string(asStack_a0);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1d2c:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isInt();
            if (cVar4 == '\0') goto LAB_002b1d2c;
            bVar1 = true;
          }
          if (bVar1) {
            Json::Value::operator[](local_10);
            local_554 = Json::Value::asInt();
            _mmi_vlog(6,"UpgradeUtils",0x4c6,"ADDM beginIndex: %d",local_554);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 == '\0') {
LAB_002b1dcc:
            bVar1 = false;
          }
          else {
            Json::Value::operator[](local_10);
            cVar4 = Json::Value::isArray();
            if (cVar4 == '\0') goto LAB_002b1dcc;
            bVar1 = true;
          }
          if (bVar1) {
            pVVar11 = (Value *)Json::Value::operator[](local_10);
            Json::Value::Value(aVStack_5f0,pVVar11);
            local_8 = 0;
                    /* try { // try from 002b1e00 to 002b1e37 has its CatchHandler @ 002b227c */
            while (uVar5 = Json::Value::size(), local_8 < uVar5) {
              local_18 = (char *)Json::Value::operator[]((uint)aVStack_5f0);
              cVar4 = Json::Value::isObject();
              if (cVar4 == '\x01') {
                UpgradeSubFileInfo::UpgradeSubFileInfo(aUStack_5c8);
                    /* try { // try from 002b1e64 to 002b2103 has its CatchHandler @ 002b2268 */
                cVar4 = Json::Value::isMember(local_18);
                if (cVar4 == '\0') {
LAB_002b1ea0:
                  bVar1 = false;
                }
                else {
                  Json::Value::operator[](local_18);
                  cVar4 = Json::Value::isString();
                  if (cVar4 == '\0') goto LAB_002b1ea0;
                  bVar1 = true;
                }
                if (bVar1) {
                  Json::Value::operator[](local_18);
                  Json::Value::asString_abi_cxx11_();
                  std::__cxx11::string::operator=((string *)aUStack_5c8,asStack_80);
                  std::__cxx11::string::~string(asStack_80);
                }
                cVar4 = Json::Value::isMember(local_18);
                if (cVar4 == '\0') {
LAB_002b1f34:
                  bVar1 = false;
                }
                else {
                  Json::Value::operator[](local_18);
                  cVar4 = Json::Value::isInt();
                  if (cVar4 == '\0') goto LAB_002b1f34;
                  bVar1 = true;
                }
                if (bVar1) {
                  Json::Value::operator[](local_18);
                  local_568 = Json::Value::asInt();
                }
                cVar4 = Json::Value::isMember(local_18);
                if (cVar4 == '\0') {
LAB_002b1fa8:
                  bVar1 = false;
                }
                else {
                  Json::Value::operator[](local_18);
                  cVar4 = Json::Value::isString();
                  if (cVar4 == '\0') goto LAB_002b1fa8;
                  bVar1 = true;
                }
                if (bVar1) {
                  Json::Value::operator[](local_18);
                  Json::Value::asString_abi_cxx11_();
                  std::__cxx11::string::operator=(asStack_5a8,asStack_60);
                  std::__cxx11::string::~string(asStack_60);
                }
                cVar4 = Json::Value::isMember(local_18);
                if (cVar4 == '\0') {
LAB_002b2040:
                  bVar1 = false;
                }
                else {
                  Json::Value::operator[](local_18);
                  cVar4 = Json::Value::isString();
                  if (cVar4 == '\0') goto LAB_002b2040;
                  bVar1 = true;
                }
                if (bVar1) {
                  Json::Value::operator[](local_18);
                  Json::Value::asString_abi_cxx11_();
                  std::__cxx11::string::operator=(asStack_588,asStack_40);
                  std::__cxx11::string::~string(asStack_40);
                }
                std::
                vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                ::push_back(avStack_490,aUStack_5c8);
                uVar6 = std::__cxx11::string::c_str((string *)aUStack_5c8);
                uVar2 = local_568;
                uVar12 = std::__cxx11::string::c_str(asStack_5a8);
                uVar13 = std::__cxx11::string::c_str(asStack_588);
                _mmi_vlog(6,"UpgradeUtils",0x4e0,
                          "  SubFile[%u]: fileName=%s, fileSize=%d, crc32=%s, md5=%s",local_8,uVar6,
                          uVar2,uVar12,uVar13);
                UpgradeSubFileInfo::~UpgradeSubFileInfo(aUStack_5c8);
              }
              local_8 = local_8 + 1;
            }
            Json::Value::~Value(aVStack_5f0);
          }
                    /* try { // try from 002b2138 to 002b21bf has its CatchHandler @ 002b2290 */
          std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::
          push_back((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                     *)param_4,(UpgradeFileInfo *)&local_560);
          uVar6 = std::__cxx11::string::c_str(asStack_550);
          uVar12 = std::__cxx11::string::c_str(asStack_4f0);
          uVar3 = local_55c;
          uVar2 = local_560;
          uVar13 = std::__cxx11::string::c_str(asStack_4b0);
          uVar14 = std::
                   vector<mmi::upgrade::UpgradeSubFileInfo,std::allocator<mmi::upgrade::UpgradeSubFileInfo>>
                   ::size(avStack_490);
          _mmi_vlog(6,"UpgradeUtils",0x4ec,
                    "Parsed module file: module=%s, fileName=%s, fileSize=%llu, version=%x, protocol=%s, subFiles=%zu"
                    ,uVar6,uVar12,uVar2,uVar3,uVar13,uVar14);
          UpgradeFileInfo::~UpgradeFileInfo((UpgradeFileInfo *)&local_560);
        }
        local_4 = local_4 + 1;
      }
      Json::Value::~Value(aVStack_618);
    }
    uVar6 = std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
            ::size((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    *)param_4);
                    /* try { // try from 002b2210 to 002b2213 has its CatchHandler @ 002b22c0 */
    _mmi_vlog(6,"UpgradeUtils",0x4f1,"Successfully parsed MMI version file.Files count: %zu",uVar6);
    uVar6 = 1;
  }
  else {
    uVar6 = std::__cxx11::string::c_str(asStack_470);
    _mmi_vlog(3,"UpgradeUtils",0x487,"Failed to parse JSON data: %s",uVar6);
    uVar6 = 0;
  }
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_478);
  std::__cxx11::string::~string(asStack_470);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_450);
  Json::Value::~Value(aVStack_420);
LAB_002b2238:
  std::ifstream::~ifstream(aiStack_3f8);
  std::__cxx11::string::~string(asStack_1e8);
  std::__cxx11::string::~string(asStack_1c8);
  return uVar6;
}

