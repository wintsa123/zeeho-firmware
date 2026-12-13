// 功能：CpManagerService：清除 CachedProperty。
// rea decompile_all
// name: mmi::cp::CpManagerService::clearCachedProperty
// address: 0x1f61b0
// body: available
// range: 0x1f61b0-0x1f6287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::clearCachedProperty(unsigned int) */

void __thiscall mmi::cp::CpManagerService::clearCachedProperty(CpManagerService *this,uint param_1)

{
  char cVar1;
  bool bVar2;
  uint local_1c;
  CpManagerService *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_1c = param_1;
  local_18 = this;
  cVar1 = canPidCached(param_1);
  if (cVar1 == '\0') {
    _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x3f0,"clearCachedProperty pid: %d, can\'t be cached",
              local_1c);
  }
  else {
    local_10 = std::
               unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
               ::find((unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                       *)(local_18 + 0x160),&local_1c);
    local_8 = std::
              unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
              ::end();
    bVar2 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_10,(_Node_iterator_base *)&local_8);
    if (bVar2) {
      std::
      unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
      ::erase((unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
               *)(local_18 + 0x160),local_10);
      _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x3ed,"clearCachedProperty pid: %d",local_1c);
    }
  }
  return;
}

