// 功能：ADDMHttp：发送 HttpData。
// rea decompile_all
// name: mmi::upgrade::ADDMHttp::sendHttpData
// address: 0x11fbd4
// body: available
// range: 0x11fbd4-0x11ffd3 inclusive
// range: 0x120130-0x12013f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMHttp::sendHttpData(int, int, std::vector<unsigned char, std::allocator<unsigned
   char> > const&, std::__cxx11::string const&) */

undefined8
mmi::upgrade::ADDMHttp::sendHttpData(int param_1,int param_2,vector *param_3,string *param_4)

{
  bool bVar1;
  char cVar2;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  string asStack_1c8 [32];
  HttpResponseBinary aHStack_1a8 [4];
  int local_1a4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_1a0 [32];
  int local_180 [2];
  int local_178;
  string asStack_170 [96];
  tuple atStack_110 [120];
  __shared_ptr a_Stack_98 [16];
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_88 [56];
  string asStack_50 [32];
  allocator aaStack_30 [20];
  int local_1c;
  string *local_18;
  unordered_map *local_10;
  type *local_8;
  
                    /* try { // try from 0011fc14 to 0011fc17 has its CatchHandler @ 0012007c */
  createUploadUrl(param_1,param_2,(vector *)((ulong)param_3 & 0xffffffff),param_4);
  local_8 = std::
            get<0ul,std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string>
                      (atStack_110);
  local_10 = (unordered_map *)
             std::
             get<1ul,std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string>
                       (atStack_110);
  local_18 = (string *)
             std::
             get<2ul,std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string>
                       (atStack_110);
                    /* try { // try from 0011fc44 to 0011fc47 has its CatchHandler @ 00120060 */
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_88,local_10);
                    /* try { // try from 0011fc50 to 0011fc53 has its CatchHandler @ 0011ffe8 */
  std::__cxx11::string::string(asStack_50,local_18);
                    /* try { // try from 0011fc74 to 0011fc77 has its CatchHandler @ 0011ffd4 */
  mmi::utils::HttpClientUtil::postBinary(a_Stack_98,local_8,auStack_88,asStack_50,30000);
  std::__cxx11::string::~string(asStack_50);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~unordered_map(auStack_88);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_98);
  if (bVar1) {
    pCVar3 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_98);
    utils::CFFuture<mmi::utils::HttpResponseBinary>::wait(pCVar3);
    utils::HttpResponseBinary::HttpResponseBinary(aHStack_1a8);
    pCVar3 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_98);
                    /* try { // try from 0011fcfc to 0011fdbb has its CatchHandler @ 00120038 */
    local_1c = utils::CFFuture<mmi::utils::HttpResponseBinary>::get(pCVar3,aHStack_1a8);
    if (local_1c == 0) {
      if (local_1a4 == 200) {
        cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_1a0);
        if (cVar2 == '\0') {
          pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                     (avStack_1a0);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_1a0);
          std::allocator<char>::allocator();
                    /* try { // try from 0011fe00 to 0011fe03 has its CatchHandler @ 0011fffc */
          std::__cxx11::string::string(asStack_1c8,pcVar4,uVar5,aaStack_30);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
          cVar2 = std::__cxx11::string::empty(asStack_1c8);
          if (cVar2 == '\0') {
            uVar7 = std::__cxx11::string::size(asStack_1c8);
            uVar6 = std::__cxx11::string::c_str(asStack_1c8);
            _mmi_vlog(7,"ADDMHttp",0x67,"json size:%d, json content: %s",uVar7,uVar6);
            AddmUpgradeResponse::AddmUpgradeResponse((AddmUpgradeResponse *)local_180);
                    /* try { // try from 0011feac to 0011ff9f has its CatchHandler @ 00120010 */
            cVar2 = parseJsonData((ADDMHttp *)(ulong)(uint)param_1,asStack_1c8,
                                  (AddmUpgradeResponse *)local_180);
            if (cVar2 == '\x01') {
              if (local_180[0] == 200) {
                if (local_178 == 0) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = std::__cxx11::string::c_str(asStack_170);
                  _mmi_vlog(4,"ADDMHttp",0x7b,"AddmUpgradeResponse errorCode: %s, errorMsg: %s",
                            local_178,uVar7);
                  uVar7 = 0;
                }
              }
              else {
                uVar7 = std::__cxx11::string::c_str(asStack_170);
                _mmi_vlog(4,"ADDMHttp",0x72,
                          "AddmUpgradeResponse code: %d, errorCode: %s, errorMsg: %s",local_180[0],
                          local_178,uVar7);
                uVar7 = 0;
              }
            }
            else {
              _mmi_vlog(4,"ADDMHttp",0x6b,"parse json error");
              uVar7 = 0;
            }
            AddmUpgradeResponse::~AddmUpgradeResponse((AddmUpgradeResponse *)local_180);
          }
          else {
                    /* try { // try from 0011fe40 to 0011fe8f has its CatchHandler @ 00120024 */
            _mmi_vlog(4,"ADDMHttp",100,"empty json");
            uVar7 = 0;
          }
          std::__cxx11::string::~string(asStack_1c8);
        }
        else {
          _mmi_vlog(3,"ADDMHttp",0x5e,"empty response");
          uVar7 = 0;
        }
      }
      else {
        _mmi_vlog(3,"ADDMHttp",0x58,"HTTP error code=%u",local_1a4);
        uVar7 = 0;
      }
    }
    else {
      _mmi_vlog(3,"ADDMHttp",0x52,"future get failed, error=%d",local_1c);
      uVar7 = 0;
    }
    utils::HttpResponseBinary::~HttpResponseBinary(aHStack_1a8);
  }
  else {
                    /* try { // try from 0011fcc4 to 0011fcdb has its CatchHandler @ 0012004c */
    _mmi_vlog(3,"ADDMHttp",0x46,"failed to create future");
    uVar7 = 0;
  }
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_98);
  std::
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string>
  ::~tuple((tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string>
            *)atStack_110);
  return uVar7;
}

