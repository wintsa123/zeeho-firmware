// 功能：功能未能确认；可见对 _M_eq、_M_extract 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_base<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>::_M_equals
// address: 0x20b6e8
// body: available
// range: 0x20b6e8-0x20b73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hashtable_base<cfcp_adv_channel_t, std::pair<cfcp_adv_channel_t const,
   std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,
   std::shared_ptr<mmi::cp::ICpChannelMessageHandler> > >, std::__detail::_Select1st,
   std::equal_to<cfcp_adv_channel_t>, std::hash<cfcp_adv_channel_t>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_equals(cfcp_adv_channel_t const&,
   unsigned long, std::__detail::_Hash_node<std::pair<cfcp_adv_channel_t const,
   std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,
   std::shared_ptr<mmi::cp::ICpChannelMessageHandler> > >, false>*) const */

undefined1 __thiscall
std::__detail::
_Hashtable_base<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
::_M_equals(_Hashtable_base<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
            *this,cfcp_adv_channel_t *param_1,ulong param_2,_Hash_node *param_3)

{
  undefined1 uVar1;
  equal_to *peVar2;
  _Select1st *p_Var3;
  
  peVar2 = (equal_to *)_M_eq(this);
  p_Var3 = (_Select1st *)
           _Hash_code_base<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
           ::_M_extract((_Hash_code_base<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::hash<cfcp_adv_channel_t>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                         *)this);
  uVar1 = _Equal_helper<cfcp_adv_channel_t,std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::__detail::_Select1st,std::equal_to<cfcp_adv_channel_t>,unsigned_long,false>
          ::_S_equals(peVar2,p_Var3,param_1,param_2,param_3);
  return uVar1;
}

