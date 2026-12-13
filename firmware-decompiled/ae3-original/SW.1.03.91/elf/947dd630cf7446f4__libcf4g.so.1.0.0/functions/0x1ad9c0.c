// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::getBasicHttps
// address: 0x1ad9c0
// body: available
// range: 0x1ad9c0-0x1adfc7 inclusive
// range: 0x1ae1cc-0x1ae1e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::getBasicHttps() */

void __thiscall mmi::four_g::FourGManagerService::getBasicHttps(FourGManagerService *this)

{
  undefined4 uVar1;
  ulong uVar2;
  ostream *poVar3;
  FutureHolder *pFVar4;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar5;
  int extraout_w1;
  long extraout_x1;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2340 [16];
  ostringstream aoStack_2330 [376];
  string asStack_21b8 [32];
  string asStack_2198 [32];
  string asStack_2178 [32];
  stringstream asStack_2158 [16];
  ostream aoStack_2148 [376];
  undefined8 local_1fd0;
  undefined8 local_1fc8;
  string asStack_1fc0 [32];
  string asStack_1fa0 [32];
  uniform_int_distribution<int> auStack_1f80 [8];
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  amStack_1f78 [2504];
  random_device arStack_15b0 [5000];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_228 [16];
  string asStack_218 [32];
  allocator aaStack_1f8 [8];
  undefined8 local_1f0;
  string asStack_1e8 [32];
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
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>> awStack_88 [16];
  int local_78;
  shared_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>> asStack_70 [16];
  function<void(mmi::mmi_error_t)> afStack_60 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>> awStack_40 [16];
  int local_30;
  shared_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>> asStack_28 [20];
  int local_14;
  __cxx11 *local_10;
  uint local_4;
  
  std::make_shared<mmi::utils::CFPromise<mmi::four_g::BasicSimDateInfo>>();
  std::allocator<char>::allocator();
                    /* try { // try from 001ada10 to 001ada13 has its CatchHandler @ 001adfdc */
  std::__cxx11::string::string(asStack_218,"default",aaStack_1f8);
                    /* try { // try from 001ada20 to 001ada23 has its CatchHandler @ 001adfc8 */
  std::random_device::random_device(arStack_15b0,asStack_218);
  std::__cxx11::string::~string(asStack_218);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1f8);
                    /* try { // try from 001ada40 to 001ada7f has its CatchHandler @ 001ae1ac */
  uVar2 = std::random_device::operator()(arStack_15b0);
  std::
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  ::mersenne_twister_engine(amStack_1f78,uVar2 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_1f80,1,1000000);
  local_4 = std::uniform_int_distribution<int>::operator()
                      (auStack_1f80,(mersenne_twister_engine *)amStack_1f78);
  mmi::utils::HttpClientUtil::getAk_abi_cxx11_();
                    /* try { // try from 001ada88 to 001ada8b has its CatchHandler @ 001ae19c */
  mmi::utils::HttpClientUtil::getSk_abi_cxx11_();
  local_1fc8 = std::chrono::_V2::system_clock::now();
  local_1fd0 = std::chrono::
               time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
               ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                   *)&local_1fc8);
                    /* try { // try from 001adaa4 to 001adadb has its CatchHandler @ 001ae18c */
  local_1f0 = std::chrono::
              duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                        ((duration *)&local_1fd0);
  local_10 = (__cxx11 *)
             std::chrono::duration<long,std::ratio<1l,1000l>>::count
                       ((duration<long,std::ratio<1l,1000l>> *)&local_1f0);
  getVinNumber();
  uVar1 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_2158,uVar1);
                    /* try { // try from 001adaec to 001adb07 has its CatchHandler @ 001ae17c */
  poVar3 = std::operator<<(aoStack_2148,"accessKeyId=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1fa0);
                    /* try { // try from 001adb18 to 001adb4f has its CatchHandler @ 001ae068 */
  poVar3 = std::operator<<(poVar3,asStack_1e8);
  poVar3 = std::operator<<(poVar3,"&frameNo=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986((string *)&DAT_00202850);
                    /* try { // try from 001adb60 to 001adb93 has its CatchHandler @ 001ae054 */
  poVar3 = std::operator<<(poVar3,asStack_1c8);
  poVar3 = std::operator<<(poVar3,"&signature=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1fc0);
                    /* try { // try from 001adba4 to 001adbd7 has its CatchHandler @ 001ae040 */
  poVar3 = std::operator<<(poVar3,asStack_1a8);
  poVar3 = std::operator<<(poVar3,"&signatureNonce=");
  std::__cxx11::to_string((__cxx11 *)(ulong)local_4,extraout_w1);
                    /* try { // try from 001adbec to 001adbef has its CatchHandler @ 001ae02c */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_168);
                    /* try { // try from 001adc00 to 001adc33 has its CatchHandler @ 001ae018 */
  poVar3 = std::operator<<(poVar3,asStack_188);
  poVar3 = std::operator<<(poVar3,"&timestamp=");
  std::__cxx11::to_string(local_10,extraout_x1);
                    /* try { // try from 001adc48 to 001adc4b has its CatchHandler @ 001ae004 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_128);
                    /* try { // try from 001adc5c to 001adc5f has its CatchHandler @ 001adff0 */
  std::operator<<(poVar3,asStack_148);
  std::__cxx11::string::~string(asStack_148);
  std::__cxx11::string::~string(asStack_128);
  std::__cxx11::string::~string(asStack_188);
  std::__cxx11::string::~string(asStack_168);
  std::__cxx11::string::~string(asStack_1a8);
  std::__cxx11::string::~string(asStack_1c8);
  std::__cxx11::string::~string(asStack_1e8);
                    /* try { // try from 001adcc0 to 001adcc3 has its CatchHandler @ 001ae17c */
  std::__cxx11::stringstream::str();
                    /* try { // try from 001adcd4 to 001adcd7 has its CatchHandler @ 001ae16c */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_1fc0,asStack_2178);
                    /* try { // try from 001adce0 to 001adce3 has its CatchHandler @ 001ae15c */
  mmi::utils::HttpClientUtil::getDomainName_abi_cxx11_();
                    /* try { // try from 001adcec to 001adcef has its CatchHandler @ 001ae14c */
  std::__cxx11::ostringstream::ostringstream(aoStack_2330,0x10);
                    /* try { // try from 001adcf8 to 001add6f has its CatchHandler @ 001ae13c */
  poVar3 = std::operator<<((ostream *)aoStack_2330,asStack_21b8);
  poVar3 = std::operator<<(poVar3,(string *)&DAT_00202870);
  poVar3 = std::operator<<(poVar3,"?");
  poVar3 = std::operator<<(poVar3,asStack_2178);
  poVar3 = std::operator<<(poVar3,"&signature=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_2198);
                    /* try { // try from 001add80 to 001add83 has its CatchHandler @ 001ae07c */
  std::operator<<(poVar3,asStack_108);
  std::__cxx11::string::~string(asStack_108);
                    /* try { // try from 001adda0 to 001adda3 has its CatchHandler @ 001ae13c */
  std::__cxx11::ostringstream::str();
                    /* try { // try from 001addb8 to 001addbb has its CatchHandler @ 001ae090 */
  mmi::utils::HttpClientUtil::getBinary(asStack_e8,60000);
  std::__cxx11::string::~string(asStack_e8);
                    /* try { // try from 001addd4 to 001addd7 has its CatchHandler @ 001ae12c */
  mmi::utils::defaultFutureHolder();
  pFVar4 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_c8);
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::shared_ptr
            (asStack_b8,a_Stack_2340);
                    /* try { // try from 001ade08 to 001ade0b has its CatchHandler @ 001ae0a4 */
  local_14 = utils::FutureHolder::cacheFuture<mmi::utils::HttpResponseBinary>(pFVar4,asStack_b8);
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr(asStack_b8);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_c8);
  pCVar5 = (CFFuture<mmi::utils::HttpResponseBinary> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_2340);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_228);
  utils::CFPromise<mmi::four_g::BasicSimDateInfo>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,void>(awStack_88,asStack_70);
  local_78 = local_14;
                    /* try { // try from 001ade84 to 001ade87 has its CatchHandler @ 001ae0d8 */
  FUN_001af030(afStack_a8,awStack_88);
                    /* try { // try from 001ade98 to 001ade9b has its CatchHandler @ 001ae0c4 */
  utils::CFFuture<mmi::utils::HttpResponseBinary>::onSuccess(pCVar5,afStack_a8);
  std::function<void(mmi::utils::HttpResponseBinary_const&)>::~function(afStack_a8);
  FUN_001ad8c4(awStack_88);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>>::~shared_ptr(asStack_70)
  ;
  pCVar5 = (CFFuture<mmi::utils::HttpResponseBinary> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_2340);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_228);
  utils::CFPromise<mmi::four_g::BasicSimDateInfo>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,void>(awStack_40,asStack_28);
  local_30 = local_14;
                    /* try { // try from 001adf1c to 001adf1f has its CatchHandler @ 001ae10c */
  FUN_001af0c0(afStack_60,awStack_40);
                    /* try { // try from 001adf30 to 001adf33 has its CatchHandler @ 001ae0f8 */
  utils::CFFuture<mmi::utils::HttpResponseBinary>::onError(pCVar5,afStack_60);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_60);
  FUN_001ad9a0(awStack_40);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>>::~shared_ptr(asStack_28)
  ;
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_228);
                    /* try { // try from 001adf68 to 001adf6b has its CatchHandler @ 001ae12c */
  utils::CFPromise<mmi::four_g::BasicSimDateInfo>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_2340);
  std::__cxx11::ostringstream::~ostringstream(aoStack_2330);
  std::__cxx11::string::~string(asStack_21b8);
  std::__cxx11::string::~string(asStack_2198);
  std::__cxx11::string::~string(asStack_2178);
  std::__cxx11::stringstream::~stringstream(asStack_2158);
  std::__cxx11::string::~string(asStack_1fc0);
  std::__cxx11::string::~string(asStack_1fa0);
  std::random_device::~random_device(arStack_15b0);
  std::shared_ptr<mmi::utils::CFPromise<mmi::four_g::BasicSimDateInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::four_g::BasicSimDateInfo>> *)a_Stack_228);
  return;
}

