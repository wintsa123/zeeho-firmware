// 功能：功能未能确认；可见对 Response::Response、Response 的调用。
// rea decompile_all
// name: mmi::log::HttpClient::putFile
// address: 0x186c30
// body: available
// range: 0x186c30-0x186edf inclusive
// range: 0x186f38-0x186f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::HttpClient::putFile(std::__cxx11::string const&, std::__cxx11::string const&,
   mmi::log::HttpClient::Config const&, std::function<void (long, long, long, long)>) */

Response *
mmi::log::HttpClient::putFile
          (Response *param_1_00,string *param_1,Config *param_2,string *param_3,undefined8 param_5,
          function *param_6)

{
  bool bVar1;
  char *__filename;
  FILE *pFVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Response aRStack_128 [40];
  string asStack_100 [56];
  undefined8 local_c8;
  Response aRStack_c0 [72];
  undefined8 local_78;
  unique_ptr<_IO_FILE,int(*)(_IO_FILE*)> auStack_60 [16];
  code *local_50;
  string asStack_48 [32];
  function<void(long,long,long,long)> afStack_28 [32];
  long local_8;
  
  if (*(long *)param_1 == 0) {
    _mmi_vlog(3,"log_http_client",0x59,"HttpClient not initialized or curl handle invalid!");
    Response::Response(aRStack_128);
                    /* try { // try from 00186ca0 to 00186ca3 has its CatchHandler @ 00186ee0 */
    std::__cxx11::string::operator=
              (asStack_100,"HttpClient not initialized or curl handle invalid!");
    Response::Response(param_1_00,aRStack_128);
    Response::~Response(aRStack_128);
  }
  else {
    curl_easy_reset(*(undefined8 *)param_1);
    __filename = (char *)std::__cxx11::string::c_str(param_3);
    pFVar2 = fopen(__filename,"rb");
    local_50 = fclose;
    std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::unique_ptr
              (auStack_60,pFVar2,(_func_int__IO_FILE_ptr *)&local_50);
    bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)auStack_60);
    if (bVar1) {
      pFVar2 = (FILE *)std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::get(auStack_60);
      fseek(pFVar2,0,2);
      pFVar2 = (FILE *)std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::get(auStack_60);
                    /* try { // try from 00186d9c to 00186e4b has its CatchHandler @ 00186f24 */
      local_8 = ftell(pFVar2);
      pFVar2 = (FILE *)std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::get(auStack_60);
      fseek(pFVar2,0,0);
      curl_easy_setopt(*(undefined8 *)param_1,0x2e,1);
      uVar4 = *(undefined8 *)param_1;
      uVar3 = std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::get(auStack_60);
      curl_easy_setopt(uVar4,0x2719,uVar3);
      curl_easy_setopt(*(undefined8 *)param_1,0x75a3,local_8);
      bVar1 = std::function::operator_cast_to_bool(param_6);
      if (bVar1) {
        std::function<void(long,long,long,long)>::operator=
                  ((function<void(long,long,long,long)> *)(param_1 + 8),param_6);
        curl_easy_setopt(*(undefined8 *)param_1,0x2b,0);
        uVar3 = *(undefined8 *)param_1;
        std::function<void(long,long,long,long)>::function(afStack_28,param_6);
                    /* try { // try from 00186e5c to 00186e5f has its CatchHandler @ 00186f04 */
        curl_easy_setopt(uVar3,0x4efb,afStack_28);
        std::function<void(long,long,long,long)>::~function(afStack_28);
                    /* try { // try from 00186e78 to 00186e93 has its CatchHandler @ 00186f24 */
        curl_easy_setopt(*(undefined8 *)param_1,0x2749,param_1);
      }
      performRequest(param_1,param_2);
      local_c8 = 0;
                    /* try { // try from 00186eb0 to 00186eb3 has its CatchHandler @ 00186f14 */
      curl_easy_getinfo(*(undefined8 *)param_1,0x600007,&local_c8);
      local_78 = local_c8;
      Response::Response(param_1_00,aRStack_c0);
      Response::~Response(aRStack_c0);
    }
    else {
      Response::Response(aRStack_128);
                    /* try { // try from 00186d48 to 00186d4b has its CatchHandler @ 00186ef4 */
      std::operator+("Failed to open file: ",param_3);
      std::__cxx11::string::operator=(asStack_100,asStack_48);
      std::__cxx11::string::~string(asStack_48);
      Response::Response(param_1_00,aRStack_128);
      Response::~Response(aRStack_128);
    }
    std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::~unique_ptr(auStack_60);
  }
  return param_1_00;
}

