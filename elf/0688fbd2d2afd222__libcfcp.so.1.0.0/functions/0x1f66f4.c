// 功能：CpManagerService：设置 SocWakeupState。
// rea decompile_all
// name: mmi::cp::CpManagerService::setSocWakeupState
// address: 0x1f66f4
// body: available
// range: 0x1f66f4-0x1f68c3 inclusive
// range: 0x1f68e8-0x1f68f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::setSocWakeupState(bool) */

undefined8 __thiscall
mmi::cp::CpManagerService::setSocWakeupState(CpManagerService *this,bool param_1)

{
  bool bVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_40 [16];
  undefined8 local_30;
  undefined8 local_28;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  int *local_10;
  unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
  *local_8;
  
  if (param_1) {
    pcVar2 = "true";
  }
  else {
    pcVar2 = "false";
  }
  _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x439,"SOC wakeup state set to: %s",pcVar2);
  if (param_1 == (bool)DAT_0027f3b8) {
    _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x43d,"SOC wakeup state already get return");
  }
  else {
    local_8 = (unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               *)(this + 0x88);
    local_28 = std::
               unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               ::begin(local_8);
    local_30 = std::
               unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               ::end();
    while (bVar1 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_28,(_Node_iterator_base *)&local_30),
          bVar1) {
      local_10 = (int *)std::__detail::
                        _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                        ::operator*((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                                     *)&local_28);
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr
                (asStack_40,(shared_ptr *)(local_10 + 2));
      bVar1 = std::operator!=(asStack_40,(_func_decltype_nullptr *)0x0);
      if ((bVar1) && (*local_10 == 3)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        if (param_1) {
          plVar3 = (long *)std::
                           __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)asStack_40);
                    /* try { // try from 001f6854 to 001f6857 has its CatchHandler @ 001f68d4 */
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        else {
          uVar4 = std::
                  __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)asStack_40);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    ((_func_decltype_nullptr *)asStack_20);
                    /* try { // try from 001f688c to 001f688f has its CatchHandler @ 001f68c4 */
          AbsCpChannelHandler::setProperty(uVar4,0x7ffffffd,asStack_20,0);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_20);
        }
      }
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_40);
      std::__detail::
      _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
      ::operator++((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                    *)&local_28);
    }
    DAT_0027f3b8 = param_1;
  }
  return 0;
}

