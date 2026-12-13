// 功能：FourGManagerService：解析 Basic。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::parseBasic
// address: 0x1ae6dc
// body: available
// range: 0x1ae6dc-0x1aeb6f inclusive
// range: 0x1aec5c-0x1aec6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::parseBasic(std::vector<unsigned char, std::allocator<unsigned
   char> > const&, mmi::four_g::BasicSimDateInfo&) */

undefined8 mmi::four_g::FourGManagerService::parseBasic(vector *param_1,BasicSimDateInfo *param_2)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  Value *pVVar6;
  CharReader *pCVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ostream *poVar11;
  code *pcVar12;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_190 [8];
  string asStack_188 [32];
  Value aVStack_168 [40];
  CharReaderBuilder aCStack_140 [48];
  string asStack_110 [32];
  allocator<char> aaStack_f0 [8];
  Value aVStack_e8 [40];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  string asStack_78 [32];
  allocator aaStack_58 [8];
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
                    /* try { // try from 001ae728 to 001ae72b has its CatchHandler @ 001aeb70 */
  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (asStack_110,uVar4,uVar5,aaStack_f0);
  std::allocator<char>::~allocator(aaStack_f0);
                    /* try { // try from 001ae738 to 001ae73b has its CatchHandler @ 001aec48 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_140);
                    /* try { // try from 001ae744 to 001ae747 has its CatchHandler @ 001aec38 */
  Json::Value::Value(aVStack_e8,false);
  std::allocator<char>::allocator();
                    /* try { // try from 001ae760 to 001ae763 has its CatchHandler @ 001aeb94 */
  std::__cxx11::string::string(asStack_c0,"collectComments",aaStack_a0);
                    /* try { // try from 001ae76c to 001ae783 has its CatchHandler @ 001aeb84 */
  pVVar6 = (Value *)Json::CharReaderBuilder::operator[](aCStack_140,asStack_c0);
  Json::Value::operator=(pVVar6,aVStack_e8);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  Json::Value::~Value(aVStack_e8);
                    /* try { // try from 001ae7a4 to 001ae7a7 has its CatchHandler @ 001aec38 */
  Json::Value::Value(aVStack_168,0);
  std::__cxx11::string::string(asStack_188);
                    /* try { // try from 001ae7b4 to 001ae7b7 has its CatchHandler @ 001aec20 */
  pCVar7 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_190,pCVar7);
  plVar8 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_190);
  pcVar12 = *(code **)(*plVar8 + 0x10);
  uVar4 = std::__cxx11::string::c_str(asStack_110);
  lVar9 = std::__cxx11::string::c_str(asStack_110);
  lVar10 = std::__cxx11::string::size(asStack_110);
                    /* try { // try from 001ae81c to 001ae853 has its CatchHandler @ 001aec10 */
  cVar2 = (*pcVar12)(plVar8,uVar4,lVar9 + lVar10,aVStack_168,asStack_188);
  if (cVar2 != '\x01') {
    *param_2 = (BasicSimDateInfo)0x0;
    uVar4 = 0xffffffea;
    goto LAB_001aeb40;
  }
  cVar2 = Json::Value::isMember((char *)aVStack_168);
  if (cVar2 != '\x01') {
    *param_2 = (BasicSimDateInfo)0x0;
    uVar4 = 0xfffffffe;
    goto LAB_001aeb40;
  }
  bVar1 = false;
                    /* try { // try from 001ae888 to 001ae8d7 has its CatchHandler @ 001aebac */
  cVar2 = Json::Value::isMember((char *)aVStack_168);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_168);
    Json::Value::asString_abi_cxx11_();
    bVar1 = true;
    bVar3 = std::operator!=(asStack_98,"10000");
    if (bVar3) goto LAB_001ae8e4;
    bVar3 = false;
  }
  else {
LAB_001ae8e4:
    bVar3 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_98);
  }
  if (bVar3) {
                    /* try { // try from 001ae918 to 001ae92f has its CatchHandler @ 001aec10 */
    poVar11 = std::operator<<((ostream *)&std::cerr,"parseMaintain, error: ");
    cVar2 = Json::Value::isMember((char *)aVStack_168);
    if (cVar2 == '\0') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_78,"unknown error",aaStack_58);
    }
    else {
                    /* try { // try from 001ae94c to 001ae987 has its CatchHandler @ 001aebd8 */
      Json::Value::operator[]((char *)aVStack_168);
      Json::Value::asString_abi_cxx11_();
    }
                    /* try { // try from 001ae994 to 001ae9af has its CatchHandler @ 001aebc8 */
    poVar11 = std::operator<<(poVar11,asStack_78);
    std::ostream::operator<<(poVar11,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_78);
    if (cVar2 == '\0') {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    }
    *param_2 = (BasicSimDateInfo)0x0;
    uVar4 = 0xfffffffe;
  }
  else {
                    /* try { // try from 001ae9e4 to 001aeabb has its CatchHandler @ 001aec10 */
    local_8 = (Value *)Json::Value::operator[]((char *)aVStack_168);
    cVar2 = Json::Value::isNull();
    if (cVar2 == '\0') {
      *param_2 = (BasicSimDateInfo)0x1;
      local_c = mmi::utils::HttpClientUtil::getIntFromJson(local_8,"simEndDate");
      *param_2 = (BasicSimDateInfo)0x1;
      *(undefined4 *)(param_2 + 0x48) = local_c;
      Json::Value::operator[]((char *)aVStack_168);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)(param_2 + 8),asStack_50);
      std::__cxx11::string::~string(asStack_50);
      cVar2 = Json::Value::isMember((char *)aVStack_168);
      if (cVar2 == '\0') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_30,"",aaStack_10);
      }
      else {
                    /* try { // try from 001aead8 to 001aeb13 has its CatchHandler @ 001aebf4 */
        Json::Value::operator[]((char *)aVStack_168);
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
      *param_2 = (BasicSimDateInfo)0x0;
      _mmi_vlog(3,PTR_DAT_002027d0,0x31a,"enter parseMaintain error data isNull");
      uVar4 = 0xfffffffe;
    }
  }
LAB_001aeb40:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_190);
  std::__cxx11::string::~string(asStack_188);
  Json::Value::~Value(aVStack_168);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_140);
  std::__cxx11::string::~string(asStack_110);
  return uVar4;
}

