// 功能：功能未能确认；可见对 char_const、allocator 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::httpPostInfo
// address: 0x273fe0
// body: available
// range: 0x273fe0-0x27435b inclusive
// range: 0x2744e8-0x2744f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::httpPostInfo(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string&, unsigned int&, unsigned int&, long&) */

undefined8 __thiscall
mmi::upgrade::UpgradeService::httpPostInfo
          (UpgradeService *this,string *param_1,string *param_2,string *param_3,uint *param_4,
          uint *param_5,long *param_6)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this_00;
  uint local_158;
  uint local_154;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_150 [24];
  long local_138;
  unordered_map auStack_130 [56];
  __shared_ptr a_Stack_f8 [16];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e8 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a8 [8];
  undefined1 auStack_a0 [8];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_98 [8];
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_90 [56];
  string asStack_58 [32];
  string asStack_38 [32];
  allocator aaStack_18 [20];
  int local_4;
  
                    /* try { // try from 00274020 to 00274023 has its CatchHandler @ 00274424 */
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[13],char_const(&)[17],true>(apStack_e8,"Content-Type","application/json");
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 00274060 to 00274063 has its CatchHandler @ 0027435c */
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_130,apStack_e8,1,0,apStack_a8,auStack_a0,aaStack_98);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator(aaStack_98)
  ;
  this_00 = apStack_a8;
  while (this_00 != apStack_e8) {
    this_00 = this_00 + -0x40;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_00);
  }
                    /* try { // try from 00274098 to 0027409b has its CatchHandler @ 00274408 */
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_90,auStack_130);
                    /* try { // try from 002740a4 to 002740a7 has its CatchHandler @ 002743b8 */
  std::__cxx11::string::string(asStack_58,param_2);
                    /* try { // try from 002740c8 to 002740cb has its CatchHandler @ 002743a4 */
  mmi::utils::HttpClientUtil::postBinary(a_Stack_f8,param_1,auStack_90,asStack_58,10000);
  std::__cxx11::string::~string(asStack_58);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~unordered_map(auStack_90);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_f8);
  if (bVar1) {
    pCVar4 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_f8);
    utils::CFFuture<mmi::utils::HttpResponseBinary>::wait(pCVar4);
    utils::HttpResponseBinary::HttpResponseBinary((HttpResponseBinary *)&local_158);
    pCVar4 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_f8);
                    /* try { // try from 00274160 to 0027428b has its CatchHandler @ 002743e0 */
    local_4 = utils::CFFuture<mmi::utils::HttpResponseBinary>::get
                        (pCVar4,(HttpResponseBinary *)&local_158);
    *param_4 = local_154;
    *param_5 = local_158;
    *param_6 = local_138;
    if (local_4 == 0) {
      if (local_154 == 200) {
        cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_150);
        if (cVar2 == '\0') {
          pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                     (avStack_150);
          uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_150);
          std::allocator<char>::allocator();
                    /* try { // try from 002742d0 to 002742d3 has its CatchHandler @ 002743cc */
          std::__cxx11::string::string(asStack_38,pcVar5,uVar6,aaStack_18);
          std::__cxx11::string::operator=(param_3,asStack_38);
          std::__cxx11::string::~string(asStack_38);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
          uVar3 = std::__cxx11::string::c_str(param_1);
          uVar7 = std::__cxx11::string::size(param_3);
                    /* try { // try from 00274334 to 00274337 has its CatchHandler @ 002743e0 */
          _mmi_vlog(6,"mmi_upgrade",200,"http post info(%s): success, size=%zu",uVar3,uVar7);
          uVar3 = 1;
        }
        else {
          uVar3 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(3,"mmi_upgrade",0xc2,"http post info(%s): empty response",uVar3);
          uVar3 = 0;
        }
      }
      else {
        uVar3 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,"mmi_upgrade",0xbc,
                  "http post info(%s): HTTP error code=%u, curlCode:%u, uploadBytes:%d",uVar3,
                  local_154,*param_5,*param_6);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"mmi_upgrade",0xb6,"http post info(%s): future get failed, error=%d",uVar3,local_4
               );
      uVar3 = 0;
    }
    utils::HttpResponseBinary::~HttpResponseBinary((HttpResponseBinary *)&local_158);
  }
  else {
    uVar3 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 00274128 to 0027413f has its CatchHandler @ 002743f4 */
    _mmi_vlog(3,"mmi_upgrade",0xa7,"http post info(%s): failed to create future",uVar3);
    uVar3 = 0;
  }
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_f8);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~unordered_map((unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)auStack_130);
  return uVar3;
}

