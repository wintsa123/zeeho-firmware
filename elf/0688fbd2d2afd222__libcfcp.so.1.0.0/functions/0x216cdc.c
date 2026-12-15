// 功能：CpManager：注销 Listener。
// rea decompile_all
// name: mmi::cp::CpManager::unregisterListener
// address: 0x216cdc
// body: available
// range: 0x216cdc-0x21712b inclusive
// range: 0x2171d0-0x2171db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::unregisterListener(std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void __thiscall
mmi::cp::CpManager::unregisterListener
          (CpManager *this,
          __shared_ptr<mmi::cp::ICPPropertyListener,(__gnu_cxx::_Lock_policy)2> *param_2,
          vector<unsigned_int,std::allocator<unsigned_int>> *param_3)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint *puVar8;
  long lVar9;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  ulong uVar10;
  undefined4 *puVar11;
  Message *pMVar12;
  string *psVar13;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_110 [16];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  uint local_dc;
  unique_lock<std::shared_mutex> auStack_d8 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_c8 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ulong local_90;
  string asStack_88 [32];
  allocator aaStack_68 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<mmi::utils::Handler> asStack_28 [16];
  undefined4 *local_18;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_10;
  ulong local_8;
  
  puVar1 = PTR_s_CpManager_0027f3c8;
  uVar6 = std::__shared_ptr<mmi::cp::ICPPropertyListener,(__gnu_cxx::_Lock_policy)2>::get(param_2);
  uVar7 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
  _mmi_vlog(6,puVar1,0x9d,"unregisterListener: listener=%p propertyIds number=%zu",uVar6,uVar7);
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
  if ((bVar2) &&
     (cVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::empty(param_3), cVar3 == '\0')
     ) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    _mmi_vlog(3,PTR_s_CpManager_0027f3c8,0x9f,
              "unregisterListener: listener is null or propertyIds is empty");
  }
  else {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_d8,(shared_mutex *)(this + 0x80));
    local_10 = param_3;
    local_e8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(param_3);
    local_f0 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_10);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_e8,(__normal_iterator *)&local_f0), bVar2)
    {
      puVar8 = (uint *)__gnu_cxx::
                       __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                       ::operator*((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                    *)&local_e8);
      local_dc = *puVar8;
                    /* try { // try from 00216e0c to 00216e0f has its CatchHandler @ 00217140 */
      local_f8 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                 ::find((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                         *)(this + 0xb8),&local_dc);
      local_a8 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                 ::end();
      bVar2 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_f8,(_Node_iterator_base *)&local_a8);
      if (!bVar2) {
        lVar9 = std::__detail::
                _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                              *)&local_f8);
        local_100 = std::
                    vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                    ::begin((vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                             *)(lVar9 + 8));
        while( true ) {
          lVar9 = std::__detail::
                  _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                  ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                                *)&local_f8);
          local_a0 = std::
                     vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                     ::end((vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                            *)(lVar9 + 8));
          bVar2 = __gnu_cxx::operator!=
                            ((__normal_iterator *)&local_100,(__normal_iterator *)&local_a0);
          if (!bVar2) break;
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
          ::operator->((__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                        *)&local_100);
          std::weak_ptr<mmi::cp::ICPPropertyListener>::lock();
          bVar2 = std::operator==(asStack_110,param_2);
          if ((bVar2) || (bVar2 = std::operator==(asStack_110,(_func_decltype_nullptr *)0x0), bVar2)
             ) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (bVar2) {
            lVar9 = std::__detail::
                    _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                    ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                                  *)&local_f8);
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>const*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
            ::__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*>
                      ((__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>const*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                        *)&local_98,(__normal_iterator *)&local_100);
                    /* try { // try from 00216efc to 00216eff has its CatchHandler @ 0021712c */
            local_100 = std::
                        vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                        ::erase((vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                                 *)(lVar9 + 8),local_98);
          }
          else {
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                          *)&local_100);
          }
          std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_110);
        }
        lVar9 = std::__detail::
                _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                              *)&local_f8);
        cVar3 = std::
                vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                ::empty((vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                         *)(lVar9 + 8));
        if (cVar3 != '\0') {
                    /* try { // try from 00216f44 to 00216f47 has its CatchHandler @ 00217140 */
          std::
          unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
          ::erase((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                   *)(this + 0xb8),local_f8);
        }
      }
      __gnu_cxx::
      __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
      ::operator++((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                    *)&local_e8);
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_d8);
    lVar9 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
    local_90 = (lVar9 + 1) * 4;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_90);
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_b8);
    local_18 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00)
    ;
    uVar4 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
    *local_18 = uVar4;
    local_8 = 0;
    while (uVar10 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3),
          local_8 < uVar10) {
      puVar11 = (undefined4 *)
                std::vector<unsigned_int,std::allocator<unsigned_int>>::operator[](param_3,local_8);
      local_18[local_8 + 1] = *puVar11;
      local_8 = local_8 + 1;
    }
                    /* try { // try from 00217010 to 00217013 has its CatchHandler @ 002171bc */
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_c8);
                    /* try { // try from 00217020 to 00217023 has its CatchHandler @ 002171ac */
    mmi::utils::Message::setWhat(uVar5);
    pMVar12 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_c8);
    std::allocator<char>::allocator();
                    /* try { // try from 00217048 to 0021704b has its CatchHandler @ 0021716c */
    std::__cxx11::string::string(asStack_88,"data",aaStack_68);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_60,a_Stack_b8);
                    /* try { // try from 0021706c to 0021706f has its CatchHandler @ 00217154 */
    utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar12,asStack_88,asStack_60);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_60);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    psVar13 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_c8);
    std::allocator<char>::allocator();
                    /* try { // try from 002170ac to 002170af has its CatchHandler @ 0021718c */
    std::__cxx11::string::string(asStack_50,"retries",aaStack_30);
                    /* try { // try from 002170c0 to 002170c3 has its CatchHandler @ 0021717c */
    mmi::utils::Message::setInt32(psVar13,(int)asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_c8);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_28,this + 0x58);
                    /* try { // try from 002170fc to 002170ff has its CatchHandler @ 0021719c */
    mmi::utils::Message::setTarget(uVar6,asStack_28);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_28);
    lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_c8);
                    /* try { // try from 00217114 to 00217117 has its CatchHandler @ 002171ac */
    mmi::utils::Message::post(lVar9);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_c8)
    ;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_b8);
  }
  return;
}

