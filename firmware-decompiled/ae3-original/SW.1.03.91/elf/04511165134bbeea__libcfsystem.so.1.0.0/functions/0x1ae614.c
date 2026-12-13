// 功能：SystemHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::system::SystemHandler::onMessageReceived
// address: 0x1ae614
// body: available
// range: 0x1ae614-0x1af47f inclusive
// range: 0x1af930-0x1af943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::system::SystemHandler::onMessageReceived
          (SystemHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  string *psVar4;
  Message *pMVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  SystemManagerService *pSVar9;
  code *pcVar10;
  string asStack_600 [36];
  int local_5dc;
  int local_5d8;
  undefined4 local_5d4;
  int local_5d0;
  int local_5cc;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  int local_5b4;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_5b0 [20];
  undefined4 local_59c;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined4 local_584;
  int local_580;
  int local_57c;
  int local_578;
  uint local_574;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  string asStack_550 [32];
  allocator aaStack_530 [8];
  string asStack_528 [32];
  allocator aaStack_508 [8];
  string asStack_500 [32];
  allocator aaStack_4e0 [8];
  string asStack_4d8 [32];
  allocator aaStack_4b8 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_4b0 [16];
  string asStack_4a0 [32];
  allocator aaStack_480 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_478 [32];
  string asStack_458 [32];
  allocator aaStack_438 [8];
  string asStack_430 [32];
  allocator aaStack_410 [8];
  string asStack_408 [32];
  allocator aaStack_3e8 [8];
  string asStack_3e0 [32];
  allocator aaStack_3c0 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_3b8 [32];
  string asStack_398 [32];
  allocator aaStack_378 [8];
  string asStack_370 [32];
  allocator aaStack_350 [8];
  string asStack_348 [32];
  allocator aaStack_328 [8];
  string asStack_320 [32];
  allocator aaStack_300 [8];
  string asStack_2f8 [32];
  allocator aaStack_2d8 [8];
  string asStack_2d0 [32];
  allocator aaStack_2b0 [8];
  string asStack_2a8 [32];
  allocator aaStack_288 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_280 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_270 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_260 [16];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_250 [32];
  string asStack_230 [32];
  allocator aaStack_210 [8];
  string asStack_208 [32];
  allocator aaStack_1e8 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_1e0 [32];
  string asStack_1c0 [32];
  allocator aaStack_1a0 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_198 [16];
  string asStack_188 [32];
  allocator aaStack_168 [8];
  string asStack_160 [32];
  allocator aaStack_140 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_138 [32];
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_78 [32];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  undefined4 local_8;
  char local_3;
  char local_2;
  char local_1;
  
  puVar1 = PTR_s_SystemService_001f6028;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar2 = mmi::utils::Message::what();
  _mmi_vlog(7,puVar1,0xa2,"onMessageReceived: what=%d",uVar2);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  if (uVar3 == 0xc) {
    std::__cxx11::string::string(asStack_600);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001aec7c to 001aec7f has its CatchHandler @ 001af680 */
    std::__cxx11::string::string(asStack_320,"client",aaStack_300);
                    /* try { // try from 001aec94 to 001aec97 has its CatchHandler @ 001af670 */
    mmi::utils::Message::findString(psVar4,asStack_320);
    std::__cxx11::string::~string(asStack_320);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_300);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001aeccc to 001aeccf has its CatchHandler @ 001af6a0 */
    std::__cxx11::string::string(asStack_2f8,"cmd",aaStack_2d8);
                    /* try { // try from 001aece4 to 001aece7 has its CatchHandler @ 001af690 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_2f8);
    std::__cxx11::string::~string(asStack_2f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2d8);
    local_598 = 0;
    uStack_590 = 0;
    pMVar5 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001aed20 to 001aed23 has its CatchHandler @ 001af6c0 */
    std::__cxx11::string::string(asStack_2d0,"data",aaStack_2b0);
                    /* try { // try from 001aed38 to 001aed3b has its CatchHandler @ 001af6b0 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar5,asStack_2d0,(shared_ptr *)&local_598);
    std::__cxx11::string::~string(asStack_2d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2b0);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001aed70 to 001aed73 has its CatchHandler @ 001af6e0 */
    std::__cxx11::string::string(asStack_2a8,"seq",aaStack_288);
                    /* try { // try from 001aed88 to 001aed8b has its CatchHandler @ 001af6d0 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_2a8);
    std::__cxx11::string::~string(asStack_2a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_288);
                    /* try { // try from 001aeda4 to 001aeda7 has its CatchHandler @ 001af720 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    pSVar9 = *(SystemManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_280,(shared_ptr *)&local_598);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_270,asStack_5b0);
                    /* try { // try from 001aede4 to 001aede7 has its CatchHandler @ 001af6f0 */
    local_8 = SystemManagerService::onRpcRequest(pSVar9,local_584,asStack_280,asStack_270);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_270);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_280);
    plVar8 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(this + 0x20) + 0x50));
    pcVar10 = *(code **)(*plVar8 + 0x38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_260,asStack_5b0);
                    /* try { // try from 001aee48 to 001aee4b has its CatchHandler @ 001af708 */
    (*pcVar10)(plVar8,asStack_600,local_59c,local_8,asStack_260);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_260);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_5b0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_598);
    std::__cxx11::string::~string(asStack_600);
  }
  else if (uVar3 < 0xd) {
    if (uVar3 == 9) {
      SystemManagerService::judgeUsbMode();
    }
    else if (uVar3 < 10) {
      if ((uVar3 == 0) && (*(long *)(this + 0x20) != 0)) {
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001ae724 to 001ae727 has its CatchHandler @ 001af490 */
        std::__cxx11::string::string(asStack_550,"aid",aaStack_530);
                    /* try { // try from 001ae73c to 001ae73f has its CatchHandler @ 001af480 */
        mmi::utils::Message::findInt32(psVar4,(int *)asStack_550);
        std::__cxx11::string::~string(asStack_550);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_530);
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001ae774 to 001ae777 has its CatchHandler @ 001af4b4 */
        std::__cxx11::string::string(asStack_528,"pid",aaStack_508);
                    /* try { // try from 001ae78c to 001ae78f has its CatchHandler @ 001af4a4 */
        mmi::utils::Message::findInt32(psVar4,(int *)asStack_528);
        std::__cxx11::string::~string(asStack_528);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_508);
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001ae7c4 to 001ae7c7 has its CatchHandler @ 001af4d8 */
        std::__cxx11::string::string(asStack_500,"channel",aaStack_4e0);
                    /* try { // try from 001ae7dc to 001ae7df has its CatchHandler @ 001af4c8 */
        mmi::utils::Message::findInt32(psVar4,(int *)asStack_500);
        std::__cxx11::string::~string(asStack_500);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_4e0);
        local_570 = 0;
        uStack_568 = 0;
        pMVar5 = (Message *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001ae818 to 001ae81b has its CatchHandler @ 001af4fc */
        std::__cxx11::string::string(asStack_4d8,"data",aaStack_4b8);
                    /* try { // try from 001ae830 to 001ae833 has its CatchHandler @ 001af4ec */
        utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (pMVar5,asStack_4d8,(shared_ptr *)&local_570);
        std::__cxx11::string::~string(asStack_4d8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_4b8);
        pSVar9 = *(SystemManagerService **)(this + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_4b0,(shared_ptr *)&local_570);
                    /* try { // try from 001ae888 to 001ae88b has its CatchHandler @ 001af50c */
        SystemManagerService::onCPProperty(pSVar9,local_55c,local_558,local_554,asStack_4b0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_4b0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   &local_570);
      }
    }
    else if (uVar3 == 10) {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001ae8d4 to 001ae8d7 has its CatchHandler @ 001af538 */
      std::__cxx11::string::string(asStack_4a0,"leftRetries",aaStack_480);
                    /* try { // try from 001ae8ec to 001ae8ef has its CatchHandler @ 001af528 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_4a0);
      std::__cxx11::string::~string(asStack_4a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_480);
      uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(*(long *)(this + 0x20) + 8));
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_478);
                    /* try { // try from 001ae930 to 001ae933 has its CatchHandler @ 001af54c */
      mmi::utils::Looper::removeMessages(uVar6,10,afStack_478);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_478);
      local_578 = 0;
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001ae964 to 001ae967 has its CatchHandler @ 001af570 */
      std::__cxx11::string::string(asStack_458,"clear",aaStack_438);
                    /* try { // try from 001ae97c to 001ae97f has its CatchHandler @ 001af560 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_458);
      std::__cxx11::string::~string(asStack_458);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_438);
      SystemManagerService::updateSystemInfo
                (*(SystemManagerService **)(this + 0x20),local_578 != 0,local_574);
      local_574 = local_574 - 1;
      if (0 < (int)local_574) {
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001ae9f8 to 001ae9fb has its CatchHandler @ 001af594 */
        std::__cxx11::string::string(asStack_430,"leftRetries",aaStack_410);
                    /* try { // try from 001aea10 to 001aea13 has its CatchHandler @ 001af584 */
        mmi::utils::Message::setInt32(psVar4,(int)asStack_430);
        std::__cxx11::string::~string(asStack_430);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_410);
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001aea48 to 001aea4b has its CatchHandler @ 001af5b8 */
        std::__cxx11::string::string(asStack_408,"clear",aaStack_3e8);
                    /* try { // try from 001aea5c to 001aea5f has its CatchHandler @ 001af5a8 */
        mmi::utils::Message::setInt32(psVar4,(int)asStack_408);
        std::__cxx11::string::~string(asStack_408);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_3e8);
        lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
        mmi::utils::Message::post(lVar7);
      }
    }
    else if (uVar3 == 0xb) {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001aeaac to 001aeaaf has its CatchHandler @ 001af5dc */
      std::__cxx11::string::string(asStack_3e0,"leftRetries",aaStack_3c0);
                    /* try { // try from 001aeac4 to 001aeac7 has its CatchHandler @ 001af5cc */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_3e0);
      std::__cxx11::string::~string(asStack_3e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c0);
      uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(*(long *)(this + 0x20) + 8));
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_3b8);
                    /* try { // try from 001aeb08 to 001aeb0b has its CatchHandler @ 001af5f0 */
      mmi::utils::Looper::removeMessages(uVar6,0xb,afStack_3b8);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_3b8);
      local_580 = 0;
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001aeb3c to 001aeb3f has its CatchHandler @ 001af614 */
      std::__cxx11::string::string(asStack_398,"clear",aaStack_378);
                    /* try { // try from 001aeb54 to 001aeb57 has its CatchHandler @ 001af604 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_398);
      std::__cxx11::string::~string(asStack_398);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_378);
      SystemManagerService::updateInternalVersions
                (*(SystemManagerService **)(this + 0x20),local_580 != 0);
      if (1 < local_57c) {
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001aebbc to 001aebbf has its CatchHandler @ 001af638 */
        std::__cxx11::string::string(asStack_370,"leftRetries",aaStack_350);
                    /* try { // try from 001aebd8 to 001aebdb has its CatchHandler @ 001af628 */
        mmi::utils::Message::setInt32(psVar4,(int)asStack_370);
        std::__cxx11::string::~string(asStack_370);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_350);
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001aec10 to 001aec13 has its CatchHandler @ 001af65c */
        std::__cxx11::string::string(asStack_348,"clear",aaStack_328);
                    /* try { // try from 001aec24 to 001aec27 has its CatchHandler @ 001af64c */
        mmi::utils::Message::setInt32(psVar4,(int)asStack_348);
        std::__cxx11::string::~string(asStack_348);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_328);
        lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
        mmi::utils::Message::post(lVar7);
      }
    }
  }
  else if (uVar3 == 0xf) {
    uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(*(long *)(this + 0x20) + 8));
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
              ((_func_decltype_nullptr *)afStack_78);
                    /* try { // try from 001af370 to 001af373 has its CatchHandler @ 001af8d4 */
    mmi::utils::Looper::removeMessages(uVar6,0xf,afStack_78);
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_78);
    SystemManagerService::updateSystemConfig(*(SystemManagerService **)(this + 0x20));
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001af3ac to 001af3af has its CatchHandler @ 001af8f8 */
    std::__cxx11::string::string(asStack_58,"leftRetries",aaStack_38);
                    /* try { // try from 001af3c4 to 001af3c7 has its CatchHandler @ 001af8e8 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    if (0 < local_5dc) {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001af408 to 001af40b has its CatchHandler @ 001af91c */
      std::__cxx11::string::string(asStack_30,"leftRetries",aaStack_10);
                    /* try { // try from 001af424 to 001af427 has its CatchHandler @ 001af90c */
      mmi::utils::Message::setInt32(psVar4,(int)asStack_30);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
      mmi::utils::Message::post(lVar7);
    }
  }
  else if (uVar3 < 0x10) {
    if (uVar3 == 0xd) {
      uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(*(long *)(this + 0x20) + 8));
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_250);
                    /* try { // try from 001aeea4 to 001aeea7 has its CatchHandler @ 001af73c */
      mmi::utils::Looper::removeMessages(uVar6,0xd,afStack_250);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_250);
      local_3 = SystemManagerService::notify4GSystemInfo(*(SystemManagerService **)(this + 0x20));
      if (local_3 != '\x01') {
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001aeefc to 001aeeff has its CatchHandler @ 001af760 */
        std::__cxx11::string::string(asStack_230,"leftRetries",aaStack_210);
                    /* try { // try from 001aef14 to 001aef17 has its CatchHandler @ 001af750 */
        mmi::utils::Message::findInt32(psVar4,(int *)asStack_230);
        std::__cxx11::string::~string(asStack_230);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
        if (0 < local_5b4) {
          psVar4 = (string *)
                   std::
                   __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->(param_2);
          std::allocator<char>::allocator();
                    /* try { // try from 001aef58 to 001aef5b has its CatchHandler @ 001af784 */
          std::__cxx11::string::string(asStack_208,"leftRetries",aaStack_1e8);
                    /* try { // try from 001aef74 to 001aef77 has its CatchHandler @ 001af774 */
          mmi::utils::Message::setInt32(psVar4,(int)asStack_208);
          std::__cxx11::string::~string(asStack_208);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
          lVar7 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(param_2);
          mmi::utils::Message::post(lVar7);
        }
      }
    }
    else if (uVar3 == 0xe) {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001af290 to 001af293 has its CatchHandler @ 001af89c */
      std::__cxx11::string::string(asStack_c8,"channel",aaStack_a8);
                    /* try { // try from 001af2a8 to 001af2ab has its CatchHandler @ 001af88c */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_c8);
      std::__cxx11::string::~string(asStack_c8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001af2e0 to 001af2e3 has its CatchHandler @ 001af8c0 */
      std::__cxx11::string::string(asStack_a0,"connected",aaStack_80);
                    /* try { // try from 001af2f8 to 001af2fb has its CatchHandler @ 001af8b0 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
      SystemManagerService::notifyChannelStatusUpdate
                (*(SystemManagerService **)(this + 0x20),local_5d4,local_5d8 == 1);
    }
  }
  else if (uVar3 == 0x10) {
    uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(*(long *)(this + 0x20) + 8));
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
              ((_func_decltype_nullptr *)afStack_138);
                    /* try { // try from 001af174 to 001af177 has its CatchHandler @ 001af830 */
    mmi::utils::Looper::removeMessages(uVar6,0x10,afStack_138);
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_138);
    local_2 = SystemManagerService::notifyMcuSystemInfo(*(SystemManagerService **)(this + 0x20));
    if (local_2 != '\x01') {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001af1cc to 001af1cf has its CatchHandler @ 001af854 */
      std::__cxx11::string::string(asStack_118,"leftRetries",aaStack_f8);
                    /* try { // try from 001af1e4 to 001af1e7 has its CatchHandler @ 001af844 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_118);
      std::__cxx11::string::~string(asStack_118);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
      if (0 < local_5d0) {
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001af228 to 001af22b has its CatchHandler @ 001af878 */
        std::__cxx11::string::string(asStack_f0,"leftRetries",aaStack_d0);
                    /* try { // try from 001af244 to 001af247 has its CatchHandler @ 001af868 */
        mmi::utils::Message::setInt32(psVar4,(int)asStack_f0);
        std::__cxx11::string::~string(asStack_f0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
        lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
        mmi::utils::Message::post(lVar7);
      }
    }
  }
  else if (uVar3 == 0x11) {
    uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(*(long *)(this + 0x20) + 8));
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
              ((_func_decltype_nullptr *)afStack_1e0);
                    /* try { // try from 001aefcc to 001aefcf has its CatchHandler @ 001af798 */
    mmi::utils::Looper::removeMessages(uVar6,0x11,afStack_1e0);
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_1e0);
    local_5c8 = 0;
    uStack_5c0 = 0;
    pMVar5 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001af000 to 001af003 has its CatchHandler @ 001af7bc */
    std::__cxx11::string::string(asStack_1c0,"data",aaStack_1a0);
                    /* try { // try from 001af018 to 001af01b has its CatchHandler @ 001af7ac */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar5,asStack_1c0,(shared_ptr *)&local_5c8);
    std::__cxx11::string::~string(asStack_1c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1a0);
    pSVar9 = *(SystemManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_198,(shared_ptr *)&local_5c8);
                    /* try { // try from 001af04c to 001af04f has its CatchHandler @ 001af7cc */
    local_1 = SystemManagerService::notify4GAddmInfo(pSVar9,asStack_198);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_198);
    if (local_1 != '\x01') {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001af098 to 001af09b has its CatchHandler @ 001af7ec */
      std::__cxx11::string::string(asStack_188,"leftRetries",aaStack_168);
                    /* try { // try from 001af0b0 to 001af0b3 has its CatchHandler @ 001af7dc */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_188);
      std::__cxx11::string::~string(asStack_188);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
      if (0 < local_5cc) {
        psVar4 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001af0f4 to 001af0f7 has its CatchHandler @ 001af80c */
        std::__cxx11::string::string(asStack_160,"leftRetries",aaStack_140);
                    /* try { // try from 001af110 to 001af113 has its CatchHandler @ 001af7fc */
        mmi::utils::Message::setInt32(psVar4,(int)asStack_160);
        std::__cxx11::string::~string(asStack_160);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
        lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
                    /* try { // try from 001af130 to 001af133 has its CatchHandler @ 001af81c */
        mmi::utils::Message::post(lVar7);
      }
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_5c8);
  }
  return;
}

