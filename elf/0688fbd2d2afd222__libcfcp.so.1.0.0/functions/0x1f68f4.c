// 功能：CpManagerService：通知 ChannelStatusChange。
// rea decompile_all
// name: mmi::cp::CpManagerService::notifyChannelStatusChange
// address: 0x1f68f4
// body: available
// range: 0x1f68f4-0x1f6afb inclusive
// range: 0x1f6b2c-0x1f6b37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::notifyChannelStatusChange(cfcp_adv_channel_t, bool) */

void __thiscall
mmi::cp::CpManagerService::notifyChannelStatusChange
          (CpManagerService *this,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  auStack_98 [56];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_60 [16];
  ulong local_50;
  undefined8 local_48;
  undefined8 local_40;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  string *local_28;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_20;
  long local_18;
  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
  *local_10;
  long local_8;
  
  _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x450,"notifyChannelStatusChange channel: %d, connected: %d",
            param_2,param_3);
  local_50 = 5;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_50);
  local_8 = 0;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_60);
  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *(undefined4 *)(lVar3 + local_8) = param_2;
  local_8 = local_8 + 4;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_60);
  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *(undefined1 *)(lVar3 + local_8) = param_3;
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::unordered_set(auStack_98);
  local_10 = (unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
              *)(this + 0xf0);
  local_a0 = std::
             unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
             ::begin(local_10);
  local_a8 = std::
             unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
             ::end();
  while (bVar1 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_a0,(_Node_iterator_base *)&local_a8),
        bVar1) {
    local_18 = std::__detail::
               _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
               ::operator*((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                            *)&local_a0);
    local_20 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(local_18 + 8);
    local_b0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                         (local_20);
    local_b8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_20)
    ;
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_b0,(__normal_iterator *)&local_b8), bVar1)
    {
      local_28 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_b0);
                    /* try { // try from 001f6a50 to 001f6a53 has its CatchHandler @ 001f6b10 */
      local_48 = std::
                 unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 ::find(auStack_98,local_28);
      local_40 = std::
                 unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 ::end();
      bVar1 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_48,(_Node_iterator_base *)&local_40);
      if (bVar1) {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 0x10));
        pcVar5 = *(code **)(*plVar4 + 0x28);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_38,a_Stack_60);
                    /* try { // try from 001f6ab8 to 001f6abb has its CatchHandler @ 001f6afc */
        (*pcVar5)(plVar4,local_28,10,asStack_38);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_38);
                    /* try { // try from 001f6acc to 001f6acf has its CatchHandler @ 001f6b10 */
        std::
        unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        ::insert(auStack_98,local_28);
      }
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_b0);
    }
    std::__detail::
    _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
    ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                  *)&local_a0);
  }
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::~unordered_set(auStack_98);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_60);
  return;
}

