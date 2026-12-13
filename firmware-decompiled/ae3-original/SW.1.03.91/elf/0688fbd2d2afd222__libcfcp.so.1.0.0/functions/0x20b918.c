// 功能：功能未能确认；可见对 _M_allocate_buckets、_M_begin 的调用。
// rea decompile_all
// name: std::_Hashtable<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_rehash_aux
// address: 0x20b918
// body: available
// range: 0x20b918-0x20ba7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<cfcp_adv_channel_t, std::pair<cfcp_adv_channel_t const,
   std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,
   std::shared_ptr<mmi::cp::ICpChannelMessageHandler> > >,
   std::allocator<std::pair<cfcp_adv_channel_t const,
   std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,
   std::shared_ptr<mmi::cp::ICpChannelMessageHandler> > > >, std::__detail::_Select1st,
   std::equal_to<cfcp_adv_channel_t>, std::hash<cfcp_adv_channel_t>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_rehash_aux(unsigned long, std::integral_constant<bool, true>) */

void std::
     _Hashtable<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::_M_rehash_aux(_Hashtable<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                     *param_1,ulong param_2)

{
  long lVar1;
  _Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
  *p_Var2;
  long lVar3;
  long local_10;
  _Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
  *local_8;
  
  lVar1 = _M_allocate_buckets(param_1,param_2);
  local_8 = (_Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
             *)_M_begin(param_1);
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_10 = 0;
  while (local_8 !=
         (_Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
          *)0x0) {
    p_Var2 = (_Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
              *)__detail::
                _Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
                ::_M_next(local_8);
    lVar3 = __detail::
            _Hash_code_base<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
            ::_M_bucket_index((_Hash_code_base<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                               *)param_1,(_Hash_node *)local_8,param_2);
    if (*(long *)(lVar1 + lVar3 * 8) == 0) {
      *(undefined8 *)local_8 = *(undefined8 *)(param_1 + 0x10);
      *(_Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
        **)(param_1 + 0x10) = local_8;
      *(_Hashtable<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        **)(lVar1 + lVar3 * 8) = param_1 + 0x10;
      if (*(long *)local_8 != 0) {
        *(_Hash_node<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false>
          **)(lVar1 + local_10 * 8) = local_8;
      }
      local_10 = lVar3;
    }
    else {
      *(undefined8 *)local_8 = **(undefined8 **)(lVar1 + lVar3 * 8);
      **(undefined8 **)(lVar1 + lVar3 * 8) = local_8;
    }
    local_8 = p_Var2;
  }
  _M_deallocate_buckets(param_1);
  *(ulong *)(param_1 + 8) = param_2;
  *(long *)param_1 = lVar1;
  return;
}

