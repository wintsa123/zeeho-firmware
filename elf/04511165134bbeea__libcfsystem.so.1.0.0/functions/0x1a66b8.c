// 功能：SystemManagerService：通知 ChannelStatusUpdate。
// rea decompile_all
// name: mmi::system::SystemManagerService::notifyChannelStatusUpdate
// address: 0x1a66b8
// body: available
// range: 0x1a66b8-0x1a675b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::notifyChannelStatusUpdate(cfcp_adv_channel_t, bool) */

void __thiscall
mmi::system::SystemManagerService::notifyChannelStatusUpdate
          (SystemManagerService *this,int param_2,char param_3)

{
  char *pcVar1;
  int local_c;
  SystemManagerService *local_8;
  
  local_c = param_2;
  local_8 = this;
  _mmi_vlog(7,PTR_s_SystemService_001f6028,0x182,"channel=%u connected=%d",param_2,param_3);
  pcVar1 = (char *)std::
                   unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                   ::operator[]((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                                 *)(local_8 + 0x158),(cfcp_adv_channel_t *)&local_c);
  *pcVar1 = param_3;
  if ((local_c == 3) && (param_3 != '\0')) {
    notifyVCDMDashInfoTo4G(local_8);
    notifyFirmwareVersionTo4G(local_8);
  }
  return;
}

