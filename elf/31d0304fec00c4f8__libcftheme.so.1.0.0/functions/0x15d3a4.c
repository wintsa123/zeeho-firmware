// 功能：ThemeManagerService：解析 ThemeJson。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::parseThemeJson
// address: 0x15d3a4
// body: available
// range: 0x15d3a4-0x15d8db inclusive
// range: 0x15d978-0x15d98f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::parseThemeJson(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void mmi::theme::ThemeManagerService::parseThemeJson(vector *param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  Value *pVVar6;
  CharReader *pCVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x1;
  FileInfo *in_x8;
  code *pcVar11;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_178 [8];
  string asStack_170 [32];
  Value aVStack_150 [40];
  CharReaderBuilder aCStack_128 [48];
  string asStack_f8 [32];
  allocator<char> aaStack_d8 [8];
  Value aVStack_d0 [40];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(in_x1);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(in_x1);
  std::allocator<char>::allocator();
                    /* try { // try from 0015d3f8 to 0015d3fb has its CatchHandler @ 0015d8dc */
  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (asStack_f8,uVar4,uVar5,aaStack_d8);
  std::allocator<char>::~allocator(aaStack_d8);
  puVar2 = PTR_s_Theme_00197260;
  uVar4 = std::__cxx11::string::c_str(asStack_f8);
                    /* try { // try from 0015d438 to 0015d43b has its CatchHandler @ 0015d964 */
  _mmi_vlog(6,puVar2,0x41e,"parseLedJson: JSON string = %s",uVar4);
  FileInfo::FileInfo(in_x8);
                    /* try { // try from 0015d448 to 0015d44b has its CatchHandler @ 0015d950 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_128);
                    /* try { // try from 0015d454 to 0015d457 has its CatchHandler @ 0015d940 */
  Json::Value::Value(aVStack_d0,false);
  std::allocator<char>::allocator();
                    /* try { // try from 0015d470 to 0015d473 has its CatchHandler @ 0015d900 */
  std::__cxx11::string::string(asStack_a8,"collectComments",aaStack_88);
                    /* try { // try from 0015d47c to 0015d493 has its CatchHandler @ 0015d8f0 */
  pVVar6 = (Value *)Json::CharReaderBuilder::operator[](aCStack_128,asStack_a8);
  Json::Value::operator=(pVVar6,aVStack_d0);
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  Json::Value::~Value(aVStack_d0);
                    /* try { // try from 0015d4b4 to 0015d4b7 has its CatchHandler @ 0015d940 */
  Json::Value::Value(aVStack_150,0);
  std::__cxx11::string::string(asStack_170);
                    /* try { // try from 0015d4c4 to 0015d4c7 has its CatchHandler @ 0015d928 */
  pCVar7 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_178,pCVar7);
  plVar8 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_178);
  pcVar11 = *(code **)(*plVar8 + 0x10);
  uVar4 = std::__cxx11::string::c_str(asStack_f8);
  lVar9 = std::__cxx11::string::c_str(asStack_f8);
  lVar10 = std::__cxx11::string::size(asStack_f8);
                    /* try { // try from 0015d52c to 0015d8ab has its CatchHandler @ 0015d918 */
  cVar3 = (*pcVar11)(plVar8,uVar4,lVar9 + lVar10,aVStack_150,asStack_170);
  puVar2 = PTR_s_Theme_00197260;
  if (cVar3 == '\x01') {
    cVar3 = Json::Value::isObject();
    if (cVar3 == '\x01') {
      cVar3 = Json::Value::isMember((char *)aVStack_150);
      if ((cVar3 == '\0') || (cVar3 = Json::Value::isMember((char *)aVStack_150), cVar3 == '\0')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        Json::Value::operator[]((char *)aVStack_150);
        Json::Value::asString_abi_cxx11_();
        std::__cxx11::string::operator=((string *)(in_x8 + 0x48),asStack_80);
        std::__cxx11::string::~string(asStack_80);
        Json::Value::operator[]((char *)aVStack_150);
        Json::Value::asString_abi_cxx11_();
        std::__cxx11::string::operator=((string *)(in_x8 + 0x68),asStack_60);
        std::__cxx11::string::~string(asStack_60);
        puVar2 = PTR_s_Theme_00197260;
        uVar4 = std::__cxx11::string::c_str((string *)(in_x8 + 0x48));
        uVar5 = std::__cxx11::string::c_str((string *)(in_x8 + 0x68));
        _mmi_vlog(6,puVar2,0x433,"Job ID: = %s   Sign Method:%s",uVar4,uVar5);
        cVar3 = Json::Value::isMember((char *)aVStack_150);
        if ((cVar3 == '\0') || (cVar3 = Json::Value::isMember((char *)aVStack_150), cVar3 == '\0'))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          Json::Value::operator[]((char *)aVStack_150);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=((string *)(in_x8 + 8),asStack_40);
          std::__cxx11::string::~string(asStack_40);
          Json::Value::operator[]((char *)aVStack_150);
          Json::Value::asString_abi_cxx11_();
          std::__cxx11::string::operator=((string *)(in_x8 + 0x28),asStack_20);
          std::__cxx11::string::~string(asStack_20);
          puVar2 = PTR_s_Theme_00197260;
          uVar4 = std::__cxx11::string::c_str((string *)(in_x8 + 8));
          uVar5 = std::__cxx11::string::c_str((string *)(in_x8 + 0x28));
          _mmi_vlog(6,puVar2,0x43c,"url : = %s   sign:%s",uVar4,uVar5);
        }
        else {
          _mmi_vlog(3,PTR_s_Theme_00197260,0x43e,"Missing required fields: url or sign");
        }
        cVar3 = Json::Value::isMember((char *)aVStack_150);
        if (cVar3 == '\0') {
          *(undefined8 *)(in_x8 + 0xc0) = 0;
          _mmi_vlog(3,PTR_s_Theme_00197260,0x445,"Missing required fields: fileSize");
        }
        else {
          Json::Value::operator[]((char *)aVStack_150);
          uVar4 = Json::Value::asUInt64();
          *(undefined8 *)(in_x8 + 0xc0) = uVar4;
          _mmi_vlog(6,PTR_s_Theme_00197260,0x442,"fileSize : = %d ",*(undefined8 *)(in_x8 + 0xc0));
        }
      }
      else {
        _mmi_vlog(3,PTR_s_Theme_00197260,0x435,"Missing required fields: jobId or signMethod");
      }
    }
    else {
      _mmi_vlog(3,PTR_s_Theme_00197260,0x42c,"JSON root is not an object");
    }
  }
  else {
    uVar4 = std::__cxx11::string::c_str(asStack_170);
    _mmi_vlog(6,puVar2,0x427,"Failed to parse JSON: = %s",uVar4);
  }
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_178);
  std::__cxx11::string::~string(asStack_170);
  Json::Value::~Value(aVStack_150);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_128);
  std::__cxx11::string::~string(asStack_f8);
  return;
}

