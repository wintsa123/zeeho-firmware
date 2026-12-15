// 功能：CpLoopHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::cp::CpLoopHandler::onMessageReceived
// address: 0x1f7eb8
// body: available
// range: 0x1f7eb8-0x1f887b inclusive
// range: 0x1f8b64-0x1f8b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpLoopHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::cp::CpLoopHandler::onMessageReceived
          (CpLoopHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  string *psVar12;
  Message *pMVar13;
  long *plVar14;
  CpManagerService *pCVar15;
  code *pcVar16;
  string asStack_3c8 [32];
  shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> asStack_3a8 [23];
  char local_391;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_390 [20];
  undefined4 local_37c;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined4 local_364;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_360 [16];
  undefined8 local_350;
  undefined8 local_348;
  __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_340 [20];
  undefined4 local_32c;
  int local_328;
  undefined4 local_324;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined4 local_310;
  undefined4 local_30c;
  string asStack_308 [32];
  allocator aaStack_2e8 [8];
  string asStack_2e0 [32];
  string asStack_2c0 [32];
  allocator aaStack_2a0 [8];
  string asStack_298 [32];
  allocator aaStack_278 [8];
  string asStack_270 [32];
  allocator aaStack_250 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_248 [16];
  string asStack_238 [32];
  allocator aaStack_218 [8];
  string asStack_210 [32];
  allocator aaStack_1f0 [8];
  string asStack_1e8 [32];
  allocator aaStack_1c8 [8];
  string asStack_1c0 [32];
  allocator aaStack_1a0 [8];
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  string asStack_180 [32];
  allocator aaStack_160 [8];
  shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>> asStack_158 [16];
  shared_ptr<mmi::utils::Handler> asStack_148 [16];
  string asStack_138 [32];
  allocator aaStack_118 [8];
  string asStack_110 [32];
  allocator aaStack_f0 [8];
  string asStack_e8 [32];
  allocator aaStack_c8 [8];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_98 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_88 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> asStack_18 [20];
  undefined4 local_4;
  
  puVar1 = PTR_s_CpService_0027f3c0;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar4 = mmi::utils::Message::what();
  _mmi_vlog(7,puVar1,0x9a,"onMessageReceived: %d",uVar4);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar5 = mmi::utils::Message::what();
  if (uVar5 == 6) {
    std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_3a8);
    pMVar13 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f87a8 to 001f87ab has its CatchHandler @ 001f8b10 */
    std::__cxx11::string::string(asStack_68,"propertyIds",aaStack_48);
                    /* try { // try from 001f87c0 to 001f87c3 has its CatchHandler @ 001f8b00 */
    utils::Message::findObject<std::vector<unsigned_int,std::allocator<unsigned_int>>>
              (pMVar13,asStack_68,asStack_3a8);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    std::__cxx11::string::string(asStack_3c8);
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f8800 to 001f8803 has its CatchHandler @ 001f8b30 */
    std::__cxx11::string::string(asStack_40,"client",aaStack_20);
                    /* try { // try from 001f8818 to 001f881b has its CatchHandler @ 001f8b20 */
    mmi::utils::Message::findString(psVar12,asStack_40);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    pCVar15 = *(CpManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::shared_ptr
              (asStack_18,asStack_3a8);
                    /* try { // try from 001f8854 to 001f8857 has its CatchHandler @ 001f8b40 */
    CpManagerService::notifyCachedPids(pCVar15,asStack_3c8,asStack_18);
    std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr(asStack_18)
    ;
    std::__cxx11::string::~string(asStack_3c8);
    std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr
              (asStack_3a8);
  }
  else if (uVar5 < 7) {
    if (uVar5 == 1) {
      std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
      shared_ptr((_func_decltype_nullptr *)a_Stack_340);
      pMVar13 = (Message *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001f82dc to 001f82df has its CatchHandler @ 001f89c0 */
      std::__cxx11::string::string(asStack_1c0,"channels",aaStack_1a0);
                    /* try { // try from 001f82f4 to 001f82f7 has its CatchHandler @ 001f89b0 */
      utils::Message::findObject<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                (pMVar13,asStack_1c0,a_Stack_340);
      std::__cxx11::string::~string(asStack_1c0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1a0);
      pvVar7 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
               std::
               __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_340);
      local_348 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin(pvVar7);
      while( true ) {
        pvVar7 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                 std::
                 __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_340);
        local_198 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end(pvVar7);
        bVar2 = __gnu_cxx::operator!=
                          ((__normal_iterator *)&local_348,(__normal_iterator *)&local_198);
        if (!bVar2) break;
        uVar8 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin
                          ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                           (*(long *)(this + 0x20) + 0x70));
        uVar9 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                          ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                           (*(long *)(this + 0x20) + 0x70));
        uVar10 = __gnu_cxx::
                 __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                 ::operator*((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                              *)&local_348);
                    /* try { // try from 001f837c to 001f83fb has its CatchHandler @ 001f89d0 */
        local_350 = std::
                    find<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>,cfcp_adv_channel_t>
                              (uVar8,uVar9,uVar10);
        local_190 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                              ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                               (*(long *)(this + 0x20) + 0x70));
        bVar2 = __gnu_cxx::operator!=
                          ((__normal_iterator *)&local_350,(__normal_iterator *)&local_190);
        if (bVar2) {
          pvVar7 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                   std::
                   __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_340);
          __gnu_cxx::
          __normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
          ::__normal_iterator<cfcp_adv_channel_t*>
                    ((__normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                      *)&local_188,(__normal_iterator *)&local_348);
          local_348 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::erase
                                (pvVar7,local_188);
        }
        else {
          pCVar15 = *(CpManagerService **)(this + 0x20);
          puVar11 = (undefined4 *)
                    __gnu_cxx::
                    __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                    ::operator*((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                                 *)&local_348);
          CpManagerService::sendBootDone(pCVar15,*puVar11);
          __gnu_cxx::
          __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
          ::operator++((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                        *)&local_348,0);
        }
      }
      pvVar7 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
               std::
               __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_340);
      cVar3 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::empty(pvVar7);
      if (cVar3 != '\x01') {
                    /* try { // try from 001f8434 to 001f8437 has its CatchHandler @ 001f8a20 */
        std::make_shared<mmi::utils::Message>();
        uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_360);
                    /* try { // try from 001f8444 to 001f8447 has its CatchHandler @ 001f8a10 */
        mmi::utils::Message::setWhat(uVar5);
        pMVar13 = (Message *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_360);
        std::allocator<char>::allocator();
                    /* try { // try from 001f846c to 001f846f has its CatchHandler @ 001f89f0 */
        std::__cxx11::string::string(asStack_180,"channels",aaStack_160);
        std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
        shared_ptr(asStack_158,a_Stack_340);
                    /* try { // try from 001f8490 to 001f8493 has its CatchHandler @ 001f89d8 */
        utils::Message::
        setObject<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                  (pMVar13,asStack_180,asStack_158);
        std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
        ~shared_ptr(asStack_158);
        std::__cxx11::string::~string(asStack_180);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
        uVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_360);
        std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
        operator->(param_2);
                    /* try { // try from 001f84d0 to 001f84d3 has its CatchHandler @ 001f8a10 */
        mmi::utils::Message::target();
                    /* try { // try from 001f84e0 to 001f84e3 has its CatchHandler @ 001f8a00 */
        mmi::utils::Message::setTarget(uVar8,asStack_148);
        std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_148);
        lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_360);
                    /* try { // try from 001f84f8 to 001f84fb has its CatchHandler @ 001f8a10 */
        mmi::utils::Message::post(lVar6);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_360);
      }
      std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
      ~shared_ptr((shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>> *)
                  a_Stack_340);
    }
    else if (uVar5 == 0) {
      CpManagerService::sendHeartbeat(*(CpManagerService **)(this + 0x20));
      lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
      mmi::utils::Message::post(lVar6);
    }
    else if (uVar5 == 3) {
      CpManagerService::controlRpc(*(CpManagerService **)(this + 0x20),true);
    }
    else if (uVar5 == 5) {
      std::__cxx11::string::string(asStack_3c8);
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001f8554 to 001f8557 has its CatchHandler @ 001f8a44 */
      std::__cxx11::string::string(asStack_138,"client",aaStack_118);
                    /* try { // try from 001f856c to 001f856f has its CatchHandler @ 001f8a34 */
      mmi::utils::Message::findString(psVar12,asStack_138);
      std::__cxx11::string::~string(asStack_138);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001f85a4 to 001f85a7 has its CatchHandler @ 001f8a64 */
      std::__cxx11::string::string(asStack_110,"cmd",aaStack_f0);
                    /* try { // try from 001f85bc to 001f85bf has its CatchHandler @ 001f8a54 */
      mmi::utils::Message::findInt32(psVar12,(int *)asStack_110);
      std::__cxx11::string::~string(asStack_110);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
      local_378 = 0;
      uStack_370 = 0;
      pMVar13 = (Message *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001f85f8 to 001f85fb has its CatchHandler @ 001f8a84 */
      std::__cxx11::string::string(asStack_e8,"data",aaStack_c8);
                    /* try { // try from 001f8610 to 001f8613 has its CatchHandler @ 001f8a74 */
      utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar13,asStack_e8,(shared_ptr *)&local_378);
      std::__cxx11::string::~string(asStack_e8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001f8648 to 001f864b has its CatchHandler @ 001f8aa4 */
      std::__cxx11::string::string(asStack_c0,"seq",aaStack_a0);
                    /* try { // try from 001f8660 to 001f8663 has its CatchHandler @ 001f8a94 */
      mmi::utils::Message::findInt32(psVar12,(int *)asStack_c0);
      std::__cxx11::string::~string(asStack_c0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
                    /* try { // try from 001f867c to 001f867f has its CatchHandler @ 001f8ae4 */
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
      uVar4 = local_37c;
      local_391 = '\x01';
      pCVar15 = *(CpManagerService **)(this + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_98,(shared_ptr *)&local_378);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_88,asStack_390);
                    /* try { // try from 001f86dc to 001f86df has its CatchHandler @ 001f8ab4 */
      local_4 = CpManagerService::onRpcRequest
                          (pCVar15,asStack_3c8,uVar4,local_364,asStack_98,asStack_88,&local_391);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_88);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_98);
      if (local_391 != '\0') {
        plVar14 = (long *)std::
                          __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(*(long *)(this + 0x20) + 0x10));
        pcVar16 = *(code **)(*plVar14 + 0x38);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_78,asStack_390);
                    /* try { // try from 001f874c to 001f874f has its CatchHandler @ 001f8acc */
        (*pcVar16)(plVar14,asStack_3c8,local_37c,local_4,asStack_78);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_78);
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_390);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_378)
      ;
      std::__cxx11::string::~string(asStack_3c8);
    }
  }
  else if (uVar5 == 8) {
    std::__cxx11::string::string(asStack_3c8);
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f7fa0 to 001f7fa3 has its CatchHandler @ 001f888c */
    std::__cxx11::string::string(asStack_308,"client",aaStack_2e8);
                    /* try { // try from 001f7fb8 to 001f7fbb has its CatchHandler @ 001f887c */
    mmi::utils::Message::findString(psVar12,asStack_308);
    std::__cxx11::string::~string(asStack_308);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2e8);
    pCVar15 = *(CpManagerService **)(this + 0x20);
                    /* try { // try from 001f7fdc to 001f7fdf has its CatchHandler @ 001f88ac */
    std::__cxx11::string::string(asStack_2e0,asStack_3c8);
                    /* try { // try from 001f7fec to 001f7fef has its CatchHandler @ 001f889c */
    CpManagerService::notifyClientChannelStatus(pCVar15,asStack_2e0);
    std::__cxx11::string::~string(asStack_2e0);
    std::__cxx11::string::~string(asStack_3c8);
  }
  else if (uVar5 < 8) {
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f802c to 001f802f has its CatchHandler @ 001f88d0 */
    std::__cxx11::string::string(asStack_2c0,"pid",aaStack_2a0);
                    /* try { // try from 001f8044 to 001f8047 has its CatchHandler @ 001f88c0 */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_2c0);
    std::__cxx11::string::~string(asStack_2c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2a0);
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f807c to 001f807f has its CatchHandler @ 001f88f4 */
    std::__cxx11::string::string(asStack_298,"channel",aaStack_278);
                    /* try { // try from 001f8094 to 001f8097 has its CatchHandler @ 001f88e4 */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_298);
    std::__cxx11::string::~string(asStack_298);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_278);
    local_320 = 0;
    uStack_318 = 0;
    pMVar13 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f80d0 to 001f80d3 has its CatchHandler @ 001f8918 */
    std::__cxx11::string::string(asStack_270,"data",aaStack_250);
                    /* try { // try from 001f80e8 to 001f80eb has its CatchHandler @ 001f8908 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar13,asStack_270,(shared_ptr *)&local_320);
    std::__cxx11::string::~string(asStack_270);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_250);
    pCVar15 = *(CpManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_248,(shared_ptr *)&local_320);
                    /* try { // try from 001f8134 to 001f8137 has its CatchHandler @ 001f8928 */
    CpManagerService::onChannelProperty(pCVar15,local_310,local_30c,asStack_248);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_248);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_320);
  }
  else if (uVar5 == 9) {
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f8174 to 001f8177 has its CatchHandler @ 001f8954 */
    std::__cxx11::string::string(asStack_238,"channel",aaStack_218);
                    /* try { // try from 001f818c to 001f818f has its CatchHandler @ 001f8944 */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_238);
    std::__cxx11::string::~string(asStack_238);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_218);
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f81c4 to 001f81c7 has its CatchHandler @ 001f8978 */
    std::__cxx11::string::string(asStack_210,"connected",aaStack_1f0);
                    /* try { // try from 001f81dc to 001f81df has its CatchHandler @ 001f8968 */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_210);
    std::__cxx11::string::~string(asStack_210);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1f0);
    CpManagerService::updateChannelConnectionStatus
              (*(CpManagerService **)(this + 0x20),local_324,local_328 != 0);
  }
  else if (uVar5 == 10) {
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001f8248 to 001f824b has its CatchHandler @ 001f899c */
    std::__cxx11::string::string(asStack_1e8,"channel",aaStack_1c8);
                    /* try { // try from 001f8260 to 001f8263 has its CatchHandler @ 001f898c */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_1e8);
    std::__cxx11::string::~string(asStack_1e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
    CpManagerService::onChannelWriteError(*(CpManagerService **)(this + 0x20),local_32c);
  }
  return;
}

