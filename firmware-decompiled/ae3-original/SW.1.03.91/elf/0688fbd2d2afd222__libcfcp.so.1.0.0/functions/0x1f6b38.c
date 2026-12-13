// 功能：CpManagerService：处理 ChannelWriteError 事件。
// rea decompile_all
// name: mmi::cp::CpManagerService::onChannelWriteError
// address: 0x1f6b38
// body: available
// range: 0x1f6b38-0x1f6d3b inclusive
// range: 0x1f6d6c-0x1f6d77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::onChannelWriteError(cfcp_adv_channel_t) */

void __thiscall
mmi::cp::CpManagerService::onChannelWriteError(CpManagerService *this,undefined4 param_2)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  auStack_90 [56];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_58 [16];
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  string *local_20;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_18;
  long local_10;
  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
  *local_8;
  
  _mmi_vlog(3,PTR_s_CpService_0027f3c0,0x467,"Channel %d write error occurred",param_2);
  local_48 = 4;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_48);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_58);
  puVar3 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar3 = param_2;
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::unordered_set(auStack_90);
  local_8 = (unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
             *)(this + 0xf0);
  local_98 = std::
             unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
             ::begin(local_8);
  local_a0 = std::
             unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
             ::end();
  while (bVar2 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_98,(_Node_iterator_base *)&local_a0),
        bVar2) {
    local_10 = std::__detail::
               _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
               ::operator*((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                            *)&local_98);
    local_18 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(local_10 + 8);
    local_a8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                         (local_18);
    local_b0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_18)
    ;
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_a8,(__normal_iterator *)&local_b0), bVar2)
    {
      local_20 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_a8);
                    /* try { // try from 001f6c4c to 001f6c4f has its CatchHandler @ 001f6d50 */
      local_40 = std::
                 unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 ::find(auStack_90,local_20);
      local_38 = std::
                 unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 ::end();
      bVar2 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_40,(_Node_iterator_base *)&local_38);
      if (bVar2) {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 0x10));
        pcVar6 = *(code **)(*plVar4 + 0x28);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_30,a_Stack_58);
                    /* try { // try from 001f6cb4 to 001f6cb7 has its CatchHandler @ 001f6d3c */
        (*pcVar6)(plVar4,local_20,0xf,asStack_30);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_30);
        puVar1 = PTR_s_CpService_0027f3c0;
        uVar5 = std::__cxx11::string::c_str(local_20);
                    /* try { // try from 001f6d00 to 001f6d0f has its CatchHandler @ 001f6d50 */
        _mmi_vlog(7,puVar1,0x476,"Notified client %s about write error on channel %d",uVar5,param_2)
        ;
        std::
        unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        ::insert(auStack_90,local_20);
      }
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_a8);
    }
    std::__detail::
    _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
    ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                  *)&local_98);
  }
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::~unordered_set(auStack_90);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_58);
  return;
}

