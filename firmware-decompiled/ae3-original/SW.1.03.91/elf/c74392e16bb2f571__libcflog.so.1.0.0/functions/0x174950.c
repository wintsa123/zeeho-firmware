// 功能：LogUpload：解析 PresignedUrl。
// rea decompile_all
// name: mmi::log::LogUpload::parsePresignedUrl
// address: 0x174950
// body: available
// range: 0x174950-0x174d07 inclusive
// range: 0x174da4-0x174db7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::parsePresignedUrl(std::__cxx11::string const&) */

void mmi::log::LogUpload::parsePresignedUrl(string *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 in_x1;
  string *in_x8;
  string asStack_250 [32];
  istringstream aiStack_230 [384];
  string asStack_b0 [32];
  CharReaderBuilder aCStack_90 [48];
  Value aVStack_60 [40];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  Json::Value::Value(aVStack_60,0);
                    /* try { // try from 0017497c to 0017497f has its CatchHandler @ 00174d90 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_90);
  std::__cxx11::string::string(asStack_b0);
                    /* try { // try from 00174994 to 00174997 has its CatchHandler @ 00174d78 */
  std::__cxx11::istringstream::istringstream(aiStack_230,in_x1,8);
                    /* try { // try from 001749a8 to 001749f3 has its CatchHandler @ 00174d68 */
  cVar1 = Json::parseFromStream((Factory *)aCStack_90,(istream *)aiStack_230,aVStack_60,asStack_b0);
  if (cVar1 != '\x01') {
    uVar3 = std::__cxx11::string::c_str(asStack_b0);
    _mmi_vlog(3,"log_upload",0x135,"Parse JSON failed: %s",uVar3);
    std::allocator<char>::allocator();
                    /* try { // try from 00174a14 to 00174a17 has its CatchHandler @ 00174d08 */
    std::__cxx11::string::string(in_x8,"",aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    goto LAB_00174ce4;
  }
                    /* try { // try from 00174a30 to 00174a63 has its CatchHandler @ 00174d68 */
  cVar1 = Json::Value::isMember((char *)aVStack_60);
  if (cVar1 != '\0') {
    Json::Value::operator[]((char *)aVStack_60);
    Json::Value::asString_abi_cxx11_();
    bVar2 = std::operator!=(asStack_250,(string *)&DAT_001cd738);
    if (bVar2) {
      uVar3 = std::__cxx11::string::c_str(asStack_250);
                    /* try { // try from 00174ab0 to 00174ac3 has its CatchHandler @ 00174d38 */
      _mmi_vlog(3,"log_upload",0x13f,"API returned error code: %s",uVar3);
      Json::Value::toStyledString_abi_cxx11_();
      uVar3 = std::__cxx11::string::c_str(asStack_30);
                    /* try { // try from 00174af4 to 00174af7 has its CatchHandler @ 00174d18 */
      _mmi_vlog(3,"log_upload",0x140,"responseJson: %s",uVar3);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::allocator();
                    /* try { // try from 00174b20 to 00174b23 has its CatchHandler @ 00174d28 */
      std::__cxx11::string::string(in_x8,"",aaStack_10);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    }
    std::__cxx11::string::~string(asStack_250);
    if (bVar2) goto LAB_00174ce4;
  }
                    /* try { // try from 00174b58 to 00174c13 has its CatchHandler @ 00174d68 */
  cVar1 = Json::Value::isMember((char *)aVStack_60);
  if (cVar1 == '\0') {
LAB_00174bcc:
    bVar2 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_60);
    cVar1 = Json::Value::isNull();
    if (cVar1 == '\x01') goto LAB_00174bcc;
    pcVar4 = (char *)Json::Value::operator[]((char *)aVStack_60);
    cVar1 = Json::Value::isMember(pcVar4);
    if (cVar1 == '\0') goto LAB_00174bcc;
    bVar2 = true;
  }
  if (bVar2) {
    pcVar4 = (char *)Json::Value::operator[]((char *)aVStack_60);
    Json::Value::operator[](pcVar4);
    Json::Value::asString_abi_cxx11_();
    cVar1 = std::__cxx11::string::empty(asStack_250);
    if (cVar1 != '\x01') {
      uVar3 = std::__cxx11::string::c_str(asStack_250);
                    /* try { // try from 00174c60 to 00174c63 has its CatchHandler @ 00174d48 */
      _mmi_vlog(6,"log_upload",0x14c,"Got preSignedUrl: %s",uVar3);
      std::__cxx11::string::string(in_x8,asStack_250);
    }
    std::__cxx11::string::~string(asStack_250);
    if (cVar1 != '\x01') goto LAB_00174ce4;
  }
                    /* try { // try from 00174cb4 to 00174cb7 has its CatchHandler @ 00174d68 */
  _mmi_vlog(3,"log_upload",0x151,"Failed to extract preSignedUrl from response");
  std::allocator<char>::allocator();
                    /* try { // try from 00174cd8 to 00174cdb has its CatchHandler @ 00174d58 */
  std::__cxx11::string::string(in_x8,"",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
LAB_00174ce4:
  std::__cxx11::istringstream::~istringstream(aiStack_230);
  std::__cxx11::string::~string(asStack_b0);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_90);
  Json::Value::~Value(aVStack_60);
  return;
}

