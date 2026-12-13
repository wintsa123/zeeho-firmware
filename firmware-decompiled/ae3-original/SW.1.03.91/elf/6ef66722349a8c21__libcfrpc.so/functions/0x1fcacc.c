// 功能：AsioRpcClient：处理 ServerData。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::handleServerData
// address: 0x1fcacc
// body: available
// range: 0x1fcacc-0x1fd18b inclusive
// range: 0x1fd240-0x1fd253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::handleServerData(mmi::utils::PacketType,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::utils::AsioRpcClient::handleServerData(AsioRpcClient *this,int param_2,shared_ptr *param_3)

{
  undefined *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  undefined8 *puVar12;
  type *ptVar13;
  CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar14;
  type *ptVar15;
  ulong unaff_x19;
  code *pcVar16;
  __shared_ptr a_Stack_160 [16];
  AsioWaitData aAStack_150 [24];
  undefined8 local_138;
  lock_guard<std::mutex> alStack_130 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_128 [28];
  uint local_10c;
  __shared_ptr a_Stack_108 [16];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  shared_lock<std::shared_mutex> asStack_e0 [16];
  vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
  avStack_d0 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [20];
  uint local_a4;
  shared_ptr asStack_a0 [16];
  ulong local_90;
  undefined8 local_88;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_80 [16];
  allocator aaStack_70 [8];
  undefined8 local_68;
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_60 [32];
  undefined8 local_40;
  vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
  *local_38;
  uint *local_30;
  ulong local_28;
  undefined8 local_20;
  uint local_14;
  ulong local_10;
  uint *local_8;
  
  if (param_2 == 3) {
    bVar3 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
    if (bVar3) {
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
    }
    else {
      local_28 = 0;
    }
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    if (local_28 < 4) {
      uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
      _mmi_vlog(3,puVar1,0x22f,"Invalid notify data size for server %s: %zu",uVar6,local_28);
    }
    else {
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      local_30 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
      local_a4 = *local_30;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                ((_func_decltype_nullptr *)asStack_b8);
      if (4 < local_28) {
        local_90 = local_28 - 4;
                    /* try { // try from 001fcbc4 to 001fcc93 has its CatchHandler @ 001fd1c4 */
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_90);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
                  (asStack_b8,asStack_a0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   asStack_a0);
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_b8);
        pvVar7 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
        memcpy(pvVar7,local_30 + 1,local_28 - 4);
      }
      puVar1 = PTR_s_AsioRpcClient_00299d48;
      uVar6 = std::__cxx11::string::c_str((string *)(this + 0x38));
      uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
      uVar2 = local_a4;
      bVar3 = std::operator!=((shared_ptr *)asStack_b8,(_func_decltype_nullptr *)0x0);
      if (bVar3) {
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_b8);
        uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
      }
      else {
        uVar9 = 0;
      }
      _mmi_vlog(7,puVar1,0x23c,"Client %s notified by %s, cmd: %d, dataSize: %zu",uVar6,uVar8,uVar2,
                uVar9);
      std::
      vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
      ::vector(avStack_d0);
                    /* try { // try from 001fcca8 to 001fccab has its CatchHandler @ 001fd1b4 */
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_e0,(shared_mutex *)(this + 0x188));
                    /* try { // try from 001fccb8 to 001fccfb has its CatchHandler @ 001fd18c */
      local_e8 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                 ::find((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                         *)(this + 0x1c0),&local_a4);
      local_88 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                 ::end();
      bVar3 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_e8,(_Node_iterator_base *)&local_88);
      if (bVar3) {
        lVar10 = std::__detail::
                 _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                 ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                               *)&local_e8);
        std::
        vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
        ::operator=(avStack_d0,(vector *)(lVar10 + 8));
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_e0);
      cVar4 = std::
              vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
              ::empty(avStack_d0);
      uVar2 = local_a4;
      puVar1 = PTR_s_AsioRpcClient_00299d48;
      if (cVar4 == '\x01') {
        uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 001fce9c to 001fce9f has its CatchHandler @ 001fd1b4 */
        _mmi_vlog(4,puVar1,0x253,"listener for cmd=%d server %s not found",uVar2,uVar6);
      }
      else {
                    /* try { // try from 001fcd2c to 001fcd9f has its CatchHandler @ 001fd1b4 */
        pcVar11 = (char *)mmi::mmi_module_name((mmi *)0x10);
        bVar3 = std::operator==((string *)(this + 0x18),pcVar11);
        puVar1 = PTR_s_AsioRpcClient_00299d48;
        if (bVar3) {
          uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
          uVar2 = local_a4;
          uVar8 = std::
                  vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                  ::size(avStack_d0);
          _mmi_vlog(7,puVar1,0x24a,"handleNotify for %s, cmd %d, data size %zu, listeners %zu",uVar6
                    ,uVar2,local_28,uVar8);
        }
        local_38 = avStack_d0;
        local_f0 = std::
                   vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                   ::begin(local_38);
        local_f8 = std::
                   vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                   ::end(local_38);
        while (bVar3 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_f0,(__normal_iterator *)&local_f8),
              bVar3) {
          local_40 = __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                                  *)&local_f0);
          std::weak_ptr<mmi::utils::ICFRpcClientListener>::lock();
          bVar3 = std::__shared_ptr::operator_cast_to_bool(a_Stack_108);
          if (bVar3) {
            puVar12 = (undefined8 *)
                      std::
                      __shared_ptr_access<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)a_Stack_108);
            uVar2 = local_a4;
            pcVar16 = *(code **)*puVar12;
            std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                      (asStack_80,(shared_ptr *)asStack_b8);
                    /* try { // try from 001fce3c to 001fce3f has its CatchHandler @ 001fd19c */
            (*pcVar16)(puVar12,uVar2,asStack_80);
            std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                      (asStack_80);
          }
          std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr
                    ((shared_ptr<mmi::utils::ICFRpcClientListener> *)a_Stack_108);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                        *)&local_f0);
        }
      }
      std::
      vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
      ::~vector(avStack_d0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_b8);
    }
  }
  else if (param_2 == 2) {
    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    local_8 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
    local_10c = *local_8;
    local_10 = *(ulong *)(local_8 + 2);
    local_14 = local_8[1];
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 001fcf0c to 001fcf0f has its CatchHandler @ 001fd1d8 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_128,local_10,aaStack_70);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_70);
    if (local_10 != 0) {
      pvVar7 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_128);
      memcpy(pvVar7,local_8 + 4,local_10);
    }
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    uVar6 = std::__cxx11::string::c_str((string *)(this + 0x38));
    uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 001fcfa8 to 001fcfbb has its CatchHandler @ 001fd22c */
    _mmi_vlog(7,puVar1,0x261,"Client %s responsed by %s, seqID: %d, code: %d, dataSize: %zu",uVar6,
              uVar8,local_10c,local_14,local_10);
    std::lock_guard<std::mutex>::lock_guard(alStack_130,(mutex *)(this + 0x1f8));
                    /* try { // try from 001fcfc8 to 001fd067 has its CatchHandler @ 001fd21c */
    local_138 = std::
                unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                ::find((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                        *)(this + 0x228),&local_10c);
    local_68 = std::
               unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
               ::end();
    bVar3 = std::__detail::operator==
                      ((_Node_iterator_base *)&local_138,(_Node_iterator_base *)&local_68);
    if (bVar3) {
      _mmi_vlog(4,PTR_s_AsioRpcClient_00299d48,0x266,"onResponseDataReceived seqID: %d timeout ???",
                local_10c);
    }
    else {
      local_20 = std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::get
                           ((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)
                            (this + 0x170));
      uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 0x160));
      FUN_001ff828(afStack_60,unaff_x19 & 0xffffffff00000000 | (ulong)local_10c,local_20);
                    /* try { // try from 001fd078 to 001fd07b has its CatchHandler @ 001fd1ec */
      mmi::utils::Looper::removeMessages(uVar6,5,afStack_60);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_60);
      lVar10 = std::__detail::
               _Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>::
               operator->((_Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>
                           *)&local_138);
      ptVar13 = std::move<mmi::utils::AsioWaitData&>((AsioWaitData *)(lVar10 + 8));
      AsioWaitData::AsioWaitData(aAStack_150,(AsioWaitData *)ptVar13);
                    /* try { // try from 001fd0ac to 001fd0af has its CatchHandler @ 001fd20c */
      std::
      unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
      ::erase((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
               *)(this + 0x228),local_138);
      std::
      weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
      ::lock();
      bVar3 = std::__shared_ptr::operator_cast_to_bool(a_Stack_160);
      if (bVar3) {
        if (local_14 == 0) {
          pCVar14 = (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                    std::
                    __shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)a_Stack_160);
          ptVar15 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                              ((vector *)avStack_128);
                    /* try { // try from 001fd100 to 001fd117 has its CatchHandler @ 001fd1fc */
          CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::setValue
                    (pCVar14,(vector *)ptVar15);
        }
        else {
          pCVar14 = (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                    std::
                    __shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)a_Stack_160);
          CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::setError
                    (pCVar14,local_14);
        }
      }
      std::
      shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
      ::~shared_ptr((shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     *)a_Stack_160);
      AsioWaitData::~AsioWaitData(aAStack_150);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_130);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_128);
  }
  else {
    _mmi_vlog(4,PTR_s_AsioRpcClient_00299d48,0x27e,"Unknown packet type: %d",param_2);
  }
  return;
}

