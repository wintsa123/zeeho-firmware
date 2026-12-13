// 功能：功能未能确认；可见对 mmi::utils::HttpClientUtil::getBinary、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::httpGetInfo
// address: 0x273c0c
// body: available
// range: 0x273c0c-0x273ecb inclusive
// range: 0x273fd4-0x273fdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::httpGetInfo(std::__cxx11::string const&, std::__cxx11::string&,
   unsigned int&, unsigned int&, long&) */

undefined8 __thiscall
mmi::upgrade::UpgradeService::httpGetInfo
          (UpgradeService *this,string *param_1,string *param_2,uint *param_3,uint *param_4,
          long *param_5)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint local_70;
  uint local_6c;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_68 [24];
  long local_50;
  __shared_ptr a_Stack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [20];
  int local_4;
  
                    /* try { // try from 00273c40 to 00273c43 has its CatchHandler @ 00273f10 */
  mmi::utils::HttpClientUtil::getBinary(param_1,10000);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_48);
  if (bVar1) {
    pCVar4 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_48);
    utils::CFFuture<mmi::utils::HttpResponseBinary>::wait(pCVar4);
    utils::HttpResponseBinary::HttpResponseBinary((HttpResponseBinary *)&local_70);
    pCVar4 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_48);
                    /* try { // try from 00273cc8 to 00273df3 has its CatchHandler @ 00273ee0 */
    local_4 = utils::CFFuture<mmi::utils::HttpResponseBinary>::get
                        (pCVar4,(HttpResponseBinary *)&local_70);
    *param_3 = local_6c;
    *param_4 = local_70;
    *param_5 = local_50;
    if (local_4 == 0) {
      if (local_6c == 200) {
        cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_68);
        if (cVar2 == '\0') {
          pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                     (avStack_68);
          uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_68);
          std::allocator<char>::allocator();
                    /* try { // try from 00273e38 to 00273e3b has its CatchHandler @ 00273ecc */
          std::__cxx11::string::string(asStack_38,pcVar5,uVar6,aaStack_18);
          std::__cxx11::string::operator=(param_2,asStack_38);
          std::__cxx11::string::~string(asStack_38);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
          uVar3 = std::__cxx11::string::c_str(param_1);
          uVar7 = std::__cxx11::string::c_str(param_2);
          uVar8 = std::__cxx11::string::size(param_2);
                    /* try { // try from 00273eac to 00273eaf has its CatchHandler @ 00273ee0 */
          _mmi_vlog(6,"mmi_upgrade",0x92,"http get info(%s): success, jsonData:%s, size=%zu",uVar3,
                    uVar7,uVar8);
          uVar3 = 1;
        }
        else {
          uVar3 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(3,"mmi_upgrade",0x8c,"http get info(%s): empty response",uVar3);
          uVar3 = 0;
        }
      }
      else {
        uVar3 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,"mmi_upgrade",0x86,
                  "http get info(%s): HTTP error code=%u, curlCode:%u, uploadBytes:%d",uVar3,
                  local_6c,*param_4,*param_5);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"mmi_upgrade",0x80,"http get info(%s): future get failed, error=%d",uVar3,local_4)
      ;
      uVar3 = 0;
    }
    utils::HttpResponseBinary::~HttpResponseBinary((HttpResponseBinary *)&local_70);
  }
  else {
    uVar3 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 00273c90 to 00273ca7 has its CatchHandler @ 00273ef4 */
    _mmi_vlog(3,"mmi_upgrade",0x71,"http get info(%s): failed to create future",uVar3);
    uVar3 = 0;
  }
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_48);
  return uVar3;
}

