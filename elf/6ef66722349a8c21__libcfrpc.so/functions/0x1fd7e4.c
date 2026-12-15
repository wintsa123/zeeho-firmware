// 功能：AsioRpcClient：注销 Listener。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::unregisterListener
// address: 0x1fd7e4
// body: available
// range: 0x1fd7e4-0x1fdc37 inclusive
// range: 0x1fdc94-0x1fdca7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::unregisterListener(std::shared_ptr<mmi::utils::ICFRpcClientListener>,
   std::vector<unsigned int, std::allocator<unsigned int> > const&) */

undefined8 __thiscall
mmi::utils::AsioRpcClient::unregisterListener
          (AsioRpcClient *this,shared_ptr *param_2,
          vector<unsigned_int,std::allocator<unsigned_int>> *param_3)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint *puVar11;
  ostream *poVar12;
  long lVar13;
  __weak_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2> *this_00;
  stringstream asStack_260 [16];
  ostream aoStack_250 [376];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d8 [16];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  uint local_a4;
  unique_lock<std::shared_mutex> auStack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  string asStack_80 [32];
  undefined8 local_60;
  undefined8 local_58;
  shared_ptr asStack_50 [16];
  undefined8 local_40;
  shared_ptr<mmi::utils::Handler> asStack_38 [20];
  uint local_24;
  vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
  *local_20;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_18;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_10;
  char local_1;
  
  cVar2 = std::vector<unsigned_int,std::allocator<unsigned_int>>::empty(param_3);
  if ((cVar2 != '\0') || (bVar3 = std::operator==(param_2,(_func_decltype_nullptr *)0x0), bVar3)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (bVar3) {
    uVar7 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
    uVar8 = std::__shared_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2>::get
                      ((__shared_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2> *)
                       param_2);
    uVar9 = std::__cxx11::string::c_str((string *)(this + 0x38));
    uVar10 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,puVar1,0x2c7,"registerListener: no cmds %zu or listener %p  c=%s, s=%s",uVar7,uVar8,
              uVar9,uVar10);
    uVar7 = 0xffffffea;
  }
  else {
    uVar5 = std::operator|(0x10,8);
    std::__cxx11::stringstream::stringstream(asStack_260,uVar5);
                    /* try { // try from 001fd8e4 to 001fd9b3 has its CatchHandler @ 001fdc48 */
    std::operator<<(aoStack_250,"[");
    local_10 = param_3;
    local_88 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(param_3);
    local_90 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_10);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_88,(__normal_iterator *)&local_90), bVar3)
    {
      puVar11 = (uint *)__gnu_cxx::
                        __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                        ::operator*((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                     *)&local_88);
      local_24 = *puVar11;
      poVar12 = (ostream *)std::ostream::operator<<(aoStack_250,local_24);
      std::operator<<(poVar12,", ");
      __gnu_cxx::
      __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
      ::operator++((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                    *)&local_88);
    }
    std::operator<<(aoStack_250,"]");
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x38));
    uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
    std::__cxx11::stringstream::str();
    uVar9 = std::__cxx11::string::c_str(asStack_80);
                    /* try { // try from 001fd9e4 to 001fd9e7 has its CatchHandler @ 001fdc38 */
    _mmi_vlog(6,puVar1,0x2d3,"unregisterListener: c=%s, s=%s, cmds=%s",uVar7,uVar8,uVar9);
    std::__cxx11::string::~string(asStack_80);
    std::__cxx11::stringstream::~stringstream(asStack_260);
    local_1 = '\0';
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_a0,(shared_mutex *)(this + 0x188));
    local_18 = param_3;
    local_b0 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(param_3);
    local_b8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_18);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_b0,(__normal_iterator *)&local_b8), bVar3)
    {
      puVar11 = (uint *)__gnu_cxx::
                        __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                        ::operator*((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                     *)&local_b0);
      local_a4 = *puVar11;
                    /* try { // try from 001fda60 to 001fdb97 has its CatchHandler @ 001fdc5c */
      local_c0 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                 ::find((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                         *)(this + 0x1c0),&local_a4);
      local_60 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                 ::end();
      bVar3 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_c0,(_Node_iterator_base *)&local_60);
      if (!bVar3) {
        lVar13 = std::__detail::
                 _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                 ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                               *)&local_c0);
        local_20 = (vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                    *)(lVar13 + 8);
        local_c8 = std::
                   vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                   ::begin(local_20);
        while( true ) {
          local_58 = std::
                     vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                     ::end(local_20);
          bVar3 = __gnu_cxx::operator!=
                            ((__normal_iterator *)&local_c8,(__normal_iterator *)&local_58);
          if (!bVar3) break;
          bVar3 = false;
          this_00 = (__weak_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2> *)
                    __gnu_cxx::
                    __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                    ::operator->((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                                  *)&local_c8);
          cVar2 = std::__weak_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2>::
                  expired(this_00);
          if (cVar2 == '\0') {
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
            ::operator->((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                          *)&local_c8);
            std::weak_ptr<mmi::utils::ICFRpcClientListener>::lock();
            bVar3 = true;
            bVar4 = std::operator==(asStack_50,param_2);
            if (bVar4) goto LAB_001fdb24;
            bVar4 = false;
          }
          else {
LAB_001fdb24:
            bVar4 = true;
          }
          if (bVar3) {
            std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr
                      ((shared_ptr<mmi::utils::ICFRpcClientListener> *)asStack_50);
          }
          if (bVar4) {
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
            ::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*>
                      ((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                        *)&local_40,(__normal_iterator *)&local_c8);
            local_c8 = std::
                       vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                       ::erase(local_20,local_40);
          }
          else {
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                          *)&local_c8);
          }
        }
        cVar2 = std::
                vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                ::empty(local_20);
        if (cVar2 != '\0') {
          std::
          unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
          ::erase((uint *)(this + 0x1c0));
          local_1 = '\x01';
        }
      }
      __gnu_cxx::
      __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
      ::operator++((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                    *)&local_b0);
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_a0);
    if (local_1 != '\0') {
      std::make_shared<mmi::utils::Message>();
      uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_d8);
                    /* try { // try from 001fdbe0 to 001fdbe3 has its CatchHandler @ 001fdc80 */
      mmi::utils::Message::setWhat(uVar6);
      uVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_d8);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_38,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001fdc0c to 001fdc0f has its CatchHandler @ 001fdc70 */
      mmi::utils::Message::setTarget(uVar7,asStack_38);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_38);
      lVar13 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_d8);
                    /* try { // try from 001fdc24 to 001fdc27 has its CatchHandler @ 001fdc80 */
      mmi::utils::Message::post(lVar13);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_d8);
    }
    uVar7 = 0;
  }
  return uVar7;
}

