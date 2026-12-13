// 功能：功能未能确认；可见对 Response::Response、Response 的调用。
// rea decompile_all
// name: mmi::log::HttpClient::postJson
// address: 0x186a38
// body: available
// range: 0x186a38-0x186bbf inclusive
// range: 0x186c20-0x186c2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::HttpClient::postJson(std::__cxx11::string const&, std::__cxx11::string const&,
   mmi::log::HttpClient::Config const&) */

void mmi::log::HttpClient::postJson(string *param_1,string *param_2,Config *param_3)

{
  undefined8 uVar1;
  Config *in_x3;
  Response *in_x8;
  undefined8 uVar2;
  Response aRStack_d0 [40];
  string asStack_a8 [56];
  Config aCStack_70 [32];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if (*(long *)param_1 == 0) {
    _mmi_vlog(3,"log_http_client",0x40,"HttpClient not initialized or curl handle invalid!");
    Response::Response(aRStack_d0);
                    /* try { // try from 00186aa4 to 00186aa7 has its CatchHandler @ 00186bc0 */
    std::__cxx11::string::operator=(asStack_a8,"HttpClient not initialized or curl handle invalid!")
    ;
    Response::Response(in_x8,aRStack_d0);
    Response::~Response(aRStack_d0);
  }
  else {
    curl_easy_reset(*(undefined8 *)param_1);
    curl_easy_setopt(*(undefined8 *)param_1,0x2f,1);
    uVar2 = *(undefined8 *)param_1;
    uVar1 = std::__cxx11::string::c_str((string *)param_3);
    curl_easy_setopt(uVar2,0x271f,uVar1);
    uVar2 = *(undefined8 *)param_1;
    uVar1 = std::__cxx11::string::length((string *)param_3);
    curl_easy_setopt(uVar2,0x3c,uVar1);
    Config::Config(aCStack_70,in_x3);
    std::allocator<char>::allocator();
                    /* try { // try from 00186b48 to 00186b4b has its CatchHandler @ 00186bfc */
    std::__cxx11::string::string(asStack_50,"Content-Type",aaStack_30);
    std::allocator<char>::allocator();
                    /* try { // try from 00186b64 to 00186b67 has its CatchHandler @ 00186be4 */
    std::__cxx11::string::string(asStack_28,"application/json",aaStack_8);
                    /* try { // try from 00186b74 to 00186b77 has its CatchHandler @ 00186bd4 */
    Config::addHeader(aCStack_70,asStack_50,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 00186bac to 00186baf has its CatchHandler @ 00186c0c */
    performRequest(param_1,(Config *)param_2);
    Config::~Config(aCStack_70);
  }
  return;
}

