// 功能：CpManagerService：通知 ClientChannelStatus。
// rea decompile_all
// name: mmi::cp::CpManagerService::notifyClientChannelStatus
// address: 0x1f5fac
// body: available
// range: 0x1f5fac-0x1f60d7 inclusive
// range: 0x1f60f8-0x1f6107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::notifyClientChannelStatus(std::__cxx11::string) */

void __thiscall
mmi::cp::CpManagerService::notifyClientChannelStatus(CpManagerService *this,undefined8 param_2)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [16];
  ulong local_40;
  undefined8 local_38;
  undefined8 local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  long local_18;
  undefined4 *local_10;
  unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
  *local_8;
  
  local_8 = (unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
             *)(this + 0x200);
  local_30 = std::
             unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
             ::begin(local_8);
  local_38 = std::
             unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
             ::end();
  while (bVar1 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_30,(_Node_iterator_base *)&local_38),
        bVar1) {
    local_10 = (undefined4 *)
               std::__detail::_Node_iterator<std::pair<cfcp_adv_channel_t_const,bool>,false,false>::
               operator*((_Node_iterator<std::pair<cfcp_adv_channel_t_const,bool>,false,false> *)
                         &local_30);
    local_40 = 5;
                    /* try { // try from 001f601c to 001f601f has its CatchHandler @ 001f60f4 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
              (&local_40);
    local_18 = 0;
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_50);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    *(undefined4 *)(lVar3 + local_18) = *local_10;
    local_18 = local_18 + 4;
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_50);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    *(undefined1 *)(lVar3 + local_18) = *(undefined1 *)(local_10 + 1);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x10));
    pcVar5 = *(code **)(*plVar4 + 0x28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_28,a_Stack_50);
                    /* try { // try from 001f60b8 to 001f60bb has its CatchHandler @ 001f60d8 */
    (*pcVar5)(plVar4,param_2,10,asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_50);
    std::__detail::_Node_iterator<std::pair<cfcp_adv_channel_t_const,bool>,false,false>::operator++
              ((_Node_iterator<std::pair<cfcp_adv_channel_t_const,bool>,false,false> *)&local_30);
  }
  return;
}

