// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::getMaintainHttps
// address: 0x1ac564
// body: available
// range: 0x1ac564-0x1acb1b inclusive
// range: 0x1acd0c-0x1acd23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::getMaintainHttps() */

void __thiscall mmi::four_g::FourGManagerService::getMaintainHttps(FourGManagerService *this)

{
  undefined4 uVar1;
  ulong uVar2;
  ostream *poVar3;
  FutureHolder *pFVar4;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar5;
  int extraout_w1;
  long extraout_x1;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2320 [16];
  ostringstream aoStack_2310 [376];
  string asStack_2198 [32];
  string asStack_2178 [32];
  string asStack_2158 [32];
  stringstream asStack_2138 [16];
  ostream aoStack_2128 [376];
  undefined8 local_1fb0;
  undefined8 local_1fa8;
  string asStack_1fa0 [32];
  string asStack_1f80 [32];
  uniform_int_distribution<int> auStack_1f60 [8];
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  amStack_1f58 [2504];
  random_device arStack_1590 [5000];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_208 [16];
  string asStack_1f8 [32];
  allocator aaStack_1d8 [8];
  undefined8 local_1d0;
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  string asStack_188 [32];
  string asStack_168 [32];
  string asStack_148 [32];
  string asStack_128 [32];
  string asStack_108 [32];
  string asStack_e8 [32];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c8 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> asStack_b8 [16];
  function<void(mmi::utils::HttpResponseBinary_const&)> afStack_a8 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>> awStack_88 [16];
  int local_78;
  shared_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>> asStack_70 [16];
  function<void(mmi::mmi_error_t)> afStack_60 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>> awStack_40 [16];
  int local_30;
  shared_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>> asStack_28 [20];
  int local_14;
  __cxx11 *local_10;
  uint local_4;
  
  std::make_shared<mmi::utils::CFPromise<mmi::four_g::MaintainInfo>>();
  std::allocator<char>::allocator();
                    /* try { // try from 001ac5b4 to 001ac5b7 has its CatchHandler @ 001acb30 */
  std::__cxx11::string::string(asStack_1f8,"default",aaStack_1d8);
                    /* try { // try from 001ac5c4 to 001ac5c7 has its CatchHandler @ 001acb1c */
  std::random_device::random_device(arStack_1590,asStack_1f8);
  std::__cxx11::string::~string(asStack_1f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1d8);
                    /* try { // try from 001ac5e4 to 001ac623 has its CatchHandler @ 001accec */
  uVar2 = std::random_device::operator()(arStack_1590);
  std::
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  ::mersenne_twister_engine(amStack_1f58,uVar2 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_1f60,1,1000000);
  local_4 = std::uniform_int_distribution<int>::operator()
                      (auStack_1f60,(mersenne_twister_engine *)amStack_1f58);
  mmi::utils::HttpClientUtil::getAk_abi_cxx11_();
                    /* try { // try from 001ac62c to 001ac62f has its CatchHandler @ 001accdc */
  mmi::utils::HttpClientUtil::getSk_abi_cxx11_();
  local_1fa8 = std::chrono::_V2::system_clock::now();
  local_1fb0 = std::chrono::
               time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
               ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                   *)&local_1fa8);
                    /* try { // try from 001ac648 to 001ac677 has its CatchHandler @ 001acccc */
  local_1d0 = std::chrono::
              duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                        ((duration *)&local_1fb0);
  local_10 = (__cxx11 *)
             std::chrono::duration<long,std::ratio<1l,1000l>>::count
                       ((duration<long,std::ratio<1l,1000l>> *)&local_1d0);
  uVar1 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_2138,uVar1);
                    /* try { // try from 001ac67c to 001ac6ab has its CatchHandler @ 001accbc */
  getVinNumber();
  poVar3 = std::operator<<(aoStack_2128,"accessKeyId=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1f80);
                    /* try { // try from 001ac6bc to 001ac6ef has its CatchHandler @ 001acba8 */
  poVar3 = std::operator<<(poVar3,asStack_1c8);
  poVar3 = std::operator<<(poVar3,"&signatureNonce=");
  std::__cxx11::to_string((__cxx11 *)(ulong)local_4,extraout_w1);
                    /* try { // try from 001ac704 to 001ac707 has its CatchHandler @ 001acb94 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_188);
                    /* try { // try from 001ac718 to 001ac74b has its CatchHandler @ 001acb80 */
  poVar3 = std::operator<<(poVar3,asStack_1a8);
  poVar3 = std::operator<<(poVar3,"&timestamp=");
  std::__cxx11::to_string(local_10,extraout_x1);
                    /* try { // try from 001ac760 to 001ac763 has its CatchHandler @ 001acb6c */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_148);
                    /* try { // try from 001ac774 to 001ac7ab has its CatchHandler @ 001acb58 */
  poVar3 = std::operator<<(poVar3,asStack_168);
  poVar3 = std::operator<<(poVar3,"&vinNo=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986((string *)&DAT_00202850);
                    /* try { // try from 001ac7bc to 001ac7bf has its CatchHandler @ 001acb44 */
  std::operator<<(poVar3,asStack_128);
  std::__cxx11::string::~string(asStack_128);
  std::__cxx11::string::~string(asStack_168);
  std::__cxx11::string::~string(asStack_148);
  std::__cxx11::string::~string(asStack_1a8);
  std::__cxx11::string::~string(asStack_188);
  std::__cxx11::string::~string(asStack_1c8);
                    /* try { // try from 001ac814 to 001ac817 has its CatchHandler @ 001accbc */
  std::__cxx11::stringstream::str();
                    /* try { // try from 001ac828 to 001ac82b has its CatchHandler @ 001accac */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_1fa0,asStack_2158);
                    /* try { // try from 001ac834 to 001ac837 has its CatchHandler @ 001acc9c */
  mmi::utils::HttpClientUtil::getDomainName_abi_cxx11_();
                    /* try { // try from 001ac840 to 001ac843 has its CatchHandler @ 001acc8c */
  std::__cxx11::ostringstream::ostringstream(aoStack_2310,0x10);
                    /* try { // try from 001ac84c to 001ac8c3 has its CatchHandler @ 001acc7c */
  poVar3 = std::operator<<((ostream *)aoStack_2310,asStack_2198);
  poVar3 = std::operator<<(poVar3,(string *)&DAT_00202830);
  poVar3 = std::operator<<(poVar3,"?");
  poVar3 = std::operator<<(poVar3,asStack_2158);
  poVar3 = std::operator<<(poVar3,"&signature=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_2178);
                    /* try { // try from 001ac8d4 to 001ac8d7 has its CatchHandler @ 001acbbc */
  std::operator<<(poVar3,asStack_108);
  std::__cxx11::string::~string(asStack_108);
                    /* try { // try from 001ac8f4 to 001ac8f7 has its CatchHandler @ 001acc7c */
  std::__cxx11::ostringstream::str();
                    /* try { // try from 001ac90c to 001ac90f has its CatchHandler @ 001acbd0 */
  mmi::utils::HttpClientUtil::getBinary(asStack_e8,60000);
  std::__cxx11::string::~string(asStack_e8);
                    /* try { // try from 001ac928 to 001ac92b has its CatchHandler @ 001acc6c */
  mmi::utils::defaultFutureHolder();
  pFVar4 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_c8);
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::shared_ptr
            (asStack_b8,a_Stack_2320);
                    /* try { // try from 001ac95c to 001ac95f has its CatchHandler @ 001acbe4 */
  local_14 = utils::FutureHolder::cacheFuture<mmi::utils::HttpResponseBinary>(pFVar4,asStack_b8);
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr(asStack_b8);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_c8);
  pCVar5 = (CFFuture<mmi::utils::HttpResponseBinary> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_2320);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_208);
  utils::CFPromise<mmi::four_g::MaintainInfo>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,void>(awStack_88,asStack_70);
  local_78 = local_14;
                    /* try { // try from 001ac9d8 to 001ac9db has its CatchHandler @ 001acc18 */
  FUN_001aedf0(afStack_a8,awStack_88);
                    /* try { // try from 001ac9ec to 001ac9ef has its CatchHandler @ 001acc04 */
  utils::CFFuture<mmi::utils::HttpResponseBinary>::onSuccess(pCVar5,afStack_a8);
  std::function<void(mmi::utils::HttpResponseBinary_const&)>::~function(afStack_a8);
  FUN_001ac468(awStack_88);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>>::~shared_ptr(asStack_70);
  pCVar5 = (CFFuture<mmi::utils::HttpResponseBinary> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_2320);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_208);
  utils::CFPromise<mmi::four_g::MaintainInfo>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,void>(awStack_40,asStack_28);
  local_30 = local_14;
                    /* try { // try from 001aca70 to 001aca73 has its CatchHandler @ 001acc4c */
  FUN_001aee80(afStack_60,awStack_40);
                    /* try { // try from 001aca84 to 001aca87 has its CatchHandler @ 001acc38 */
  utils::CFFuture<mmi::utils::HttpResponseBinary>::onError(pCVar5,afStack_60);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_60);
  FUN_001ac544(awStack_40);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>>::~shared_ptr(asStack_28);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_208);
                    /* try { // try from 001acabc to 001acabf has its CatchHandler @ 001acc6c */
  utils::CFPromise<mmi::four_g::MaintainInfo>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_2320);
  std::__cxx11::ostringstream::~ostringstream(aoStack_2310);
  std::__cxx11::string::~string(asStack_2198);
  std::__cxx11::string::~string(asStack_2178);
  std::__cxx11::string::~string(asStack_2158);
  std::__cxx11::stringstream::~stringstream(asStack_2138);
  std::__cxx11::string::~string(asStack_1fa0);
  std::__cxx11::string::~string(asStack_1f80);
  std::random_device::~random_device(arStack_1590);
  std::shared_ptr<mmi::utils::CFPromise<mmi::four_g::MaintainInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::four_g::MaintainInfo>> *)a_Stack_208);
  return;
}

