// 功能：AsioRpcClient：注册 Listener。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::registerListener
// address: 0x1fd254
// body: available
// range: 0x1fd254-0x1fd73b inclusive
// range: 0x1fd7d0-0x1fd7e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::registerListener(std::shared_ptr<mmi::utils::ICFRpcClientListener>,
   std::vector<unsigned int, std::allocator<unsigned int> > const&) */

undefined8 __thiscall
mmi::utils::AsioRpcClient::registerListener
          (AsioRpcClient *this,shared_ptr *param_2,
          vector<unsigned_int,std::allocator<unsigned_int>> *param_3)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint *puVar10;
  ostream *poVar11;
  type *ptVar12;
  vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
  *this_00;
  long lVar13;
  __weak_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2> *this_01;
  stringstream asStack_298 [16];
  ostream aoStack_288 [376];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_110 [16];
  undefined8 local_100;
  vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
  avStack_f8 [24];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  uint local_c4;
  unique_lock<std::shared_mutex> auStack_c0 [16];
  undefined8 local_b0;
  undefined8 local_a8;
  string asStack_a0 [32];
  undefined8 local_80;
  weak_ptr<mmi::utils::ICFRpcClientListener> awStack_78 [16];
  undefined8 local_68;
  undefined8 local_60;
  shared_ptr asStack_58 [16];
  weak_ptr<mmi::utils::ICFRpcClientListener> awStack_48 [16];
  shared_ptr<mmi::utils::Handler> asStack_38 [20];
  uint local_24;
  vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
  *local_20;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_18;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_10;
  char local_2;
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
    uVar6 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
    uVar7 = std::__shared_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2>::get
                      ((__shared_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2> *)
                       param_2);
    uVar8 = std::__cxx11::string::c_str((string *)(this + 0x38));
    uVar9 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,puVar1,0x285,"registerListener: no cmds %zu or listener %p  c=%s, s=%s",uVar6,uVar7,
              uVar8,uVar9);
    uVar6 = 0xffffffea;
  }
  else {
    uVar4 = std::operator|(0x10,8);
    std::__cxx11::stringstream::stringstream(asStack_298,uVar4);
                    /* try { // try from 001fd354 to 001fd423 has its CatchHandler @ 001fd74c */
    std::operator<<(aoStack_288,"[");
    local_10 = param_3;
    local_a8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(param_3);
    local_b0 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_10);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_a8,(__normal_iterator *)&local_b0), bVar3)
    {
      puVar10 = (uint *)__gnu_cxx::
                        __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                        ::operator*((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                     *)&local_a8);
      local_24 = *puVar10;
      poVar11 = (ostream *)std::ostream::operator<<(aoStack_288,local_24);
      std::operator<<(poVar11,", ");
      __gnu_cxx::
      __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
      ::operator++((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                    *)&local_a8);
    }
    std::operator<<(aoStack_288,"]");
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    uVar6 = std::__cxx11::string::c_str((string *)(this + 0x38));
    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x18));
    std::__cxx11::stringstream::str();
    uVar8 = std::__cxx11::string::c_str(asStack_a0);
                    /* try { // try from 001fd454 to 001fd457 has its CatchHandler @ 001fd73c */
    _mmi_vlog(6,puVar1,0x291,"registerListener: c=%s, s=%s, cmds=%s",uVar6,uVar7,uVar8);
    std::__cxx11::string::~string(asStack_a0);
    std::__cxx11::stringstream::~stringstream(asStack_298);
    local_1 = '\0';
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_c0,(shared_mutex *)(this + 0x188));
    local_18 = param_3;
    local_d0 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(param_3);
    local_d8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_18);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_d0,(__normal_iterator *)&local_d8), bVar3)
    {
      puVar10 = (uint *)__gnu_cxx::
                        __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                        ::operator*((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                     *)&local_d0);
      local_c4 = *puVar10;
                    /* try { // try from 001fd4d0 to 001fd4d3 has its CatchHandler @ 001fd798 */
      local_e0 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                 ::find((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                         *)(this + 0x1c0),&local_c4);
      local_80 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                 ::end();
      bVar3 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_e0,(_Node_iterator_base *)&local_80);
      if (bVar3) {
        std::
        vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
        ::vector(avStack_f8);
        std::weak_ptr<mmi::utils::ICFRpcClientListener>::
        weak_ptr<mmi::utils::ICFRpcClientListener,void>(awStack_78,param_2);
                    /* try { // try from 001fd51c to 001fd51f has its CatchHandler @ 001fd760 */
        std::
        vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
        ::push_back(avStack_f8,(weak_ptr *)awStack_78);
        std::weak_ptr<mmi::utils::ICFRpcClientListener>::~weak_ptr(awStack_78);
        ptVar12 = std::
                  move<std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>&>
                            ((vector *)avStack_f8);
                    /* try { // try from 001fd540 to 001fd543 has its CatchHandler @ 001fd770 */
        this_00 = (vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                   *)std::
                     unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                     ::operator[]((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                                   *)(this + 0x1c0),&local_c4);
        std::
        vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
        ::operator=(this_00,(vector *)ptVar12);
        local_1 = '\x01';
        std::
        vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
        ::~vector(avStack_f8);
      }
      else {
        local_2 = '\0';
        lVar13 = std::__detail::
                 _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                 ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                               *)&local_e0);
        local_20 = (vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                    *)(lVar13 + 8);
        local_100 = std::
                    vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                    ::begin(local_20);
        do {
          while( true ) {
            local_68 = std::
                       vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                       ::end(local_20);
            bVar3 = __gnu_cxx::operator!=
                              ((__normal_iterator *)&local_100,(__normal_iterator *)&local_68);
            if (!bVar3) goto LAB_001fd66c;
            this_01 = (__weak_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2> *)
                      __gnu_cxx::
                      __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                      ::operator->((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                                    *)&local_100);
            cVar2 = std::__weak_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2>::
                    expired(this_01);
            if (cVar2 == '\0') break;
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
            ::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*>
                      ((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                        *)&local_60,(__normal_iterator *)&local_100);
                    /* try { // try from 001fd5d4 to 001fd65b has its CatchHandler @ 001fd798 */
            local_100 = std::
                        vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
                        ::erase(local_20,local_60);
          }
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
          ::operator->((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
                        *)&local_100);
          std::weak_ptr<mmi::utils::ICFRpcClientListener>::lock();
          bVar3 = std::operator==(asStack_58,param_2);
          std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr
                    ((shared_ptr<mmi::utils::ICFRpcClientListener> *)asStack_58);
          puVar1 = PTR_s_AsioRpcClient_00299d48;
        } while (!bVar3);
        uVar6 = std::__shared_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2>::get
                          ((__shared_ptr<mmi::utils::ICFRpcClientListener,(__gnu_cxx::_Lock_policy)2>
                            *)param_2);
        _mmi_vlog(4,puVar1,0x2ad,"registerListener: listener %p for cmd %d already registered",uVar6
                  ,local_c4);
        local_2 = '\x01';
