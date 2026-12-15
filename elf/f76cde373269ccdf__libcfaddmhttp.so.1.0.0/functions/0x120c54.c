// 功能：ADDMHttp：发送 HttpRequest。
// rea decompile_all
// name: mmi::upgrade::ADDMHttp::sendHttpRequest
// address: 0x120c54
// body: available
// range: 0x120c54-0x12101b inclusive
// range: 0x121150-0x12115b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMHttp::sendHttpRequest(std::__cxx11::string const&, std::__cxx11::string const&,
   mmi::upgrade::AddmUpgradeResponse&) */

undefined8 __thiscall
mmi::upgrade::ADDMHttp::sendHttpRequest
          (ADDMHttp *this,string *param_1,string *param_2,AddmUpgradeResponse *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  string asStack_110 [32];
  HttpResponseBinary aHStack_f0 [4];
  int local_ec;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e8 [32];
  tuple atStack_c8 [88];
  __shared_ptr a_Stack_70 [16];
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_60 [56];
  allocator aaStack_28 [20];
  int local_14;
  type *local_10;
  type *local_8;
  
                    /* try { // try from 00120c84 to 00120c87 has its CatchHandler @ 0012109c */
  createUpgradeUrl((string *)this,param_1);
  local_8 = std::
            get<0ul,std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                      (atStack_c8);
  local_10 = std::
             get<1ul,std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                       (atStack_c8);
                    /* try { // try from 00120ca8 to 00120cab has its CatchHandler @ 00121080 */
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_60,(unordered_map *)local_10);
                    /* try { // try from 00120cc4 to 00120cc7 has its CatchHandler @ 0012101c */
  mmi::utils::HttpClientUtil::getBinary(a_Stack_70,local_8,auStack_60,30000);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~unordered_map(auStack_60);
  bVar3 = std::__shared_ptr::operator_cast_to_bool(a_Stack_70);
  if (bVar3) {
    pCVar5 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_70);
    utils::CFFuture<mmi::utils::HttpResponseBinary>::wait(pCVar5);
    utils::HttpResponseBinary::HttpResponseBinary(aHStack_f0);
    pCVar5 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_70);
                    /* try { // try from 00120d44 to 00120e03 has its CatchHandler @ 00121058 */
    local_14 = utils::CFFuture<mmi::utils::HttpResponseBinary>::get(pCVar5,aHStack_f0);
    if (local_14 == 0) {
      if (local_ec == 200) {
        cVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_e8);
        if (cVar4 == '\0') {
          pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                     (avStack_e8);
          uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e8);
          std::allocator<char>::allocator();
                    /* try { // try from 00120e48 to 00120e4b has its CatchHandler @ 00121030 */
          std::__cxx11::string::string(asStack_110,pcVar6,uVar7,aaStack_28);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
          cVar4 = std::__cxx11::string::empty(asStack_110);
          if (cVar4 == '\0') {
            uVar9 = std::__cxx11::string::size(asStack_110);
            uVar8 = std::__cxx11::string::c_str(asStack_110);
            _mmi_vlog(7,"ADDMHttp",0x110,"json size:%d, json content: %s",uVar9,uVar8);
            cVar4 = parseJsonData(this,asStack_110,param_3);
            if (cVar4 == '\x01') {
              if (*(int *)param_3 == 200) {
                if (*(int *)(param_3 + 8) == 0) {
                  uVar9 = 1;
                }
                else {
                  uVar1 = *(undefined4 *)(param_3 + 8);
                  uVar9 = std::__cxx11::string::c_str((string *)(param_3 + 0x10));
                  _mmi_vlog(4,"ADDMHttp",0x122,"AddmUpgradeResponse errorCode: %d, errorMsg: %s",
                            uVar1,uVar9);
                  uVar9 = 0;
                }
              }
              else {
                uVar1 = *(undefined4 *)param_3;
                uVar2 = *(undefined4 *)(param_3 + 8);
                uVar9 = std::__cxx11::string::c_str((string *)(param_3 + 0x10));
                _mmi_vlog(4,"ADDMHttp",0x119,
                          "AddmUpgradeResponse code: %d, errorCode: %d, errorMsg: %s",uVar1,uVar2,
                          uVar9);
                uVar9 = 0;
              }
            }
            else {
              _mmi_vlog(3,"ADDMHttp",0x112,"parse AddmUpgradeResponse json error");
              uVar9 = 0;
            }
          }
          else {
                    /* try { // try from 00120e88 to 00120fef has its CatchHandler @ 00121044 */
            _mmi_vlog(3,"ADDMHttp",0x10c,"empty json");
            uVar9 = 0;
          }
          std::__cxx11::string::~string(asStack_110);
        }
        else {
          _mmi_vlog(3,"ADDMHttp",0x106,"empty response");
          uVar9 = 0;
        }
      }
      else {
        _mmi_vlog(3,"ADDMHttp",0x100,"HTTP error code=%u",local_ec);
        uVar9 = 0;
      }
    }
    else {
      _mmi_vlog(3,"ADDMHttp",0xfa,"future get failed, error=%d",local_14);
      uVar9 = 0;
    }
    utils::HttpResponseBinary::~HttpResponseBinary(aHStack_f0);
  }
  else {
                    /* try { // try from 00120d0c to 00120d23 has its CatchHandler @ 0012106c */
    _mmi_vlog(3,"ADDMHttp",0xee,"failed to create future");
    uVar9 = 0;
  }
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_70);
  std::
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::~tuple((tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
            *)atStack_c8);
  return uVar9;
}

