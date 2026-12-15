// 功能：功能未能确认；可见对 Response::Response、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: mmi::log::HttpClient::performRequest
// address: 0x1871f0
// body: available
// range: 0x1871f0-0x18738f inclusive
// range: 0x1873b4-0x1873c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::HttpClient::performRequest(std::__cxx11::string const&, mmi::log::HttpClient::Config
   const&) */

void mmi::log::HttpClient::performRequest(string *param_1,Config *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  type *ptVar3;
  Config *in_x2;
  Response *in_x8;
  undefined8 uVar4;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  string asStack_28 [36];
  int local_4;
  
  Response::Response(in_x8);
  if (*(long *)param_1 == 0) {
                    /* try { // try from 00187238 to 0018726b has its CatchHandler @ 001873a0 */
    std::__cxx11::string::operator=
              ((string *)(in_x8 + 0x28),"Curl handle is null in performRequest!");
  }
  else {
    uVar4 = *(undefined8 *)param_1;
    uVar1 = std::__cxx11::string::c_str((string *)param_2);
    curl_easy_setopt(uVar4,0x2712,uVar1);
    applyConfig((HttpClient *)param_1,in_x2);
    std::__cxx11::string::string(asStack_28);
                    /* try { // try from 00187288 to 00187363 has its CatchHandler @ 00187390 */
    curl_easy_setopt(*(undefined8 *)param_1,0x2711,asStack_28);
    uVar1 = std::__cxx11::string::c_str((string *)param_2);
    _mmi_vlog(3,"log_http_client",0xb1,"run request!, url  = %s",uVar1);
    local_4 = curl_easy_perform(*(undefined8 *)param_1);
    if (local_4 == 0) {
      local_30 = 0;
      curl_easy_getinfo(*(undefined8 *)param_1,0x200002,&local_30);
      *(int *)in_x8 = (int)local_30;
      local_38 = 0;
      curl_easy_getinfo(*(undefined8 *)param_1,0x300003,&local_38);
      *(undefined8 *)(in_x8 + 0x58) = local_38;
      local_40 = 0;
      curl_easy_getinfo(*(undefined8 *)param_1,0x600008,&local_40);
      *(undefined8 *)(in_x8 + 0x50) = local_40;
    }
    else {
      pcVar2 = (char *)curl_easy_strerror(local_4);
      std::__cxx11::string::operator=((string *)(in_x8 + 0x28),pcVar2);
    }
    ptVar3 = std::move<std::__cxx11::string&>(asStack_28);
    std::__cxx11::string::operator=((string *)(in_x8 + 8),(string *)ptVar3);
    std::__cxx11::string::~string(asStack_28);
  }
  return;
}

