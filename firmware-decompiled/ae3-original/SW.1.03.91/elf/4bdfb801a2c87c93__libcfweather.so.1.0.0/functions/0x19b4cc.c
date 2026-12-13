// 功能：WeatherManagerService：读取 WeatherViaHttps。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::getWeatherViaHttps
// address: 0x19b4cc
// body: available
// range: 0x19b4cc-0x19bd2f inclusive
// range: 0x19bfb4-0x19bfcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::getWeatherViaHttps(std::shared_ptr<mmi::weather::LocationInfo>)
    */

undefined8
mmi::weather::WeatherManagerService::getWeatherViaHttps
          (undefined8 param_1,long param_2,
          __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  double *pdVar9;
  ostream *poVar10;
  FutureHolder *pFVar11;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar12;
  int extraout_w1;
  long extraout_x1;
  undefined8 uVar13;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2420 [16];
  ostringstream aoStack_2410 [376];
  string asStack_2298 [32];
  string asStack_2278 [32];
  string asStack_2258 [32];
  stringstream asStack_2238 [16];
  ostream aoStack_2228 [376];
  undefined8 local_20b0;
  undefined8 local_20a8;
  string asStack_20a0 [32];
  string asStack_2080 [32];
  string asStack_2060 [32];
  string asStack_2040 [32];
  string asStack_2020 [32];
  uniform_int_distribution<int> auStack_2000 [8];
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  amStack_1ff8 [2504];
  random_device arStack_1630 [5000];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2a8 [16];
  string asStack_298 [32];
  allocator aaStack_278 [8];
  string asStack_270 [32];
  __cxx11 a_Stack_250 [32];
  __cxx11 a_Stack_230 [32];
  undefined8 local_210;
  string asStack_208 [32];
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
  weak_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>> awStack_88 [16];
  int local_78;
  shared_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>> asStack_70 [16];
  function<void(mmi::mmi_error_t)> afStack_60 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>> awStack_40 [16];
  int local_30;
  shared_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>> asStack_28 [20];
  int local_14;
  __cxx11 *local_10;
  int local_8;
  uint local_4;
  
  std::make_shared<mmi::utils::CFPromise<mmi::weather::WeatherInfo>>();
  puVar2 = PTR_s_Weather_001fcdb8;
  puVar5 = (undefined8 *)
           std::
           __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_3);
  uVar13 = *puVar5;
  lVar6 = std::
          __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(param_3);
                    /* try { // try from 0019b544 to 0019b547 has its CatchHandler @ 0019bf9c */
  _mmi_vlog(uVar13,*(undefined8 *)(lVar6 + 8),6,puVar2,0x23a,
            "getWeatherViaHttps with location: %f, %f");
  std::allocator<char>::allocator();
                    /* try { // try from 0019b56c to 0019b56f has its CatchHandler @ 0019bd44 */
  std::__cxx11::string::string(asStack_298,"default",aaStack_278);
                    /* try { // try from 0019b57c to 0019b57f has its CatchHandler @ 0019bd30 */
  std::random_device::random_device(arStack_1630,asStack_298);
  std::__cxx11::string::~string(asStack_298);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_278);
                    /* try { // try from 0019b59c to 0019b5cb has its CatchHandler @ 0019bf8c */
  uVar7 = std::random_device::operator()(arStack_1630);
  std::
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  ::mersenne_twister_engine(amStack_1ff8,uVar7 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_2000,1,1000000);
  local_4 = std::uniform_int_distribution<int>::operator()
                      (auStack_2000,(mersenne_twister_engine *)amStack_1ff8);
  std::__cxx11::string::string(asStack_2020);
  std::__cxx11::string::string(asStack_2040);
  plVar8 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_2 + 0xb8));
                    /* try { // try from 0019b608 to 0019b6e7 has its CatchHandler @ 0019bf74 */
  local_8 = (**(code **)(*plVar8 + 0x30))(plVar8,asStack_2020);
  if ((local_8 == 0) && (cVar3 = std::__cxx11::string::empty(asStack_2020), cVar3 != '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    std::__cxx11::string::operator=(asStack_2040,asStack_2020);
    puVar2 = PTR_s_Weather_001fcdb8;
    uVar13 = std::__cxx11::string::c_str(asStack_2040);
    _mmi_vlog(6,puVar2,0x248,"Using IMEI as tboxNumber: %s",uVar13);
  }
  else {
    std::__cxx11::string::operator=(asStack_2040,"961043061586093");
    puVar2 = PTR_s_Weather_001fcdb8;
    uVar13 = std::__cxx11::string::c_str(asStack_2040);
    _mmi_vlog(3,puVar2,0x24b,"Failed to get IMEI, using default tboxNumber: %s",uVar13);
  }
  mmi::utils::HttpClientUtil::getAk_abi_cxx11_();
                    /* try { // try from 0019b6f0 to 0019b6f3 has its CatchHandler @ 0019bf64 */
  mmi::utils::HttpClientUtil::getSk_abi_cxx11_();
  lVar6 = std::
          __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(param_3);
                    /* try { // try from 0019b70c to 0019b70f has its CatchHandler @ 0019bf54 */
  std::__cxx11::to_string(a_Stack_250,*(double *)(lVar6 + 8));
                    /* try { // try from 0019b72c to 0019b72f has its CatchHandler @ 0019bd80 */
  std::operator+((string *)a_Stack_250,",");
  pdVar9 = (double *)
           std::
           __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_3);
                    /* try { // try from 0019b748 to 0019b74b has its CatchHandler @ 0019bd6c */
  std::__cxx11::to_string(a_Stack_230,*pdVar9);
                    /* try { // try from 0019b764 to 0019b767 has its CatchHandler @ 0019bd58 */
  std::operator+(asStack_270,(string *)a_Stack_230);
  std::__cxx11::string::~string((string *)a_Stack_230);
  std::__cxx11::string::~string(asStack_270);
  std::__cxx11::string::~string((string *)a_Stack_250);
  local_20a8 = std::chrono::_V2::system_clock::now();
  local_20b0 = std::chrono::
               time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
               ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                   *)&local_20a8);
                    /* try { // try from 0019b7a4 to 0019b7d3 has its CatchHandler @ 0019bf44 */
  local_210 = std::chrono::
              duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                        ((duration *)&local_20b0);
  local_10 = (__cxx11 *)
             std::chrono::duration<long,std::ratio<1l,1000l>>::count
                       ((duration<long,std::ratio<1l,1000l>> *)&local_210);
  uVar4 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_2238,uVar4);
                    /* try { // try from 0019b7e4 to 0019b7ff has its CatchHandler @ 0019bf34 */
  poVar10 = std::operator<<(aoStack_2228,"accessKeyId=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_2060);
                    /* try { // try from 0019b810 to 0019b843 has its CatchHandler @ 0019be0c */
  poVar10 = std::operator<<(poVar10,asStack_208);
  poVar10 = std::operator<<(poVar10,"&location=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_20a0);
                    /* try { // try from 0019b854 to 0019b887 has its CatchHandler @ 0019bdf8 */
  poVar10 = std::operator<<(poVar10,asStack_1e8);
  poVar10 = std::operator<<(poVar10,"&signatureNonce=");
  std::__cxx11::to_string((__cxx11 *)(ulong)local_4,extraout_w1);
                    /* try { // try from 0019b89c to 0019b89f has its CatchHandler @ 0019bde4 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1a8);
                    /* try { // try from 0019b8b0 to 0019b8e3 has its CatchHandler @ 0019bdd0 */
  poVar10 = std::operator<<(poVar10,asStack_1c8);
  poVar10 = std::operator<<(poVar10,"&tboxNumber=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_2040);
                    /* try { // try from 0019b8f4 to 0019b927 has its CatchHandler @ 0019bdbc */
  poVar10 = std::operator<<(poVar10,asStack_188);
  poVar10 = std::operator<<(poVar10,"&timestamp=");
  std::__cxx11::to_string(local_10,extraout_x1);
                    /* try { // try from 0019b93c to 0019b93f has its CatchHandler @ 0019bda8 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_148);
                    /* try { // try from 0019b950 to 0019b953 has its CatchHandler @ 0019bd94 */
  std::operator<<(poVar10,asStack_168);
  std::__cxx11::string::~string(asStack_168);
  std::__cxx11::string::~string(asStack_148);
  std::__cxx11::string::~string(asStack_188);
  std::__cxx11::string::~string(asStack_1c8);
  std::__cxx11::string::~string(asStack_1a8);
  std::__cxx11::string::~string(asStack_1e8);
  std::__cxx11::string::~string(asStack_208);
                    /* try { // try from 0019b9b4 to 0019b9b7 has its CatchHandler @ 0019bf34 */
  std::__cxx11::stringstream::str();
                    /* try { // try from 0019b9c8 to 0019b9cb has its CatchHandler @ 0019bf24 */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_2080,asStack_2258);
                    /* try { // try from 0019b9d4 to 0019b9d7 has its CatchHandler @ 0019bf14 */
  mmi::utils::HttpClientUtil::getDomainName_abi_cxx11_();
                    /* try { // try from 0019b9e0 to 0019b9e3 has its CatchHandler @ 0019bf04 */
  std::__cxx11::ostringstream::ostringstream(aoStack_2410,0x10);
                    /* try { // try from 0019b9ec to 0019ba63 has its CatchHandler @ 0019bef4 */
  poVar10 = std::operator<<((ostream *)aoStack_2410,asStack_2298);
  poVar10 = std::operator<<(poVar10,(string *)&DAT_002008b0);
  poVar10 = std::operator<<(poVar10,"?");
  poVar10 = std::operator<<(poVar10,asStack_2258);
  poVar10 = std::operator<<(poVar10,"&signature=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_2278);
                    /* try { // try from 0019ba74 to 0019ba77 has its CatchHandler @ 0019be20 */
  std::operator<<(poVar10,asStack_128);
  std::__cxx11::string::~string(asStack_128);
  puVar2 = PTR_s_Weather_001fcdb8;
                    /* try { // try from 0019baa0 to 0019baa3 has its CatchHandler @ 0019bef4 */
  std::__cxx11::ostringstream::str();
  uVar13 = std::__cxx11::string::c_str(asStack_108);
                    /* try { // try from 0019bad0 to 0019bad3 has its CatchHandler @ 0019be34 */
  _mmi_vlog(6,puVar2,0x269,"getWeatherViaHttps: url=%s",uVar13);
  std::__cxx11::string::~string(asStack_108);
                    /* try { // try from 0019baf0 to 0019baf3 has its CatchHandler @ 0019bef4 */
  std::__cxx11::ostringstream::str();
                    /* try { // try from 0019bb08 to 0019bb0b has its CatchHandler @ 0019be48 */
  mmi::utils::HttpClientUtil::getBinary(asStack_e8,20000);
  std::__cxx11::string::~string(asStack_e8);
                    /* try { // try from 0019bb24 to 0019bb27 has its CatchHandler @ 0019bee4 */
  mmi::utils::defaultFutureHolder();
  pFVar11 = (FutureHolder *)
            std::
            __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_c8);
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::shared_ptr
            (asStack_b8,a_Stack_2420);
                    /* try { // try from 0019bb58 to 0019bb5b has its CatchHandler @ 0019be5c */
  local_14 = utils::FutureHolder::cacheFuture<mmi::utils::HttpResponseBinary>(pFVar11,asStack_b8);
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr(asStack_b8);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_c8);
  pCVar12 = (CFFuture<mmi::utils::HttpResponseBinary> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_2420);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_2a8);
  utils::CFPromise<mmi::weather::WeatherInfo>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,void>(awStack_88,asStack_70);
  local_78 = local_14;
                    /* try { // try from 0019bbd4 to 0019bbd7 has its CatchHandler @ 0019be90 */
  FUN_0019d76c(afStack_a8,awStack_88);
                    /* try { // try from 0019bbe8 to 0019bbeb has its CatchHandler @ 0019be7c */
  utils::CFFuture<mmi::utils::HttpResponseBinary>::onSuccess(pCVar12,afStack_a8);
  std::function<void(mmi::utils::HttpResponseBinary_const&)>::~function(afStack_a8);
  FUN_0019b3d0(awStack_88);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>>::~shared_ptr(asStack_70);
  pCVar12 = (CFFuture<mmi::utils::HttpResponseBinary> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_2420);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_2a8);
  utils::CFPromise<mmi::weather::WeatherInfo>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,void>(awStack_40,asStack_28);
  local_30 = local_14;
                    /* try { // try from 0019bc6c to 0019bc6f has its CatchHandler @ 0019bec4 */
  FUN_0019d7fc(afStack_60,awStack_40);
                    /* try { // try from 0019bc80 to 0019bc83 has its CatchHandler @ 0019beb0 */
  utils::CFFuture<mmi::utils::HttpResponseBinary>::onError(pCVar12,afStack_60);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_60);
  FUN_0019b4ac(awStack_40);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>>::~shared_ptr(asStack_28);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_2a8);
                    /* try { // try from 0019bcb8 to 0019bcbb has its CatchHandler @ 0019bee4 */
  utils::CFPromise<mmi::weather::WeatherInfo>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_2420);
  std::__cxx11::ostringstream::~ostringstream(aoStack_2410);
  std::__cxx11::string::~string(asStack_2298);
  std::__cxx11::string::~string(asStack_2278);
  std::__cxx11::string::~string(asStack_2258);
  std::__cxx11::stringstream::~stringstream(asStack_2238);
  std::__cxx11::string::~string(asStack_20a0);
  std::__cxx11::string::~string(asStack_2080);
  std::__cxx11::string::~string(asStack_2060);
  std::__cxx11::string::~string(asStack_2040);
  std::__cxx11::string::~string(asStack_2020);
  std::random_device::~random_device(arStack_1630);
  std::shared_ptr<mmi::utils::CFPromise<mmi::weather::WeatherInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::weather::WeatherInfo>> *)a_Stack_2a8);
  return param_1;
}

