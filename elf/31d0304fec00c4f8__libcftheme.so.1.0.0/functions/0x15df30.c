// 功能：ThemeManagerService：解析 LedJson。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::parseLedJson
// address: 0x15df30
// body: available
// range: 0x15df30-0x15e5b3 inclusive
// range: 0x15e688-0x15e6a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::parseLedJson(std::vector<unsigned char, std::allocator<unsigned
   char> > const&) */

void mmi::theme::ThemeManagerService::parseLedJson(vector *param_1)

{
  bool bVar1;
  undefined *puVar2;
  FileInfo FVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  Value *pVVar7;
  CharReader *pCVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x1;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *in_x8;
  code *pcVar12;
  Value aVStack_2e0 [40];
  FileInfo local_2b8 [8];
  string asStack_2b0 [32];
  string asStack_290 [32];
  string asStack_270 [32];
  string asStack_250 [104];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_188 [8];
  string asStack_180 [32];
  Value aVStack_160 [40];
  CharReaderBuilder aCStack_138 [48];
  string asStack_108 [32];
  allocator<char> aaStack_e8 [8];
  Value aVStack_e0 [40];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [32];
  char *local_10;
  Value *local_8;
  
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(in_x1);
  uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(in_x1);
  std::allocator<char>::allocator();
                    /* try { // try from 0015df88 to 0015df8b has its CatchHandler @ 0015e5b4 */
  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (asStack_108,uVar5,uVar6,aaStack_e8);
  std::allocator<char>::~allocator(aaStack_e8);
  puVar2 = PTR_s_Theme_00197260;
  uVar5 = std::__cxx11::string::c_str(asStack_108);
                    /* try { // try from 0015dfc8 to 0015dfcb has its CatchHandler @ 0015e674 */
  _mmi_vlog(6,puVar2,0x49b,"parseLedJson: JSON string = %s",uVar5);
  std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::vector(in_x8);
                    /* try { // try from 0015dfd8 to 0015dfdb has its CatchHandler @ 0015e660 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_138);
                    /* try { // try from 0015dfe4 to 0015dfe7 has its CatchHandler @ 0015e650 */
  Json::Value::Value(aVStack_e0,false);
  std::allocator<char>::allocator();
                    /* try { // try from 0015e000 to 0015e003 has its CatchHandler @ 0015e5d8 */
  std::__cxx11::string::string(asStack_b8,"collectComments",aaStack_98);
                    /* try { // try from 0015e00c to 0015e023 has its CatchHandler @ 0015e5c8 */
  pVVar7 = (Value *)Json::CharReaderBuilder::operator[](aCStack_138,asStack_b8);
  Json::Value::operator=(pVVar7,aVStack_e0);
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
  Json::Value::~Value(aVStack_e0);
                    /* try { // try from 0015e044 to 0015e047 has its CatchHandler @ 0015e650 */
  Json::Value::Value(aVStack_160,0);
  std::__cxx11::string::string(asStack_180);
                    /* try { // try from 0015e054 to 0015e057 has its CatchHandler @ 0015e638 */
  pCVar8 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_188,pCVar8);
  plVar9 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_188);
  pcVar12 = *(code **)(*plVar9 + 0x10);
  uVar5 = std::__cxx11::string::c_str(asStack_108);
  lVar10 = std::__cxx11::string::c_str(asStack_108);
  lVar11 = std::__cxx11::string::size(asStack_108);
                    /* try { // try from 0015e0bc to 0015e14f has its CatchHandler @ 0015e628 */
  cVar4 = (*pcVar12)(plVar9,uVar5,lVar10 + lVar11,aVStack_160,asStack_180);
  puVar2 = PTR_s_Theme_00197260;
  if (cVar4 != '\x01') {
    uVar5 = std::__cxx11::string::c_str(asStack_180);
    _mmi_vlog(6,puVar2,0x4a6,"Failed to parse JSON: = %s",uVar5);
    goto LAB_0015e588;
  }
  cVar4 = Json::Value::isObject();
  if (cVar4 != '\x01') {
    _mmi_vlog(3,PTR_s_Theme_00197260,0x4aa,"JSON root is not an object");
    goto LAB_0015e588;
  }
  std::__cxx11::string::string(asStack_1a8);
  std::__cxx11::string::string(asStack_1c8);
                    /* try { // try from 0015e170 to 0015e2ff has its CatchHandler @ 0015e610 */
  cVar4 = Json::Value::isMember((char *)aVStack_160);
  if ((cVar4 == '\0') || (cVar4 = Json::Value::isMember((char *)aVStack_160), cVar4 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    Json::Value::operator[]((char *)aVStack_160);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=(asStack_1a8,asStack_90);
    std::__cxx11::string::~string(asStack_90);
    Json::Value::operator[]((char *)aVStack_160);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=(asStack_1c8,asStack_70);
    std::__cxx11::string::~string(asStack_70);
    puVar2 = PTR_s_Theme_00197260;
    uVar5 = std::__cxx11::string::c_str(asStack_1a8);
    uVar6 = std::__cxx11::string::c_str(asStack_1c8);
    _mmi_vlog(6,puVar2,0x4b3,"Job ID: = %s   Sign Method:%s",uVar5,uVar6);
    cVar4 = Json::Value::isMember((char *)aVStack_160);
    if (cVar4 == '\0') {
LAB_0015e2d8:
      bVar1 = false;
    }
    else {
      Json::Value::operator[]((char *)aVStack_160);
      cVar4 = Json::Value::isArray();
      if (cVar4 == '\0') goto LAB_0015e2d8;
      bVar1 = true;
    }
    if (bVar1) {
      pVVar7 = (Value *)Json::Value::operator[]((char *)aVStack_160);
      Json::Value::Value(aVStack_2e0,pVVar7);
      local_8 = aVStack_2e0;
                    /* try { // try from 0015e30c to 0015e353 has its CatchHandler @ 0015e600 */
      local_1d8 = Json::Value::begin();
      local_1e8 = Json::Value::end();
      while (cVar4 = Json::ValueIteratorBase::operator!=
                               ((ValueIteratorBase *)local_1d8,(ValueIteratorBase *)local_1e8),
            puVar2 = PTR_s_Theme_00197260, cVar4 != '\0') {
        local_10 = (char *)Json::ValueConstIterator::operator*((ValueConstIterator *)local_1d8);
        cVar4 = Json::Value::isObject();
        if (cVar4 != '\0') {
          FileInfo::FileInfo(local_2b8);
                    /* try { // try from 0015e374 to 0015e4f3 has its CatchHandler @ 0015e5f0 */
          std::__cxx11::string::operator=(asStack_270,asStack_1a8);
          std::__cxx11::string::operator=(asStack_250,asStack_1c8);
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 != '\0') {
            Json::Value::operator[](local_10);
            local_2b8[0] = (FileInfo)Json::Value::asInt();
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 != '\0') {
            Json::Value::operator[](local_10);
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::operator=(asStack_2b0,asStack_50);
            std::__cxx11::string::~string(asStack_50);
          }
          cVar4 = Json::Value::isMember(local_10);
          if (cVar4 != '\0') {
            Json::Value::operator[](local_10);
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::operator=(asStack_290,asStack_30);
            std::__cxx11::string::~string(asStack_30);
          }
          std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::push_back
                    (in_x8,local_2b8);
          FVar3 = local_2b8[0];
          puVar2 = PTR_s_Theme_00197260;
          uVar5 = std::__cxx11::string::c_str(asStack_2b0);
          uVar6 = std::__cxx11::string::c_str(asStack_290);
          _mmi_vlog(3,puVar2,0x4cf,"Parsed File -> Type:%d , URL:%s , Sign:%s",FVar3,uVar5,uVar6);
          FileInfo::~FileInfo(local_2b8);
        }
                    /* try { // try from 0015e500 to 0015e53f has its CatchHandler @ 0015e600 */
        Json::ValueConstIterator::operator++((ValueConstIterator *)local_1d8);
      }
      uVar5 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::size(in_x8);
      _mmi_vlog(3,puVar2,0x4d2,"Total files parsed:%d ",uVar5);
      Json::Value::~Value(aVStack_2e0);
    }
    else {
                    /* try { // try from 0015e570 to 0015e573 has its CatchHandler @ 0015e610 */
      _mmi_vlog(3,PTR_s_Theme_00197260,0x4d5,"Missing or invalid \'files\' array");
    }
  }
  else {
    _mmi_vlog(3,PTR_s_Theme_00197260,0x4b5,"Missing required fields: jobId or signMethod");
  }
  std::__cxx11::string::~string(asStack_1c8);
  std::__cxx11::string::~string(asStack_1a8);
LAB_0015e588:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_188);
  std::__cxx11::string::~string(asStack_180);
  Json::Value::~Value(aVStack_160);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_138);
  std::__cxx11::string::~string(asStack_108);
  return;
}

