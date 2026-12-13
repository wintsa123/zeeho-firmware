// 功能：功能未能确认；可见对 generateNonce_abi_cxx11_、generateTimestamp_abi_cxx11_ 的调用。
// rea decompile_all
// name: mmi::log::LogUpload::buildRequestPayload[abi:cxx11]
// address: 0x174298
// body: available
// range: 0x174298-0x17467b inclusive
// range: 0x1747d0-0x1747e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::buildRequestPayload[abi:cxx11](long) */

void mmi::log::LogUpload::buildRequestPayload_abi_cxx11_(long param_1)

{
  Value *pVVar1;
  long in_x1;
  StreamWriterBuilder aSStack_320 [48];
  string asStack_2f0 [32];
  string asStack_2d0 [32];
  Value aVStack_2b0 [40];
  string asStack_288 [32];
  string asStack_268 [32];
  Value aVStack_248 [40];
  string asStack_220 [32];
  Value aVStack_200 [40];
  Value aVStack_1d8 [40];
  Value aVStack_1b0 [40];
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  Value aVStack_138 [40];
  Value aVStack_110 [40];
  Value aVStack_e8 [40];
  Value aVStack_c0 [40];
  Value aVStack_98 [40];
  Value aVStack_70 [40];
  string asStack_48 [32];
  Value aVStack_28 [40];
  
  generateNonce_abi_cxx11_((LogUpload *)param_1);
                    /* try { // try from 001742d0 to 001742d3 has its CatchHandler @ 001747bc */
  generateTimestamp_abi_cxx11_((LogUpload *)param_1);
                    /* try { // try from 001742dc to 001742df has its CatchHandler @ 001747ac */
  Json::Value::Value(aVStack_2b0,0);
                    /* try { // try from 001742e8 to 001742eb has its CatchHandler @ 0017479c */
  mmi::utils::HttpClientUtil::getAk_abi_cxx11_();
                    /* try { // try from 001742f4 to 001742f7 has its CatchHandler @ 0017468c */
  Json::Value::Value(aVStack_248,asStack_220);
                    /* try { // try from 00174304 to 0017431b has its CatchHandler @ 0017467c */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_248);
  Json::Value::~Value(aVStack_248);
  std::__cxx11::string::~string(asStack_220);
                    /* try { // try from 00174334 to 00174337 has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_200,asStack_268);
                    /* try { // try from 00174344 to 0017435b has its CatchHandler @ 0017469c */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_200);
  Json::Value::~Value(aVStack_200);
                    /* try { // try from 0017436c to 0017436f has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_1d8,asStack_288);
                    /* try { // try from 0017437c to 00174393 has its CatchHandler @ 001746ac */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_1d8);
  Json::Value::~Value(aVStack_1d8);
                    /* try { // try from 001743a8 to 001743ab has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_1b0,*(int *)(param_1 + 0xb8));
                    /* try { // try from 001743b8 to 001743cf has its CatchHandler @ 001746bc */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_1b0);
  Json::Value::~Value(aVStack_1b0);
                    /* try { // try from 001743e4 to 001743e7 has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_188,*(int *)(param_1 + 0xbc));
                    /* try { // try from 001743f4 to 0017440b has its CatchHandler @ 001746cc */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_188);
  Json::Value::~Value(aVStack_188);
                    /* try { // try from 0017441c to 0017441f has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_160,in_x1);
                    /* try { // try from 0017442c to 00174443 has its CatchHandler @ 001746dc */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_160);
  Json::Value::~Value(aVStack_160);
                    /* try { // try from 00174458 to 0017445b has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_138,(string *)(param_1 + 200));
                    /* try { // try from 00174468 to 0017447f has its CatchHandler @ 001746ec */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_138);
  Json::Value::~Value(aVStack_138);
                    /* try { // try from 00174494 to 00174497 has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_110,*(int *)(param_1 + 0xe8));
                    /* try { // try from 001744a4 to 001744bb has its CatchHandler @ 001746fc */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_110);
  Json::Value::~Value(aVStack_110);
                    /* try { // try from 001744d0 to 001744d3 has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_e8,*(int *)(param_1 + 0xec));
                    /* try { // try from 001744e0 to 001744f7 has its CatchHandler @ 0017470c */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_e8);
  Json::Value::~Value(aVStack_e8);
                    /* try { // try from 0017450c to 0017450f has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_c0,(string *)(param_1 + 0xf0));
                    /* try { // try from 0017451c to 00174533 has its CatchHandler @ 0017471c */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_c0);
  Json::Value::~Value(aVStack_c0);
                    /* try { // try from 00174548 to 0017454b has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_98,*(int *)(param_1 + 0x110));
                    /* try { // try from 00174558 to 0017456f has its CatchHandler @ 0017472c */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_98);
  Json::Value::~Value(aVStack_98);
                    /* try { // try from 00174584 to 00174587 has its CatchHandler @ 0017479c */
  Json::Value::Value(aVStack_70,(string *)(param_1 + 0x98));
                    /* try { // try from 00174594 to 001745ab has its CatchHandler @ 0017473c */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_70);
  Json::Value::~Value(aVStack_70);
                    /* try { // try from 001745c8 to 001745cb has its CatchHandler @ 0017479c */
  buildSignParamString_abi_cxx11_((Value *)param_1);
                    /* try { // try from 001745d4 to 001745d7 has its CatchHandler @ 0017478c */
  mmi::utils::HttpClientUtil::getSk_abi_cxx11_();
                    /* try { // try from 001745e8 to 001745eb has its CatchHandler @ 0017474c */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_48,asStack_2d0);
  std::__cxx11::string::~string(asStack_48);
                    /* try { // try from 001745fc to 001745ff has its CatchHandler @ 0017477c */
  Json::Value::Value(aVStack_28,asStack_2f0);
                    /* try { // try from 0017460c to 00174623 has its CatchHandler @ 0017475c */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_2b0);
  Json::Value::operator=(pVVar1,aVStack_28);
  Json::Value::~Value(aVStack_28);
                    /* try { // try from 00174630 to 00174633 has its CatchHandler @ 0017477c */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_320);
                    /* try { // try from 00174640 to 00174643 has its CatchHandler @ 0017476c */
  Json::writeString_abi_cxx11_((Factory *)aSStack_320,aVStack_2b0);
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_320);
  std::__cxx11::string::~string(asStack_2f0);
  std::__cxx11::string::~string(asStack_2d0);
  Json::Value::~Value(aVStack_2b0);
  std::__cxx11::string::~string(asStack_288);
  std::__cxx11::string::~string(asStack_268);
  return;
}

