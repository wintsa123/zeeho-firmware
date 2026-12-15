// 功能：CpManagerService：通知 CachedPids。
// rea decompile_all
// name: mmi::cp::CpManagerService::notifyCachedPids
// address: 0x1f5aa4
// body: available
// range: 0x1f5aa4-0x1f5c7f inclusive
// range: 0x1f5cb0-0x1f5cbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::notifyCachedPids(std::__cxx11::string const&,
   std::shared_ptr<std::vector<unsigned int, std::allocator<unsigned int> > >) */

void __thiscall
mmi::cp::CpManagerService::notifyCachedPids
          (CpManagerService *this,undefined8 param_1,
          __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined4 *__dest;
  bool bVar1;
  uint *puVar2;
  long lVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  void *__src;
  long *plVar5;
  code *pcVar6;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_80 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  uint local_44;
  undefined8 local_40;
  ulong local_38;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  undefined4 *local_20;
  size_t local_18;
  undefined4 *local_10;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_8;
  
  local_8 = (vector<unsigned_int,std::allocator<unsigned_int>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(param_3);
  local_50 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(local_8);
  local_58 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_8);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_50,(__normal_iterator *)&local_58), bVar1) {
    puVar2 = (uint *)__gnu_cxx::
                     __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     ::operator*((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                  *)&local_50);
    local_44 = *puVar2;
                    /* try { // try from 001f5b14 to 001f5b17 has its CatchHandler @ 001f5cac */
    local_60 = std::
               unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
               ::find((unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                       *)(this + 0x160),&local_44);
    local_40 = std::
               unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
               ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_60,(_Node_iterator_base *)&local_40);
    if (bVar1) {
      lVar3 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                            *)&local_60);
      local_10 = (undefined4 *)(lVar3 + 8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_70,(shared_ptr *)(lVar3 + 0x10));
      bVar1 = std::operator!=(asStack_70,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_70);
        local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      }
      else {
        local_18 = 0;
      }
      local_38 = local_18 + 0xc;
                    /* try { // try from 001f5bac to 001f5baf has its CatchHandler @ 001f5c98 */
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_38);
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_80);
      local_20 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
      local_20[1] = local_44;
      *local_20 = *local_10;
      local_20[2] = (int)local_18;
      if (local_18 != 0) {
        __dest = local_20 + 3;
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_70);
        __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
        memcpy(__dest,__src,local_18);
      }
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x10));
      pcVar6 = *(code **)(*plVar5 + 0x28);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_30,a_Stack_80);
                    /* try { // try from 001f5c58 to 001f5c5b has its CatchHandler @ 001f5c80 */
      (*pcVar6)(plVar5,param_1,3,asStack_30);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_30);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_80)
      ;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_70);
    }
    __gnu_cxx::
    __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
    operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)&local_50);
  }
  return;
}

