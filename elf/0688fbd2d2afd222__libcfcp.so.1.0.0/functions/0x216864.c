// 功能：CpManager：注册 Listener。
// rea decompile_all
// name: mmi::cp::CpManager::registerListener
// address: 0x216864
// body: available
// range: 0x216864-0x216c17 inclusive
// range: 0x216cd0-0x216cdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::registerListener(std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::vector<unsigned int, std::allocator<unsigned int> > const&) */

undefined8 __thiscall
mmi::cp::CpManager::registerListener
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
  vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
  *pvVar9;
  long lVar10;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  ulong uVar11;
  undefined4 *puVar12;
  Message *pMVar13;
  string *psVar14;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  uint local_f4;
  unique_lock<std::shared_mutex> auStack_f0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_e0 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d0 [16];
  undefined8 local_c0;
  vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
  avStack_b8 [24];
  weak_ptr<mmi::cp::ICPPropertyListener> awStack_a0 [16];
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
  _mmi_vlog(6,puVar1,0x79,"registerListener: listener=%p propertyIds number=%zu",uVar6,uVar7);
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
    _mmi_vlog(3,PTR_s_CpManager_0027f3c8,0x7b,
              "registerListener: listener is null or propertyIds is empty");
    uVar6 = 0xffffffea;
  }
  else {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_f0,(shared_mutex *)(this + 0x80));
    local_10 = param_3;
    local_100 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(param_3);
    local_108 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_10);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_100,(__normal_iterator *)&local_108),
          bVar2) {
      puVar8 = (uint *)__gnu_cxx::
                       __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                       ::operator*((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                    *)&local_100);
      local_f4 = *puVar8;
                    /* try { // try from 00216998 to 0021699b has its CatchHandler @ 00216c40 */
      local_110 = std::
                  unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                  ::find((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                          *)(this + 0xb8),&local_f4);
      local_c0 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                 ::end();
      bVar2 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_110,(_Node_iterator_base *)&local_c0);
      if (bVar2) {
        std::
        vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
        ::vector(avStack_b8);
                    /* try { // try from 002169dc to 002169df has its CatchHandler @ 00216c18 */
        pvVar9 = (vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                  *)std::
                    unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                    ::operator[]((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                                  *)(this + 0xb8),&local_f4);
        std::
        vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
        ::operator=(pvVar9,(vector *)avStack_b8);
        std::
        vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
        ::~vector(avStack_b8);
      }
                    /* try { // try from 00216a08 to 00216a0b has its CatchHandler @ 00216c40 */
      pvVar9 = (vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                *)std::
                  unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                  ::operator[]((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                                *)(this + 0xb8),&local_f4);
      std::weak_ptr<mmi::cp::ICPPropertyListener>::weak_ptr<mmi::cp::ICPPropertyListener,void>
                (awStack_a0,param_2);
                    /* try { // try from 00216a28 to 00216a2b has its CatchHandler @ 00216c2c */
      std::
      vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
      ::push_back(pvVar9,(weak_ptr *)awStack_a0);
      std::weak_ptr<mmi::cp::ICPPropertyListener>::~weak_ptr(awStack_a0);
      __gnu_cxx::
      __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
      ::operator++((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                    *)&local_100);
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_f0);
    lVar10 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
    local_90 = (lVar10 + 1) * 4;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_90);
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_d0);
    local_18 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00)
    ;
    uVar4 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
    *local_18 = uVar4;
    local_8 = 0;
    while (uVar11 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3),
          local_8 < uVar11) {
      puVar12 = (undefined4 *)
                std::vector<unsigned_int,std::allocator<unsigned_int>>::operator[](param_3,local_8);
      local_18[local_8 + 1] = *puVar12;
      local_8 = local_8 + 1;
    }
                    /* try { // try from 00216af4 to 00216af7 has its CatchHandler @ 00216cbc */
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e0);
                    /* try { // try from 00216b04 to 00216b07 has its CatchHandler @ 00216cac */
    mmi::utils::Message::setWhat(uVar5);
    pMVar13 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_e0);
    std::allocator<char>::allocator();
                    /* try { // try from 00216b2c to 00216b2f has its CatchHandler @ 00216c6c */
    std::__cxx11::string::string(asStack_88,"data",aaStack_68);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_60,a_Stack_d0);
                    /* try { // try from 00216b50 to 00216b53 has its CatchHandler @ 00216c54 */
    utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar13,asStack_88,asStack_60);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_60);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    psVar14 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_e0);
    std::allocator<char>::allocator();
                    /* try { // try from 00216b90 to 00216b93 has its CatchHandler @ 00216c8c */
    std::__cxx11::string::string(asStack_50,"retries",aaStack_30);
                    /* try { // try from 00216ba4 to 00216ba7 has its CatchHandler @ 00216c7c */
    mmi::utils::Message::setInt32(psVar14,(int)asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_28,this + 0x58);
                    /* try { // try from 00216be0 to 00216be3 has its CatchHandler @ 00216c9c */
    mmi::utils::Message::setTarget(uVar6,asStack_28);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_28);
    lVar10 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_e0);
                    /* try { // try from 00216bf8 to 00216bfb has its CatchHandler @ 00216cac */
    mmi::utils::Message::post(lVar10);
    uVar6 = 0;
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_e0)
    ;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_d0);
  }
  return uVar6;
}

