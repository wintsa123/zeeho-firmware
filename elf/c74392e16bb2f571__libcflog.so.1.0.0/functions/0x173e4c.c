// 功能：功能未能确认；可见对 buildRequestPayload_abi_cxx11_、HttpClient::Config::Config 的调用。
// rea decompile_all
// name: mmi::log::LogUpload::getPresignedUrl
// address: 0x173e4c
// body: available
// range: 0x173e4c-0x17411f inclusive
// range: 0x174284-0x174297 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::getPresignedUrl(std::__cxx11::string const&, long) */

void mmi::log::LogUpload::getPresignedUrl(string *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  string *psVar3;
  undefined8 in_x2;
  string *in_x8;
  string asStack_130 [32];
  undefined4 local_110;
  string local_10c;
  string asStack_f0 [32];
  int local_d0 [10];
  string asStack_a8 [56];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  allocator aaStack_18 [24];
  
  _mmi_vlog(6,"log_upload",0xdc,"getPresignedUrl, fileSize = %ld",in_x2);
                    /* try { // try from 00173ea4 to 00173ea7 has its CatchHandler @ 001741d8 */
  buildRequestPayload_abi_cxx11_((long)param_1);
  HttpClient::Config::Config((Config *)&local_110);
  local_110 = *(undefined4 *)param_1;
  local_10c = param_1[8];
  std::allocator<char>::allocator();
                    /* try { // try from 00173ee0 to 00173ee3 has its CatchHandler @ 00174150 */
  std::__cxx11::string::string(asStack_70,"Content-Type",aaStack_50);
  std::allocator<char>::allocator();
                    /* try { // try from 00173efc to 00173eff has its CatchHandler @ 00174134 */
  std::__cxx11::string::string(asStack_48,"application/json",aaStack_28);
                    /* try { // try from 00173f0c to 00173f0f has its CatchHandler @ 00174120 */
  HttpClient::Config::addHeader((Config *)&local_110,asStack_70,asStack_48);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  uVar2 = std::__cxx11::string::c_str(asStack_130);
                    /* try { // try from 00173f60 to 00173f97 has its CatchHandler @ 001741b4 */
  _mmi_vlog(6,"log_upload",0xe8,"HTTP request JSON: %s",uVar2);
  psVar3 = (string *)
           std::unique_ptr<mmi::log::HttpClient,std::default_delete<mmi::log::HttpClient>>::
           operator->((unique_ptr<mmi::log::HttpClient,std::default_delete<mmi::log::HttpClient>> *)
                      (param_1 + 0x18));
  HttpClient::postJson(psVar3,(string *)param_2,(Config *)asStack_130);
  cVar1 = std::__cxx11::string::empty(asStack_a8);
  if (cVar1 == '\x01') {
    if (local_d0[0] == 200) {
                    /* try { // try from 001740a0 to 001740a3 has its CatchHandler @ 001741a0 */
      parsePresignedUrl(param_1);
      cVar1 = std::__cxx11::string::empty(asStack_f0);
      if (cVar1 != '\0') {
        uVar2 = std::__cxx11::string::c_str(asStack_130);
                    /* try { // try from 001740e8 to 001740eb has its CatchHandler @ 0017418c */
        _mmi_vlog(3,"log_upload",0xf7,"Failed to get pre-signed URL, requestJson : %s",uVar2);
      }
      std::__cxx11::string::string(in_x8,asStack_f0);
      std::__cxx11::string::~string(asStack_f0);
    }
    else {
                    /* try { // try from 00174054 to 00174057 has its CatchHandler @ 001741a0 */
      _mmi_vlog(3,"log_upload",0xef,"HTTP status: %d",local_d0[0]);
      std::allocator<char>::allocator();
                    /* try { // try from 00174078 to 0017407b has its CatchHandler @ 00174178 */
      std::__cxx11::string::string(in_x8,"",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
  }
  else {
    uVar2 = std::__cxx11::string::c_str(asStack_a8);
                    /* try { // try from 00173fec to 00173fef has its CatchHandler @ 001741a0 */
    _mmi_vlog(3,"log_upload",0xeb,"HTTP request failed: %s",uVar2);
    std::allocator<char>::allocator();
                    /* try { // try from 00174010 to 00174013 has its CatchHandler @ 00174164 */
    std::__cxx11::string::string(in_x8,"",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  HttpClient::Response::~Response((Response *)local_d0);
  HttpClient::Config::~Config((Config *)&local_110);
  std::__cxx11::string::~string(asStack_130);
  return;
}

