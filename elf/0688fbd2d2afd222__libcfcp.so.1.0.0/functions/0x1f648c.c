// 功能：CpManagerService：设置 EmergencyMode。
// rea decompile_all
// name: mmi::cp::CpManagerService::setEmergencyMode
// address: 0x1f648c
// body: available
// range: 0x1f648c-0x1f65d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::setEmergencyMode(mmi::cp::EmergencyMode, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
mmi::cp::CpManagerService::setEmergencyMode
          (CpManagerService *this,int param_2,
          vector<unsigned_int,std::allocator<unsigned_int>> *param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_28;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  int local_4;
  
  puVar1 = PTR_s_CpService_0027f3c0;
  uVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
  _mmi_vlog(6,puVar1,0x413,"setEmergencyMode mode: %d, allowedPids size: %zu",param_2,uVar3);
  local_4 = std::atomic<mmi::cp::EmergencyMode>::load(this + 0x198,5);
  if ((local_4 != 0) && (param_2 == 0)) {
    local_10 = mmi::GetSystemUptimeMs();
    local_1c = emergencyModeToChannel(local_4);
    if (local_1c != 0) {
      local_28 = std::
                 unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                 ::find((unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                         *)(this + 0x1c0),(cfcp_adv_channel_t *)&local_1c);
      local_18 = std::
                 unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                 ::end();
      bVar2 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_28,(_Node_iterator_base *)&local_18);
      uVar3 = local_10;
      if (bVar2) {
        lVar4 = std::__detail::
                _Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>::
                operator->((_Node_iterator<std::pair<cfcp_adv_channel_t_const,unsigned_long>,false,false>
                            *)&local_28);
        *(undefined8 *)(lVar4 + 8) = uVar3;
        _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x41d,
                  "Exiting emergency mode, reset heartbeat time for channel: %d",local_1c);
      }
    }
  }
  std::atomic<mmi::cp::EmergencyMode>::operator=
            ((atomic<mmi::cp::EmergencyMode> *)(this + 0x198),param_2);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::operator=
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0),(vector *)param_3);
  return;
}

