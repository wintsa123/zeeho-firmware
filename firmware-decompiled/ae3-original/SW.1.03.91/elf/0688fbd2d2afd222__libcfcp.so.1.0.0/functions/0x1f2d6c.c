// 功能：CpManagerService：发送 Heartbeat。
// rea decompile_all
// name: mmi::cp::CpManagerService::sendHeartbeat
// address: 0x1f2d6c
// body: available
// range: 0x1f2d6c-0x1f2ee3 inclusive
// range: 0x1f2f04-0x1f2f13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::sendHeartbeat() */

void __thiscall mmi::cp::CpManagerService::sendHeartbeat(CpManagerService *this)

{
  bool bVar1;
  int *piVar2;
  shared_ptr *psVar3;
  undefined8 uVar4;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_48 [16];
  undefined8 local_38;
  undefined8 local_30;
  int local_24;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *local_10;
  int local_8;
  int local_4;
  
  local_4 = std::atomic<mmi::cp::EmergencyMode>::load(this + 0x198,5);
  local_8 = emergencyModeToChannel(local_4);
  local_10 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x70);
  local_30 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin(local_10);
  local_38 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end(local_10);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_30,(__normal_iterator *)&local_38), bVar1) {
    piVar2 = (int *)__gnu_cxx::
                    __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                    ::operator*((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                                 *)&local_30);
    local_24 = *piVar2;
    if ((local_4 == 0) || (local_8 != local_24)) {
      _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x174,"sendHeartbeat channel: %d",local_24);
      psVar3 = (shared_ptr *)
               std::
               unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               ::operator[]((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                             *)(this + 0x88),(cfcp_adv_channel_t *)&local_24);
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr(asStack_48,psVar3);
      bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)asStack_48);
      if (bVar1) {
        uVar4 = std::
                __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)asStack_48);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  ((_func_decltype_nullptr *)asStack_20);
                    /* try { // try from 001f2ec4 to 001f2ec7 has its CatchHandler @ 001f2ee4 */
        AbsCpChannelHandler::setProperty(uVar4,0x7fffffff,asStack_20,0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_20);
      }
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_48);
    }
    else {
                    /* try { // try from 001f2e30 to 001f2e77 has its CatchHandler @ 001f2f00 */
      _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x171,"sendHeartbeat skip blocked channel: %d",local_24);
    }
    __gnu_cxx::
    __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
    ::operator++((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                  *)&local_30);
  }
  return;
}

