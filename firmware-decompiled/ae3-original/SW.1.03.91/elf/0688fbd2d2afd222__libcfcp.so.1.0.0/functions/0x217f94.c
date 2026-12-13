// 功能：CpManager：通知 Properties。
// rea decompile_all
// name: mmi::cp::CpManager::notifyProperties
// address: 0x217f94
// body: available
// range: 0x217f94-0x2180ef inclusive
// range: 0x21811c-0x21812b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::notifyProperties(cfcp_adv_channel_t, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::cp::CpManager::notifyProperties
          (CpManager *this,undefined4 param_2,uint param_3,shared_ptr *param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  uint local_70;
  undefined4 local_6c;
  CpManager *local_68;
  __shared_ptr_access<mmi::cp::ICPPropertyListener,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  shared_lock<std::shared_mutex> asStack_38 [16];
  undefined8 local_28;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  undefined8 local_10;
  vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
  *local_8;
  
  local_70 = param_3;
  local_6c = param_2;
  local_68 = this;
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_38,(shared_mutex *)(this + 0x80));
                    /* try { // try from 00217fd0 to 00217fd3 has its CatchHandler @ 00218108 */
  local_40 = std::
             unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
             ::find((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                     *)(local_68 + 0xb8),&local_70);
  local_28 = std::
             unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
             ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_40,(_Node_iterator_base *)&local_28);
  if (!bVar2) {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                          *)&local_40);
    local_8 = (vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
               *)(lVar3 + 8);
    local_48 = std::
               vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
               ::begin(local_8);
    local_50 = std::
               vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_48,(__normal_iterator *)&local_50), bVar2)
    {
      local_10 = __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                              *)&local_48);
      std::weak_ptr<mmi::cp::ICPPropertyListener>::lock();
      bVar2 = std::operator!=(a_Stack_60,(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::cp::ICPPropertyListener,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_60);
        uVar1 = local_70;
        pcVar5 = *(code **)(*plVar4 + 0x10);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_20,param_4);
                    /* try { // try from 002180bc to 002180bf has its CatchHandler @ 002180f0 */
        (*pcVar5)(plVar4,local_6c,uVar1,0,asStack_20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_20);
      }
      std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr
                ((shared_ptr<mmi::cp::ICPPropertyListener> *)a_Stack_60);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::cp::ICPPropertyListener>*,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>
                    *)&local_48);
    }
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_38);
  return;
}

