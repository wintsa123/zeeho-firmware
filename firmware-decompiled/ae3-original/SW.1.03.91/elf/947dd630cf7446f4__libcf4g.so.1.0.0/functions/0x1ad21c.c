// 功能：FourGManagerService：解析 Maintain。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::parseMaintain
// address: 0x1ad21c
// body: available
// range: 0x1ad21c-0x1ad537 inclusive
// range: 0x1ad5d0-0x1ad5df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::parseMaintain(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, mmi::four_g::MaintainInfo&) */

undefined8 mmi::four_g::FourGManagerService::parseMaintain(vector *param_1,MaintainInfo *param_2)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  CharReader *pCVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_118 [8];
  string asStack_110 [32];
  Value aVStack_f0 [40];
  CharReaderBuilder aCStack_c8 [48];
  string asStack_98 [32];
  allocator<char> aaStack_78 [8];
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [32];
  allocator aaStack_10 [4];
  undefined4 local_c;
  Value *local_8;
  
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  std::allocator<char>::allocator();
                    /* try { // try from 001ad268 to 001ad26b has its CatchHandler @ 001ad538 */
  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (asStack_98,uVar4,uVar5,aaStack_78);
  std::allocator<char>::~allocator(aaStack_78);
                    /* try { // try from 001ad278 to 001ad27b has its CatchHandler @ 001ad5bc */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_c8);
                    /* try { // try from 001ad284 to 001ad287 has its CatchHandler @ 001ad5ac */
  Json::Value::Value(aVStack_f0,0);
  std::__cxx11::string::string(asStack_110);
                    /* try { // try from 001ad294 to 001ad297 has its CatchHandler @ 001ad594 */
  pCVar6 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_118,pCVar6);
  plVar7 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_118);
  pcVar10 = *(code **)(*plVar7 + 0x10);
  uVar4 = std::__cxx11::string::c_str(asStack_98);
  lVar8 = std::__cxx11::string::c_str(asStack_98);
  lVar9 = std::__cxx11::string::size(asStack_98);
                    /* try { // try from 001ad2fc to 001ad2ff has its CatchHandler @ 001ad584 */
  cVar2 = (*pcVar10)(plVar7,uVar4,lVar8 + lVar9,aVStack_f0,asStack_110);
  if (cVar2 != '\x01') {
    *param_2 = (MaintainInfo)0x0;
    uVar4 = 0xffffffea;
    goto LAB_001ad508;
  }
  bVar1 = false;
                    /* try { // try from 001ad334 to 001ad383 has its CatchHandler @ 001ad54c */
  cVar2 = Json::Value::isMember((char *)aVStack_f0);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_f0);
    Json::Value::asString_abi_cxx11_();
    bVar1 = true;
    bVar3 = std::operator!=(asStack_70,"OK");
    if (bVar3) goto LAB_001ad390;
    bVar3 = false;
  }
  else {
LAB_001ad390:
    bVar3 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_70);
  }
  if (bVar3) {
    *param_2 = (MaintainInfo)0x0;
    uVar4 = 0xfffffffe;
  }
  else {
                    /* try { // try from 001ad3d0 to 001ad483 has its CatchHandler @ 001ad584 */
    local_8 = (Value *)Json::Value::operator[]((char *)aVStack_f0);
    cVar2 = Json::Value::isNull();
    if (cVar2 == '\0') {
      *param_2 = (MaintainInfo)0x1;
      local_c = mmi::utils::HttpClientUtil::getIntFromJson(local_8,"days");
      *param_2 = (MaintainInfo)0x1;
      *(undefined4 *)(param_2 + 0x48) = local_c;
      Json::Value::operator[]((char *)aVStack_f0);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)(param_2 + 8),asStack_50);
      std::__cxx11::string::~string(asStack_50);
      cVar2 = Json::Value::isMember((char *)aVStack_f0);
      if (cVar2 == '\0') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_30,"",aaStack_10);
      }
      else {
                    /* try { // try from 001ad4a0 to 001ad4db has its CatchHandler @ 001ad568 */
        Json::Value::operator[]((char *)aVStack_f0);
        Json::Value::asString_abi_cxx11_();
      }
      std::__cxx11::string::operator=((string *)(param_2 + 0x28),asStack_30);
      std::__cxx11::string::~string(asStack_30);
      if (cVar2 == '\0') {
        std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      }
      uVar4 = 0;
    }
    else {
      *param_2 = (MaintainInfo)0x0;
      uVar4 = 0xfffffffe;
    }
  }
LAB_001ad508:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_118);
  std::__cxx11::string::~string(asStack_110);
  Json::Value::~Value(aVStack_f0);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_c8);
  std::__cxx11::string::~string(asStack_98);
  return uVar4;
}

