// 功能：AsioRpcClient：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::onMessageReceived
// address: 0x1fa4d8
// body: available
// range: 0x1fa4d8-0x1fad2b inclusive
// range: 0x1faedc-0x1faeeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::utils::AsioRpcClient::onMessageReceived
          (AsioRpcClient *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  string *psVar7;
  Message *this_00;
  type *ptVar8;
  CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar9;
  long lVar10;
  undefined8 *puVar11;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_248 [16];
  shared_ptr asStack_238 [16];
  undefined8 local_228;
  undefined8 local_220;
  shared_lock<std::shared_mutex> asStack_218 [16];
  vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
  avStack_208 [24];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1f0 [16];
  __shared_ptr a_Stack_1e0 [16];
  AsioWaitData aAStack_1d0 [24];
  undefined8 local_1b8;
  lock_guard<std::mutex> alStack_1b0 [12];
  uint local_1a4;
  shared_ptr asStack_1a0 [16];
  undefined4 local_190;
  int local_18c;
  string asStack_188 [32];
  allocator aaStack_168 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_160 [32];
  string asStack_140 [32];
  allocator aaStack_120 [8];
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  undefined8 local_b8;
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_b0 [32];
  shared_ptr<mmi::utils::Handler> asStack_90 [16];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_80 [32];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  shared_ptr<mmi::utils::Handler> asStack_38 [16];
  ulong local_28;
  undefined8 local_20;
  vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
  *local_18;
  undefined1 local_9;
  undefined8 local_8;
  
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar6 = std::__cxx11::string::c_str((string *)(this + 0x38));
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  _mmi_vlog(7,puVar1,0xc1,"%s Received: %d",uVar6,uVar3);
  bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x15c));
  if (bVar2) {
    local_8 = std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::get
                        ((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)
                         (this + 0x170));
    std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_2);
    uVar4 = mmi::utils::Message::what();
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    if (uVar4 == 5) {
      local_1a4 = 0xffffffff;
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001fa7f4 to 001fa7f7 has its CatchHandler @ 001fadd0 */
      std::__cxx11::string::string(asStack_e0,"seqID",aaStack_c0);
                    /* try { // try from 001fa80c to 001fa80f has its CatchHandler @ 001fadc0 */
      mmi::utils::Message::findInt32(psVar7,(int *)asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
      std::lock_guard<std::mutex>::lock_guard(alStack_1b0,(mutex *)(this + 0x1f8));
                    /* try { // try from 001fa83c to 001fa877 has its CatchHandler @ 001fae04 */
      local_1b8 = std::
                  unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                  ::find((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                          *)(this + 0x228),&local_1a4);
      local_b8 = std::
                 unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                 ::end();
      bVar2 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_1b8,(_Node_iterator_base *)&local_b8);
      if (!bVar2) {
        local_28 = mmi::GetSystemUptimeMs();
        lVar10 = std::__detail::
                 _Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>
                 ::operator->((_Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>
                               *)&local_1b8);
        if (*(ulong *)(lVar10 + 8) <= local_28) {
          lVar10 = std::__detail::
                   _Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>
                   ::operator->((_Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>
                                 *)&local_1b8);
          ptVar8 = std::move<mmi::utils::AsioWaitData&>((AsioWaitData *)(lVar10 + 8));
          AsioWaitData::AsioWaitData(aAStack_1d0,(AsioWaitData *)ptVar8);
                    /* try { // try from 001fa8d0 to 001fa8ff has its CatchHandler @ 001fadf4 */
          std::
          unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
          ::erase((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                   *)(this + 0x228),local_1b8);
          _mmi_vlog(7,PTR_s_AsioRpcClient_00299d48,0xf8,"remove expired wait data for seqID: %d",
                    local_1a4);
          std::
          weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          ::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1e0);
          if (bVar2) {
            pCVar9 = (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     std::
                     __shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_1e0);
                    /* try { // try from 001fa934 to 001fa937 has its CatchHandler @ 001fade4 */
            CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::setError
                      (pCVar9,0xffffffc2);
          }
          std::
          shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          ::~shared_ptr((shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         *)a_Stack_1e0);
          AsioWaitData::~AsioWaitData(aAStack_1d0);
        }
      }
      std::lock_guard<std::mutex>::~lock_guard(alStack_1b0);
    }
    else if (uVar4 < 6) {
      if (uVar4 == 2) {
        startReceive(this);
      }
      else if (uVar4 < 3) {
        if (uVar4 == 1) {
          local_18c = 0;
          psVar7 = (string *)
                   std::
                   __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->(param_2);
          std::allocator<char>::allocator();
                    /* try { // try from 001fa63c to 001fa63f has its CatchHandler @ 001fad3c */
          std::__cxx11::string::string(asStack_188,"clear",aaStack_168);
                    /* try { // try from 001fa654 to 001fa657 has its CatchHandler @ 001fad2c */
          mmi::utils::Message::findInt32(psVar7,(int *)asStack_188);
          std::__cxx11::string::~string(asStack_188);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
          uVar6 = std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x160));
          FUN_001ff534(afStack_160,local_8);
                    /* try { // try from 001fa694 to 001fa697 has its CatchHandler @ 001fad50 */
          mmi::utils::Looper::removeMessages(uVar6,1,afStack_160);
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_160);
          connectToServer(this,local_18c != 0);
        }
      }
      else if (uVar4 == 3) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  ((_func_decltype_nullptr *)asStack_1a0);
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001fa700 to 001fa703 has its CatchHandler @ 001fad74 */
        std::__cxx11::string::string(asStack_140,"type",aaStack_120);
                    /* try { // try from 001fa718 to 001fa71b has its CatchHandler @ 001fad64 */
        mmi::utils::Message::findInt32(psVar7,(int *)asStack_140);
        std::__cxx11::string::~string(asStack_140);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
        this_00 = (Message *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 001fa750 to 001fa753 has its CatchHandler @ 001fad94 */
        std::__cxx11::string::string(asStack_118,"data",aaStack_f8);
                    /* try { // try from 001fa768 to 001fa76b has its CatchHandler @ 001fad84 */
        Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (this_00,asStack_118,asStack_1a0);
        std::__cxx11::string::~string(asStack_118);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_f0,asStack_1a0);
                    /* try { // try from 001fa7a0 to 001fa7a3 has its CatchHandler @ 001fada4 */
        handleServerData(this,local_190,asStack_f0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_f0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   asStack_1a0);
      }
      else if (uVar4 == 4) {
        sendListenersToServer(this);
      }
    }
    else if (uVar4 == 8) {
      iVar5 = std::atomic<mmi::utils::AsioConnectionState>::load(this + 0x158,5);
      local_9 = iVar5 == 2;
      std::
      vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
      ::vector(avStack_208);
                    /* try { // try from 001faaa8 to 001faaab has its CatchHandler @ 001fae70 */
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_218,(shared_mutex *)(this + 0x268));
                    /* try { // try from 001faab8 to 001faabb has its CatchHandler @ 001fae50 */
      std::
      vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
      ::operator=(avStack_208,(vector *)(this + 0x2a0));
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_218);
      local_18 = avStack_208;
      local_220 = std::
                  vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                  ::begin(local_18);
      local_228 = std::
                  vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                  ::end(local_18);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_220,(__normal_iterator *)&local_228),
            bVar2) {
        local_20 = __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                                *)&local_220);
        std::weak_ptr<mmi::utils::ICFRpcClientEventListener>::lock();
        bVar2 = std::operator!=(asStack_238,(_func_decltype_nullptr *)0x0);
        if (bVar2) {
          puVar11 = (undefined8 *)
                    std::
                    __shared_ptr_access<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_238);
                    /* try { // try from 001fab58 to 001fab5b has its CatchHandler @ 001fae60 */
          (**(code **)*puVar11)(puVar11,this + 0x18,local_9);
        }
        std::shared_ptr<mmi::utils::ICFRpcClientEventListener>::~shared_ptr
                  ((shared_ptr<mmi::utils::ICFRpcClientEventListener> *)asStack_238);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                      *)&local_220);
      }
      std::
      vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
      ::~vector(avStack_208);
    }
    else if (uVar4 < 9) {
      if (uVar4 == 7) {
        uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x160));
        FUN_001ff5c4(afStack_b0,local_8);
                    /* try { // try from 001fa98c to 001fa98f has its CatchHandler @ 001fae18 */
        mmi::utils::Looper::removeMessages(uVar6,7,afStack_b0);
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_b0);
        iVar5 = std::atomic<mmi::utils::AsioConnectionState>::load(this + 0x158,5);
        puVar1 = PTR_s_AsioRpcClient_00299d48;
        if (iVar5 == 2) {
          uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
          _mmi_vlog(6,puVar1,0x108,"connected to server %s",uVar6);
        }
        else {
          triggerReconnect(this,2000);
        }
        std::make_shared<mmi::utils::Message>();
        uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_1f0);
                    /* try { // try from 001faa20 to 001faa23 has its CatchHandler @ 001fae3c */
        mmi::utils::Message::setWhat(uVar4);
        uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_1f0);
        std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_90,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001faa4c to 001faa4f has its CatchHandler @ 001fae2c */
        mmi::utils::Message::setTarget(uVar6,asStack_90);
        std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_90);
        lVar10 = std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_1f0);
                    /* try { // try from 001faa64 to 001faa67 has its CatchHandler @ 001fae3c */
        mmi::utils::Message::post(lVar10);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_1f0);
      }
    }
    else if (uVar4 == 9) {
      flushPendingData(this);
    }
    else if (uVar4 == 10) {
      uVar6 = std::__cxx11::string::c_str((string *)(this + 0x38));
      uVar3 = std::atomic::operator_cast_to_AsioConnectionState((atomic *)(this + 0x158));
      _mmi_vlog(4,puVar1,0x12a,"IO error: %s, last state %d",uVar6,uVar3);
      uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 0x160));
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_80);
                    /* try { // try from 001fac08 to 001fac0b has its CatchHandler @ 001fae84 */
      mmi::utils::Looper::removeMessages(uVar6,10,afStack_80);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_80);
      std::atomic<mmi::utils::AsioConnectionState>::store(this + 0x158,0,5);
      bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x15c));
      if (bVar2) {
        std::make_shared<mmi::utils::Message>();
        uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_248);
                    /* try { // try from 001fac88 to 001fac8b has its CatchHandler @ 001faec8 */
        mmi::utils::Message::setWhat(uVar4);
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_248);
        std::allocator<char>::allocator();
                    /* try { // try from 001facb0 to 001facb3 has its CatchHandler @ 001faea8 */
        std::__cxx11::string::string(asStack_60,"clear",aaStack_40);
                    /* try { // try from 001facc4 to 001facc7 has its CatchHandler @ 001fae98 */
        mmi::utils::Message::setInt32(psVar7,(int)asStack_60);
        std::__cxx11::string::~string(asStack_60);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_248);
        std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_38,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001fad00 to 001fad03 has its CatchHandler @ 001faeb8 */
        mmi::utils::Message::setTarget(uVar6,asStack_38);
        std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_38);
        lVar10 = std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_248);
                    /* try { // try from 001fad18 to 001fad1b has its CatchHandler @ 001faec8 */
        mmi::utils::Message::post(lVar10);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_248);
      }
      else {
        _mmi_vlog(6,PTR_s_AsioRpcClient_00299d48,0x12e,"already stopped");
      }
    }
  }
  else {
    _mmi_vlog(4,PTR_s_AsioRpcClient_00299d48,0xc3,"ignored when not started");
  }
  return;
}

