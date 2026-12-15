// 功能：功能未能确认；可见对 curl_easy_setopt、begin 的调用。
// rea decompile_all
// name: mmi::log::HttpClient::applyConfig
// address: 0x186f48
// body: available
// range: 0x186f48-0x1871b7 inclusive
// range: 0x1871e4-0x1871ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::HttpClient::applyConfig(mmi::log::HttpClient::Config const&) */

void __thiscall mmi::log::HttpClient::applyConfig(HttpClient *this,Config *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  string asStack_68 [32];
  undefined8 local_48;
  undefined8 local_40;
  string asStack_38 [32];
  string *local_18;
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  *local_10;
  undefined8 local_8;
  
  if (*(long *)this == 0) {
    _mmi_vlog(3,"log_http_client",0x85,"Curl handle is null in applyConfig!");
  }
  else {
    _mmi_vlog(3,"log_http_client",0x89,"CURLOPT_TIMEOUT = %d!",*(undefined4 *)param_1);
    curl_easy_setopt(*(undefined8 *)this,0xd,*(undefined4 *)param_1);
    curl_easy_setopt(*(undefined8 *)this,0x29,param_1[5] != (Config)0x0);
    curl_easy_setopt(*(undefined8 *)this,99,1);
    curl_easy_setopt(*(undefined8 *)this,0x40,param_1[4] != (Config)0x0);
    if (param_1[4] == (Config)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    curl_easy_setopt(*(undefined8 *)this,0x51,uVar2);
    local_8 = 0;
    local_10 = (vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                *)(param_1 + 8);
    local_40 = std::
               vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
               ::begin(local_10);
    local_48 = std::
               vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
               ::end(local_10);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar1)
    {
      local_18 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                 ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                              *)&local_40);
                    /* try { // try from 001870fc to 001870ff has its CatchHandler @ 001871e0 */
      std::operator+(local_18,": ");
                    /* try { // try from 00187114 to 00187117 has its CatchHandler @ 001871b8 */
      std::operator+(asStack_38,local_18 + 0x20);
      std::__cxx11::string::~string(asStack_38);
      uVar2 = std::__cxx11::string::c_str(asStack_68);
                    /* try { // try from 00187130 to 00187133 has its CatchHandler @ 001871cc */
      local_8 = curl_slist_append(local_8,uVar2);
      std::__cxx11::string::~string(asStack_68);
      __gnu_cxx::
      __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
      ::operator++((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                    *)&local_40);
    }
    curl_easy_setopt(*(undefined8 *)this,0x2727,local_8);
    curl_easy_setopt(*(undefined8 *)this,0x4e2b,writeCallback);
    curl_easy_setopt(*(undefined8 *)this,0x4efb,progressCallback);
    curl_easy_setopt(*(undefined8 *)this,0x2749,this);
  }
  return;
}

