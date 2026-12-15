// 功能：CpManager：通知 ChannelStatusUpdate。
// rea decompile_all
// name: mmi::cp::CpManager::notifyChannelStatusUpdate
// address: 0x218dd4
// body: available
// range: 0x218dd4-0x218f6f inclusive
// range: 0x218f9c-0x218fa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::notifyChannelStatusUpdate(cfcp_adv_channel_t, bool) */

void __thiscall
mmi::cp::CpManager::notifyChannelStatusUpdate(CpManager *this,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  undefined8 local_b0;
  undefined8 local_a8;
  __shared_ptr a_Stack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  shared_lock<std::shared_mutex> asStack_70 [16];
  set<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
  asStack_60 [48];
  undefined8 local_30;
  vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
  *local_28;
  long local_20;
  __shared_ptr_access<mmi::cp::ICPPropertyListener,(__gnu_cxx::_Lock_policy)2,false,false> *local_18
  ;
  set<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
  *local_10;
  unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
  *local_8;
  
  std::
  set<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
  ::set(asStack_60);
                    /* try { // try from 00218e00 to 00218e03 has its CatchHandler @ 00218f88 */
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_70,(shared_mutex *)(this + 0x80));
  local_8 = (unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
             *)(this + 0xb8);
  local_78 = std::
             unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
             ::begin(local_8);
  local_80 = std::
             unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
             ::end();
  while (bVar1 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_78,(_Node_iterator_base *)&local_80),
        bVar1) {
    local_20 = std::__detail::
               _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
               ::operator*((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                            *)&local_78);
    local_28 = (vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
                *)(local_20 + 8);
    local_88 = std::
               vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
               ::begin(local_28);
    local_90 = std::
               vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
               ::end(local_28);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_88,(__normal_iterator *)&local_90), bVar1)
    {
      local_30 = __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                              *)&local_88);
      std::weak_ptr<mmi::cp::ICPPropertyListener>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_a0);
      if (bVar1) {
                    /* try { // try from 00218ec0 to 00218ec3 has its CatchHandler @ 00218f70 */
        std::
        set<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
        ::insert(asStack_60,a_Stack_a0);
      }
      std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr
                ((shared_ptr<mmi::cp::ICPPropertyListener> *)a_Stack_a0);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                    *)&local_88);
    }
    std::__detail::
    _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
    ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                  *)&local_78);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_70);
  local_10 = asStack_60;
  local_a8 = std::
             set<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
             ::begin(local_10);
  local_b0 = std::
             set<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
             ::end(local_10);
  while (cVar2 = std::_Rb_tree_const_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>>::
                 operator!=((_Rb_tree_const_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>>
                             *)&local_a8,(_Rb_tree_const_iterator *)&local_b0), cVar2 != '\0') {
    local_18 = (__shared_ptr_access<mmi::cp::ICPPropertyListener,(__gnu_cxx::_Lock_policy)2,false,false>
                *)std::_Rb_tree_const_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>>::
                  operator*((_Rb_tree_const_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>>
                             *)&local_a8);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICPPropertyListener,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(local_18);
                    /* try { // try from 00218f54 to 00218f57 has its CatchHandler @ 00218f88 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_2,param_3);
    std::_Rb_tree_const_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>>::operator++
              ((_Rb_tree_const_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>> *)&local_a8);
  }
  std::
  set<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
  ::~set(asStack_60);
  return;
}

