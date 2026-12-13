// 功能：FourGHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::four_g::FourGHandler::onMessageReceived
// address: 0x1b1fe0
// body: available
// range: 0x1b1fe0-0x1b280b inclusive
// range: 0x1b2adc-0x1b2aef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::four_g::FourGHandler::onMessageReceived
          (FourGHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  string *psVar4;
  Message *pMVar5;
  long *plVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined1 *puVar7;
  FourGManagerService *pFVar8;
  code *pcVar9;
  string asStack_3b0 [32];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_390 [16];
  undefined1 local_380;
  int local_378;
  int local_374;
  undefined8 local_370;
  undefined8 uStack_368;
  shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>> asStack_360 [20];
  undefined4 local_34c;
  undefined8 local_348;
  undefined8 uStack_340;
  shared_ptr<mmi::utils::CFFuture<mmi::four_g::MaintainInfo>> asStack_338 [20];
  undefined4 local_324;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_320 [20];
  undefined4 local_30c;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f4;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  string asStack_2d0 [32];
  allocator aaStack_2b0 [8];
  string asStack_2a8 [32];
  allocator aaStack_288 [8];
  string asStack_280 [32];
  allocator aaStack_260 [8];
  string asStack_258 [32];
  allocator aaStack_238 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_230 [16];
  string asStack_220 [32];
  allocator aaStack_200 [8];
  string asStack_1f8 [32];
  allocator aaStack_1d8 [8];
  string asStack_1d0 [32];
  allocator aaStack_1b0 [8];
  string asStack_1a8 [32];
  allocator aaStack_188 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_180 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_170 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_160 [16];
  string asStack_150 [32];
  allocator aaStack_130 [8];
  shared_ptr<mmi::utils::CFFuture<mmi::four_g::MaintainInfo>> asStack_128 [16];
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  shared_ptr<mmi::four_g::MaintainInfo> asStack_f0 [16];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>> asStack_b8 [16];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  shared_ptr<mmi::four_g::BasicSimDateInfo> asStack_80 [16];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  undefined4 local_4;
  
  puVar1 = PTR_DAT_002027d0;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar2 = mmi::utils::Message::what();
  _mmi_vlog(7,puVar1,0x95,"onMessageReceived msg: %d",uVar2);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  if (uVar3 == 4) {
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001b26e0 to 001b26e3 has its CatchHandler @ 001b2a88 */
    std::__cxx11::string::string(asStack_70,"channel",aaStack_50);
                    /* try { // try from 001b26f8 to 001b26fb has its CatchHandler @ 001b2a78 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_70);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001b2730 to 001b2733 has its CatchHandler @ 001b2aac */
    std::__cxx11::string::string(asStack_48,"status",aaStack_28);
                    /* try { // try from 001b2748 to 001b274b has its CatchHandler @ 001b2a9c */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_48);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    if (local_374 == 3) {
      local_380 = local_378 != 0;
      local_20 = 1;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_20);
      this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_390);
      puVar7 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00)
      ;
      *puVar7 = local_380;
      plVar6 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0x20) + 8));
      pcVar9 = *(code **)(*plVar6 + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,a_Stack_390);
                    /* try { // try from 001b27ec to 001b27ef has its CatchHandler @ 001b2ac0 */
      (*pcVar9)(plVar6,4,asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_390
                );
    }
  }
  else if (uVar3 < 5) {
    if (uVar3 == 2) {
      std::__cxx11::string::string(asStack_3b0);
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001b225c to 001b225f has its CatchHandler @ 001b28c4 */
      std::__cxx11::string::string(asStack_220,"client",aaStack_200);
                    /* try { // try from 001b2274 to 001b2277 has its CatchHandler @ 001b28b4 */
      mmi::utils::Message::findString(psVar4,asStack_220);
      std::__cxx11::string::~string(asStack_220);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_200);
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001b22ac to 001b22af has its CatchHandler @ 001b28e4 */
      std::__cxx11::string::string(asStack_1f8,"cmd",aaStack_1d8);
                    /* try { // try from 001b22c4 to 001b22c7 has its CatchHandler @ 001b28d4 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_1f8);
      std::__cxx11::string::~string(asStack_1f8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1d8);
      local_308 = 0;
      uStack_300 = 0;
      pMVar5 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001b2300 to 001b2303 has its CatchHandler @ 001b2904 */
      std::__cxx11::string::string(asStack_1d0,"data",aaStack_1b0);
                    /* try { // try from 001b2318 to 001b231b has its CatchHandler @ 001b28f4 */
      utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar5,asStack_1d0,(shared_ptr *)&local_308);
      std::__cxx11::string::~string(asStack_1d0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001b2350 to 001b2353 has its CatchHandler @ 001b2924 */
      std::__cxx11::string::string(asStack_1a8,"seq",aaStack_188);
                    /* try { // try from 001b2368 to 001b236b has its CatchHandler @ 001b2914 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_1a8);
      std::__cxx11::string::~string(asStack_1a8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_188);
                    /* try { // try from 001b2384 to 001b2387 has its CatchHandler @ 001b2964 */
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
      pFVar8 = *(FourGManagerService **)(this + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_180,(shared_ptr *)&local_308);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_170,asStack_320);
                    /* try { // try from 001b23c4 to 001b23c7 has its CatchHandler @ 001b2934 */
      local_4 = FourGManagerService::onRpcRequest(pFVar8,local_2f4,asStack_180,asStack_170);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_170);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_180);
      plVar6 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0x20) + 8));
      pcVar9 = *(code **)(*plVar6 + 0x38);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_160,asStack_320);
                    /* try { // try from 001b2428 to 001b242b has its CatchHandler @ 001b294c */
      (*pcVar9)(plVar6,asStack_3b0,local_30c,local_4,asStack_160);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_160);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_320);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_308)
      ;
      std::__cxx11::string::~string(asStack_3b0);
    }
    else if (uVar3 < 3) {
      if (uVar3 == 0) {
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001b20b0 to 001b20b3 has its CatchHandler @ 001b281c */
        std::__cxx11::string::string(asStack_2d0,"aid",aaStack_2b0);
                    /* try { // try from 001b20c8 to 001b20cb has its CatchHandler @ 001b280c */
        mmi::utils::Message::findInt32(psVar4,(int *)asStack_2d0);
        std::__cxx11::string::~string(asStack_2d0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_2b0);
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001b2100 to 001b2103 has its CatchHandler @ 001b2840 */
        std::__cxx11::string::string(asStack_2a8,"pid",aaStack_288);
                    /* try { // try from 001b2118 to 001b211b has its CatchHandler @ 001b2830 */
        mmi::utils::Message::findInt32(psVar4,(int *)asStack_2a8);
        std::__cxx11::string::~string(asStack_2a8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_288);
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001b2150 to 001b2153 has its CatchHandler @ 001b2864 */
        std::__cxx11::string::string(asStack_280,"channel",aaStack_260);
                    /* try { // try from 001b2168 to 001b216b has its CatchHandler @ 001b2854 */
        mmi::utils::Message::findInt32(psVar4,(int *)asStack_280);
        std::__cxx11::string::~string(asStack_280);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_260);
        local_2f0 = 0;
        uStack_2e8 = 0;
        pMVar5 = (Message *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001b21a4 to 001b21a7 has its CatchHandler @ 001b2888 */
        std::__cxx11::string::string(asStack_258,"data",aaStack_238);
                    /* try { // try from 001b21bc to 001b21bf has its CatchHandler @ 001b2878 */
        utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (pMVar5,asStack_258,(shared_ptr *)&local_2f0);
        std::__cxx11::string::~string(asStack_258);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
        pFVar8 = *(FourGManagerService **)(this + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_230,(shared_ptr *)&local_2f0);
                    /* try { // try from 001b2214 to 001b2217 has its CatchHandler @ 001b2898 */
        FourGManagerService::onCPProperty(pFVar8,local_2dc,local_2d8,local_2d4,asStack_230);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_230);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   &local_2f0);
      }
    }
    else {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001b2478 to 001b247b has its CatchHandler @ 001b2990 */
      std::__cxx11::string::string(asStack_150,"retryTimes",aaStack_130);
                    /* try { // try from 001b2490 to 001b2493 has its CatchHandler @ 001b2980 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_150);
      std::__cxx11::string::~string(asStack_150);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_130);
      FourGManagerService::getMaintainHttps(*(FourGManagerService **)(this + 0x20));
      pFVar8 = *(FourGManagerService **)(this + 0x20);
      std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::MaintainInfo>>::shared_ptr
                (asStack_128,asStack_338);
                    /* try { // try from 001b24e0 to 001b24e3 has its CatchHandler @ 001b29a4 */
      FourGManagerService::handleMaintainDaysFuture(pFVar8,asStack_128,local_324);
      std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::MaintainInfo>>::~shared_ptr(asStack_128);
      std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::MaintainInfo>>::~shared_ptr(asStack_338);
    }
  }
  else {
    if (uVar3 == 6) {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001b25b0 to 001b25b3 has its CatchHandler @ 001b2a0c */
      std::__cxx11::string::string(asStack_e0,"retryTimes",aaStack_c0);
                    /* try { // try from 001b25c8 to 001b25cb has its CatchHandler @ 001b29fc */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
      FourGManagerService::getBasicHttps(*(FourGManagerService **)(this + 0x20));
      pFVar8 = *(FourGManagerService **)(this + 0x20);
      std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>>::shared_ptr
                (asStack_b8,asStack_360);
                    /* try { // try from 001b2618 to 001b261b has its CatchHandler @ 001b2a20 */
      FourGManagerService::handleBasicSimDateFuture(pFVar8,asStack_b8,local_34c);
      std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>>::~shared_ptr(asStack_b8);
      std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>>::~shared_ptr(asStack_360)
      ;
    }
    else {
      if (uVar3 < 6) {
        local_348 = 0;
        uStack_340 = 0;
        pMVar5 = (Message *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001b2524 to 001b2527 has its CatchHandler @ 001b29d0 */
        std::__cxx11::string::string(asStack_118,"maintain",aaStack_f8);
                    /* try { // try from 001b253c to 001b253f has its CatchHandler @ 001b29c0 */
        utils::Message::findObject<mmi::four_g::MaintainInfo>
                  (pMVar5,asStack_118,(shared_ptr *)&local_348);
        std::__cxx11::string::~string(asStack_118);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
        pFVar8 = *(FourGManagerService **)(this + 0x20);
        std::shared_ptr<mmi::four_g::MaintainInfo>::shared_ptr(asStack_f0,(shared_ptr *)&local_348);
                    /* try { // try from 001b2570 to 001b2573 has its CatchHandler @ 001b29e0 */
        FourGManagerService::onGetMaintainSuccess(pFVar8,asStack_f0);
        std::shared_ptr<mmi::four_g::MaintainInfo>::~shared_ptr(asStack_f0);
        std::shared_ptr<mmi::four_g::MaintainInfo>::~shared_ptr
                  ((shared_ptr<mmi::four_g::MaintainInfo> *)&local_348);
        return;
      }
      if (uVar3 != 7) {
        return;
      }
    }
    local_370 = 0;
    uStack_368 = 0;
    pMVar5 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001b2654 to 001b2657 has its CatchHandler @ 001b2a4c */
    std::__cxx11::string::string(asStack_a8,"basicinfo",aaStack_88);
                    /* try { // try from 001b266c to 001b266f has its CatchHandler @ 001b2a3c */
    utils::Message::findObject<mmi::four_g::BasicSimDateInfo>
              (pMVar5,asStack_a8,(shared_ptr *)&local_370);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
    pFVar8 = *(FourGManagerService **)(this + 0x20);
    std::shared_ptr<mmi::four_g::BasicSimDateInfo>::shared_ptr(asStack_80,(shared_ptr *)&local_370);
                    /* try { // try from 001b26a0 to 001b26a3 has its CatchHandler @ 001b2a5c */
    FourGManagerService::onGetBasicSuccess(pFVar8,asStack_80);
    std::shared_ptr<mmi::four_g::BasicSimDateInfo>::~shared_ptr(asStack_80);
    std::shared_ptr<mmi::four_g::BasicSimDateInfo>::~shared_ptr
              ((shared_ptr<mmi::four_g::BasicSimDateInfo> *)&local_370);
  }
  return;
}

