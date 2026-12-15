// 功能：CpManagerService：检查 HeartbeatTimeout。
// rea decompile_all
// name: mmi::cp::CpManagerService::checkHeartbeatTimeout
// address: 0x1f4f48
// body: available
// range: 0x1f4f48-0x1f5153 inclusive
// range: 0x1f5158-0x1f5167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::checkHeartbeatTimeout() */

void __thiscall mmi::cp::CpManagerService::checkHeartbeatTimeout(CpManagerService *this)

{
  bool bVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_50;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_19;
  long local_18;
  long local_10;
  int local_8;
  int local_4;
  
  local_4 = std::atomic<mmi::cp::EmergencyMode>::load(this + 0x198,5);
  local_8 = emergencyModeToChannel(local_4);
  local_10 = mmi::GetSystemUptimeMs();
  local_40 = std::
             unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
             ::begin((unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                      *)(this + 0x1c0));
  while( true ) {
    local_38 = std::
               unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
               ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_40,(_Node_iterator_base *)&local_38);
    if (!bVar1) break;
    piVar2 = (int *)std::__detail::
                    _Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>::
                    operator->((_Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>
                                *)&local_40);
    local_44 = *piVar2;
    lVar3 = std::__detail::
            _Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>::
            operator->((_Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>
                        *)&local_40);
    local_18 = *(long *)(lVar3 + 8);
    if ((local_4 == 0) || (local_8 != local_44)) {
      local_19 = *(ulong *)(this + 0x1f8) < (ulong)(local_10 - local_18);
      if ((bool)local_19) {
                    /* try { // try from 001f506c to 001f513f has its CatchHandler @ 001f5154 */
        _mmi_vlog(4,PTR_s_CpService_0027f3c0,0x303,
                  "Heartbeat timeout detected for channel: %d, last heartbeat: %llu ms ago",local_44
                  ,local_10 - local_18);
        updateChannelConnectionStatus(this,local_44,0);
        uVar4 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin
                          ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                           (this + 0x70));
        uVar5 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                          ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                           (this + 0x70));
        local_50 = std::
                   find<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>,cfcp_adv_channel_t>
                             (uVar4,uVar5,&local_44);
        local_30 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                             ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                              (this + 0x70));
        bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_50,(__normal_iterator *)&local_30)
        ;
        if (bVar1) {
          __gnu_cxx::
          __normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
          ::__normal_iterator<cfcp_adv_channel_t*>
                    ((__normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                      *)&local_28,(__normal_iterator *)&local_50);
          std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::erase
                    ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x70),
                     local_28);
          _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x30b,
                    "Channel %d removed from BootDoneChannels due to heartbeat timeout",local_44);
        }
        local_40 = std::
                   unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                   ::erase((unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                            *)(this + 0x1c0),local_40);
      }
      else {
        std::__detail::_Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>
        ::operator++((_Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>
                      *)&local_40);
      }
    }
    else {
      std::__detail::_Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>::
      operator++((_Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false> *)
                 &local_40);
    }
  }
  return;
}