LAB_001fd66c:
        if (local_2 != '\x01') {
          std::weak_ptr<mmi::utils::ICFRpcClientListener>::
          weak_ptr<mmi::utils::ICFRpcClientListener,void>(awStack_48,param_2);
                    /* try { // try from 001fd698 to 001fd69b has its CatchHandler @ 001fd784 */
          std::
          vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>
          ::push_back(local_20,(weak_ptr *)awStack_48);
          std::weak_ptr<mmi::utils::ICFRpcClientListener>::~weak_ptr(awStack_48);
          local_1 = '\x01';
        }
      }
      __gnu_cxx::
      __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
      ::operator++((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                    *)&local_d0);
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_c0);
    if (local_1 != '\0') {
      std::make_shared<mmi::utils::Message>();
      uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_110);
                    /* try { // try from 001fd6e4 to 001fd6e7 has its CatchHandler @ 001fd7bc */
      mmi::utils::Message::setWhat(uVar5);
      uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_110);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_38,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001fd710 to 001fd713 has its CatchHandler @ 001fd7ac */
      mmi::utils::Message::setTarget(uVar6,asStack_38);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_38);
      lVar13 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_110);
                    /* try { // try from 001fd728 to 001fd72b has its CatchHandler @ 001fd7bc */
      mmi::utils::Message::post(lVar13);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_110);
    }
    uVar6 = 0;
  }
  return uVar6;
}

