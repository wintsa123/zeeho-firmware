// 功能：WeatherManagerService：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::onMessageReceived
// address: 0x199e08
// body: available
// range: 0x199e08-0x19a717 inclusive
// range: 0x19a954-0x19a96f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::weather::WeatherManagerService::onMessageReceived
          (WeatherManagerService *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  CFFuture<mmi::weather::LocationInfo> *pCVar5;
  double *pdVar6;
  LocationInfo *pLVar7;
  undefined8 *puVar8;
  long lVar9;
  FutureHolder *pFVar10;
  CFFuture<mmi::weather::WeatherInfo> *pCVar11;
  string *psVar12;
  Message *pMVar13;
  ulong unaff_x22;
  undefined4 unaff_w24;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_32c;
  undefined8 local_328;
  undefined8 uStack_320;
  shared_lock<std::shared_mutex> asStack_318 [20];
  undefined4 local_304;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_300 [16];
  __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2f0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_2e0 [16];
  unique_lock<std::shared_mutex> auStack_2d0 [16];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2b0 [20];
  undefined4 local_29c;
  string asStack_298 [32];
  allocator aaStack_278 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_270 [40];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_248 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::weather::LocationInfo>> asStack_238 [16];
  function<void(mmi::weather::LocationInfo_const&)> afStack_228 [32];
  function<void(mmi::mmi_error_t)> afStack_208 [32];
  string asStack_1e8 [32];
  allocator aaStack_1c8 [8];
  string asStack_1c0 [32];
  allocator aaStack_1a0 [8];
  string asStack_198 [32];
  allocator aaStack_178 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_170 [16];
  shared_ptr<mmi::utils::Message> asStack_160 [16];
  shared_ptr<mmi::weather::LocationInfo> asStack_150 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_140 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::weather::WeatherInfo>> asStack_130 [16];
  function<void(mmi::weather::WeatherInfo_const&)> afStack_120 [32];
  WeatherManagerService *local_100;
  int local_f8;
  shared_ptr<mmi::weather::LocationInfo> asStack_f0 [16];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  function<void(mmi::mmi_error_t)> afStack_b8 [32];
  WeatherManagerService *local_98;
  int local_90;
  undefined4 local_8c;
  shared_ptr<mmi::weather::LocationInfo> asStack_88 [16];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  shared_ptr<mmi::weather::WeatherInfo> asStack_50 [16];
  string asStack_40 [32];
  allocator aaStack_20 [4];
  int local_1c;
  uint local_18;
  char local_11;
  undefined8 local_10;
  char local_1;
  
  puVar2 = PTR_s_Weather_001fcdb8;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  _mmi_vlog(6,puVar2,0x136,"onMessageReceived msg: %d",uVar3);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar4 = mmi::utils::Message::what();
  if (uVar4 != 6) {
    if (6 < uVar4) {
      if (uVar4 == 8) {
        onGetWeatherError(this,0xffff63be);
        return;
      }
      if (uVar4 < 8) {
        onGetWeatherError(this,0xffff63bd);
        return;
      }
      if (uVar4 == 9) {
        psVar12 = (string *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 0019a6d4 to 0019a6d7 has its CatchHandler @ 0019a940 */
        std::__cxx11::string::string(asStack_40,"code",aaStack_20);
                    /* try { // try from 0019a6ec to 0019a6ef has its CatchHandler @ 0019a930 */
        mmi::utils::Message::findInt32(psVar12,(int *)asStack_40);
        std::__cxx11::string::~string(asStack_40);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
        showDisasterAlarm(this,local_32c);
        return;
      }
      return;
    }
    if (uVar4 == 4) {
      local_328 = 0;
      uStack_320 = 0;
      pMVar13 = (Message *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0019a650 to 0019a653 has its CatchHandler @ 0019a904 */
      std::__cxx11::string::string(asStack_78,"weather",aaStack_58);
                    /* try { // try from 0019a668 to 0019a66b has its CatchHandler @ 0019a8f4 */
      utils::Message::findObject<mmi::weather::WeatherInfo>
                (pMVar13,asStack_78,(shared_ptr *)&local_328);
      std::__cxx11::string::~string(asStack_78);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
      std::shared_ptr<mmi::weather::WeatherInfo>::shared_ptr(asStack_50,(shared_ptr *)&local_328);
                    /* try { // try from 0019a694 to 0019a697 has its CatchHandler @ 0019a914 */
      onGetWeatherSuccess(this,asStack_50);
      std::shared_ptr<mmi::weather::WeatherInfo>::~shared_ptr(asStack_50);
      std::shared_ptr<mmi::weather::WeatherInfo>::~shared_ptr
                ((shared_ptr<mmi::weather::WeatherInfo> *)&local_328);
      return;
    }
    if (4 < uVar4) {
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00199ee0 to 00199ee3 has its CatchHandler @ 0019a728 */
      std::__cxx11::string::string(asStack_298,"retryTimes",aaStack_278);
                    /* try { // try from 00199ef8 to 00199efb has its CatchHandler @ 0019a718 */
      mmi::utils::Message::findInt32(psVar12,(int *)asStack_298);
      std::__cxx11::string::~string(asStack_298);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_278);
      FUN_0019d49c(afStack_270,unaff_w24);
                    /* try { // try from 00199f2c to 00199f2f has its CatchHandler @ 0019a73c */
      mmi::utils::BaseService::removeMessages(this,5,afStack_270);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_270);
      getLocationViaCp();
                    /* try { // try from 00199f50 to 00199f53 has its CatchHandler @ 0019a788 */
      mmi::utils::defaultFutureHolder();
      pFVar10 = (FutureHolder *)
                std::
                __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_248);
      std::shared_ptr<mmi::utils::CFFuture<mmi::weather::LocationInfo>>::shared_ptr
                (asStack_238,a_Stack_2b0);
                    /* try { // try from 00199f78 to 00199f7b has its CatchHandler @ 0019a750 */
      local_18 = utils::FutureHolder::cacheFuture<mmi::weather::LocationInfo>(pFVar10,asStack_238);
      std::shared_ptr<mmi::utils::CFFuture<mmi::weather::LocationInfo>>::~shared_ptr(asStack_238);
      std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_248);
      pCVar5 = (CFFuture<mmi::weather::LocationInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_2b0);
                    /* try { // try from 00199fb4 to 00199fb7 has its CatchHandler @ 0019a788 */
      FUN_0019d52c(afStack_228,this,unaff_x22 & 0xffffffff00000000 | (ulong)local_18);
                    /* try { // try from 00199fc4 to 00199fc7 has its CatchHandler @ 0019a768 */
      utils::CFFuture<mmi::weather::LocationInfo>::onSuccess(pCVar5,afStack_228);
      std::function<void(mmi::weather::LocationInfo_const&)>::~function(afStack_228);
      pCVar5 = (CFFuture<mmi::weather::LocationInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_2b0);
                    /* try { // try from 00199ffc to 00199fff has its CatchHandler @ 0019a788 */
      FUN_0019d5bc(afStack_208,this,CONCAT44(local_29c,local_18));
                    /* try { // try from 0019a00c to 0019a00f has its CatchHandler @ 0019a778 */
      utils::CFFuture<mmi::weather::LocationInfo>::onError(pCVar5,afStack_208);
      std::function<void(mmi::mmi_error_t)>::~function(afStack_208);
      std::shared_ptr<mmi::utils::CFFuture<mmi::weather::LocationInfo>>::~shared_ptr
                ((shared_ptr<mmi::utils::CFFuture<mmi::weather::LocationInfo>> *)a_Stack_2b0);
      return;
    }
    if (uVar4 == 3) {
      std::make_shared<mmi::weather::LocationInfo>();
                    /* try { // try from 0019a3f0 to 0019a46f has its CatchHandler @ 0019a8e0 */
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_318,(shared_mutex *)(this + 200));
      puVar8 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*(a_Stack_2f0);
      uVar15 = *(undefined8 *)(this + 0x1b8);
      *puVar8 = *(undefined8 *)(this + 0x1b0);
      puVar8[1] = uVar15;
      puVar8[2] = *(undefined8 *)(this + 0x1c0);
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_318);
      puVar2 = PTR_s_Weather_001fcdb8;
      puVar8 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_2f0);
      uVar15 = *puVar8;
      lVar9 = std::
              __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_2f0);
      _mmi_vlog(uVar15,*(undefined8 *)(lVar9 + 8),6,puVar2,400,
                "Fetching weather with cached location: lat=%f, lon=%f");
      std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_150,a_Stack_2f0);
                    /* try { // try from 0019a490 to 0019a493 has its CatchHandler @ 0019a848 */
      getWeatherViaHttps(a_Stack_300,this,asStack_150);
      std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_150);
                    /* try { // try from 0019a4a4 to 0019a4a7 has its CatchHandler @ 0019a8d0 */
      mmi::utils::defaultFutureHolder();
      pFVar10 = (FutureHolder *)
                std::
                __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_140);
      std::shared_ptr<mmi::utils::CFFuture<mmi::weather::WeatherInfo>>::shared_ptr
                (asStack_130,a_Stack_300);
                    /* try { // try from 0019a4cc to 0019a4cf has its CatchHandler @ 0019a858 */
      local_1c = utils::FutureHolder::cacheFuture<mmi::weather::WeatherInfo>(pFVar10,asStack_130);
      std::shared_ptr<mmi::utils::CFFuture<mmi::weather::WeatherInfo>>::~shared_ptr(asStack_130);
      std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_140);
      pCVar11 = (CFFuture<mmi::weather::WeatherInfo> *)
                std::
                __shared_ptr_access<mmi::utils::CFFuture<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_300);
      local_f8 = local_1c;
      local_100 = this;
      std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_f0,a_Stack_2f0);
                    /* try { // try from 0019a518 to 0019a51b has its CatchHandler @ 0019a880 */
      FUN_0019d64c(afStack_120,&local_100);
                    /* try { // try from 0019a528 to 0019a52b has its CatchHandler @ 0019a870 */
      utils::CFFuture<mmi::weather::WeatherInfo>::onSuccess(pCVar11,afStack_120);
      std::function<void(mmi::weather::WeatherInfo_const&)>::~function(afStack_120);
      FUN_0019993c(&local_100);
      local_304 = 0;
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0019a564 to 0019a567 has its CatchHandler @ 0019a8a0 */
      std::__cxx11::string::string(asStack_e0,"retryTimes",aaStack_c0);
                    /* try { // try from 0019a57c to 0019a57f has its CatchHandler @ 0019a890 */
      mmi::utils::Message::findInt32(psVar12,(int *)asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
      pCVar11 = (CFFuture<mmi::weather::WeatherInfo> *)
                std::
                __shared_ptr_access<mmi::utils::CFFuture<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_300);
      local_90 = local_1c;
      local_8c = local_304;
      local_98 = this;
      std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_88,a_Stack_2f0);
                    /* try { // try from 0019a5cc to 0019a5cf has its CatchHandler @ 0019a8c0 */
      FUN_0019d6dc(afStack_b8,&local_98);
                    /* try { // try from 0019a5dc to 0019a5df has its CatchHandler @ 0019a8b0 */
      utils::CFFuture<mmi::weather::WeatherInfo>::onError(pCVar11,afStack_b8);
      std::function<void(mmi::mmi_error_t)>::~function(afStack_b8);
      FUN_00199de4(&local_98);
      std::shared_ptr<mmi::utils::CFFuture<mmi::weather::WeatherInfo>>::~shared_ptr
                ((shared_ptr<mmi::utils::CFFuture<mmi::weather::WeatherInfo>> *)a_Stack_300);
      std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr
                ((shared_ptr<mmi::weather::LocationInfo> *)a_Stack_2f0);
      return;
    }
    return;
  }
  local_2c0 = 0;
  uStack_2b8 = 0;
  pMVar13 = (Message *)
            std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 0019a050 to 0019a053 has its CatchHandler @ 0019a7ac */
  std::__cxx11::string::string(asStack_1e8,"location",aaStack_1c8);
                    /* try { // try from 0019a068 to 0019a06b has its CatchHandler @ 0019a79c */
  utils::Message::findObject<mmi::weather::LocationInfo>
            (pMVar13,asStack_1e8,(shared_ptr *)&local_2c0);
  std::__cxx11::string::~string(asStack_1e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
  puVar2 = PTR_s_Weather_001fcdb8;
  puVar8 = (undefined8 *)
           std::
           __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)&local_2c0);
  uVar15 = *puVar8;
  lVar9 = std::
          __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)&local_2c0);
  uVar16 = *(undefined8 *)(lVar9 + 8);
  lVar9 = std::
          __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)&local_2c0);
                    /* try { // try from 0019a0d4 to 0019a0ff has its CatchHandler @ 0019a834 */
  _mmi_vlog(uVar15,uVar16,(double)*(float *)(lVar9 + 0x10),6,puVar2,0x167,
            "Got location: latitude: %f, longitude: %f, altitude: %f");
  local_1 = '\0';
  lVar9 = std::
          __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)&local_2c0);
  if (*(char *)(lVar9 + 0x14) == '\0') goto LAB_0019a298;
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_2d0,(shared_mutex *)(this + 200));
  local_10 = 0x3f50624dd2f1a9fc;
  pdVar6 = (double *)
           std::
           __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)&local_2c0);
  dVar14 = (double)std::abs(*pdVar6);
  if (0.001 <= dVar14) {
LAB_0019a188:
    local_11 = '\x01';
  }
  else {
    lVar9 = std::
            __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&local_2c0);
    dVar14 = (double)std::abs(*(double *)(lVar9 + 8));
    if (0.001 <= dVar14) goto LAB_0019a188;
    local_11 = '\0';
  }
  if (local_11 == '\0') {
    _mmi_vlog(4,PTR_s_Weather_001fcdb8,0x17a,
              "Received invalid location (near zero), not updating cache");
  }
  else {
    pdVar6 = (double *)
             std::
             __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)&local_2c0);
    dVar14 = (double)std::abs(*pdVar6 - *(double *)(this + 0x1b0));
    if (0.0001 <= dVar14) {
LAB_0019a20c:
      bVar1 = true;
    }
    else {
      lVar9 = std::
              __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)&local_2c0);
      dVar14 = (double)std::abs(*(double *)(lVar9 + 8) - *(double *)(this + 0x1b8));
      if (0.0001 <= dVar14) goto LAB_0019a20c;
      bVar1 = false;
    }
    if (bVar1) {
      puVar8 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)&local_2c0);
      uVar15 = puVar8[1];
      *(undefined8 *)(this + 0x1b0) = *puVar8;
      *(undefined8 *)(this + 0x1b8) = uVar15;
      *(undefined8 *)(this + 0x1c0) = puVar8[2];
      local_1 = '\x01';
      pLVar7 = (LocationInfo *)
               std::
               __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*((__shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)&local_2c0);
                    /* try { // try from 0019a264 to 0019a28f has its CatchHandler @ 0019a7bc */
      saveLocationToStorage(this,pLVar7);
    }
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_2d0);
LAB_0019a298:
  if (local_1 != '\0') {
                    /* try { // try from 0019a2c4 to 0019a2d3 has its CatchHandler @ 0019a834 */
    _mmi_vlog(6,PTR_s_Weather_001fcdb8,0x17e,"Location changed, refresh weather");
    std::make_shared<mmi::utils::Message>();
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_2e0);
                    /* try { // try from 0019a2e0 to 0019a2e3 has its CatchHandler @ 0019a824 */
    mmi::utils::Message::setWhat(uVar4);
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_2e0);
    std::allocator<char>::allocator();
                    /* try { // try from 0019a308 to 0019a30b has its CatchHandler @ 0019a7dc */
    std::__cxx11::string::string(asStack_1c0,"retryTimes",aaStack_1a0);
                    /* try { // try from 0019a31c to 0019a31f has its CatchHandler @ 0019a7cc */
    mmi::utils::Message::setInt32(psVar12,(int)asStack_1c0);
    std::__cxx11::string::~string(asStack_1c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1a0);
    pMVar13 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_2e0);
    std::allocator<char>::allocator();
                    /* try { // try from 0019a354 to 0019a357 has its CatchHandler @ 0019a804 */
    std::__cxx11::string::string(asStack_198,"location",aaStack_178);
    std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_170,(shared_ptr *)&local_2c0);
                    /* try { // try from 0019a378 to 0019a37b has its CatchHandler @ 0019a7ec */
    utils::Message::setObject<mmi::weather::LocationInfo>(pMVar13,asStack_198,asStack_170);
    std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_170);
    std::__cxx11::string::~string(asStack_198);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_160,a_Stack_2e0);
                    /* try { // try from 0019a3b4 to 0019a3b7 has its CatchHandler @ 0019a814 */
    mmi::utils::BaseService::postMsg(this,asStack_160,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_160);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_2e0);
  }
  std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr
            ((shared_ptr<mmi::weather::LocationInfo> *)&local_2c0);
  return;
}

