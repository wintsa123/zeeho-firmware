// 功能：功能未能确认；可见对 vector、Json::Value::begin 的调用。
// rea decompile_all
// name: mmi::log::LogUpload::buildSignParamString[abi:cxx11]
// address: 0x173b5c
// body: available
// range: 0x173b5c-0x173daf inclusive
// range: 0x173e3c-0x173e4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::buildSignParamString[abi:cxx11](Json::Value const&) */

void mmi::log::LogUpload::buildSignParamString_abi_cxx11_(Value *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  string *in_x1;
  string *in_x8;
  undefined1 auVar6 [16];
  string asStack_160 [32];
  undefined8 local_140;
  undefined8 local_138;
  ValueIteratorBase local_130 [16];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_120 [24];
  undefined1 local_108 [16];
  string asStack_f8 [32];
  string asStack_d8 [32];
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [32];
  string asStack_58 [32];
  string asStack_38 [32];
  undefined8 local_18;
  string *local_10;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_8;
  
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_120);
                    /* try { // try from 00173b80 to 00173bbb has its CatchHandler @ 00173e28 */
  local_130 = (ValueIteratorBase  [16])Json::Value::begin();
  while( true ) {
    auVar6 = Json::Value::end();
    local_108 = auVar6;
    cVar1 = Json::ValueIteratorBase::operator!=(local_130,(ValueIteratorBase *)local_108);
    if (cVar1 == '\0') break;
    Json::ValueIteratorBase::name_abi_cxx11_();
                    /* try { // try from 00173bc4 to 00173bc7 has its CatchHandler @ 00173db0 */
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              (avStack_120,asStack_f8);
    std::__cxx11::string::~string(asStack_f8);
                    /* try { // try from 00173bd4 to 00173bfb has its CatchHandler @ 00173e28 */
    Json::ValueConstIterator::operator++((ValueConstIterator *)local_130);
  }
  uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(avStack_120)
  ;
  uVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(avStack_120);
  std::
  sort<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            (uVar4,uVar5);
  std::__cxx11::string::string(in_x8);
  local_8 = avStack_120;
  local_138 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(local_8)
  ;
  local_140 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_8);
  while (bVar2 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_138,(__normal_iterator *)&local_140), bVar2)
  {
    local_10 = (string *)
               __gnu_cxx::
               __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)&local_138);
    cVar1 = std::__cxx11::string::empty(in_x8);
    if (cVar1 != '\x01') {
                    /* try { // try from 00173c74 to 00173c77 has its CatchHandler @ 00173e14 */
      std::__cxx11::string::operator+=(in_x8,"&");
    }
    std::__cxx11::string::string(asStack_160);
                    /* try { // try from 00173c88 to 00173d1f has its CatchHandler @ 00173e00 */
    local_18 = Json::Value::operator[](in_x1);
    cVar1 = Json::Value::isString();
    if (cVar1 == '\0') {
      cVar1 = Json::Value::isInt();
      if (cVar1 != '\0') {
        uVar3 = Json::Value::asInt();
        std::__cxx11::to_string((__cxx11 *)(ulong)uVar3,uVar3);
        std::__cxx11::string::operator=(asStack_160,asStack_b8);
        std::__cxx11::string::~string(asStack_b8);
      }
    }
    else {
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=(asStack_160,asStack_d8);
      std::__cxx11::string::~string(asStack_d8);
    }
    mmi::utils::SignatureUtil::urlEncodeRFC3986(local_10);
                    /* try { // try from 00173d34 to 00173d37 has its CatchHandler @ 00173df0 */
    std::operator+(asStack_58,"=");
                    /* try { // try from 00173d44 to 00173d47 has its CatchHandler @ 00173de0 */
    mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_160);
                    /* try { // try from 00173d58 to 00173d5b has its CatchHandler @ 00173dd0 */
    std::operator+(asStack_78,asStack_38);
                    /* try { // try from 00173d68 to 00173d6b has its CatchHandler @ 00173dc0 */
    std::__cxx11::string::operator+=(in_x8,asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::__cxx11::string::~string(asStack_38);
    std::__cxx11::string::~string(asStack_78);
    std::__cxx11::string::~string(asStack_58);
    std::__cxx11::string::~string(asStack_160);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_138);
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_120);
  return;
}

