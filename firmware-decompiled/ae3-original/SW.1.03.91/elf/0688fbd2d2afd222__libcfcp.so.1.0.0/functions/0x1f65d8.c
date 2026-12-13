// 功能：CpManagerService：设置 PowerState。
// rea decompile_all
// name: mmi::cp::CpManagerService::setPowerState
// address: 0x1f65d8
// body: available
// range: 0x1f65d8-0x1f66f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::setPowerState(mmi::cp::PowerState) */

undefined8 __thiscall mmi::cp::CpManagerService::setPowerState(CpManagerService *this,int param_2)

{
  bool bVar1;
  AbsCpChannelHandler *this_00;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 *local_10;
  unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
  *local_8;
  
  std::atomic<mmi::cp::PowerState>::operator=((atomic<mmi::cp::PowerState> *)(this + 0x1b8),param_2)
  ;
  _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x429,"Power state set to: %d",param_2);
  if (param_2 == 1) {
    local_8 = (unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               *)(this + 0x88);
    local_18 = std::
               unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               ::begin(local_8);
    local_20 = std::
               unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               ::end();
    while (bVar1 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_18,(_Node_iterator_base *)&local_20),
          bVar1) {
      local_10 = (undefined4 *)
                 std::__detail::
                 _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                 ::operator*((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                              *)&local_18);
      bVar1 = std::operator!=((shared_ptr *)(local_10 + 2),(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        this_00 = (AbsCpChannelHandler *)
                  std::
                  __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(local_10 + 2));
        AbsCpChannelHandler::setEnableExceptionLog(this_00,true);
      }
      else {
        _mmi_vlog(3,PTR_s_CpService_0027f3c0,0x430,
                  "setPowerState Channel handler is null for channel: %d",*local_10);
      }
      std::__detail::
      _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
      ::operator++((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                    *)&local_18);
    }
  }
  return 0;
}

