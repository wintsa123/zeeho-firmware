// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::now、std::chrono::_V2::system_clock::to_time_t 的调用。
// rea decompile_all
// name: mmi::log::LogService::getTimestamp[abi:cxx11]
// address: 0x16a05c
// body: available
// range: 0x16a05c-0x16a167 inclusive
// range: 0x16a17c-0x16a19b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::getTimestamp[abi:cxx11]() */

void __thiscall mmi::log::LogService::getTimestamp_abi_cxx11_(LogService *this)

{
  long param9;
  string *in_x8;
  ulong uVar1;
  char acStack_90 [32];
  tm local_70;
  undefined8 local_38;
  time_t local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  int local_c;
  allocator aaStack_8 [4];
  int local_4;
  
  local_28 = std::chrono::_V2::system_clock::now();
  local_30 = std::chrono::_V2::system_clock::to_time_t((time_point *)&local_28);
  local_18 = std::chrono::
             time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
             ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                 *)&local_28);
  local_20 = std::chrono::
             duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                       ((duration_conflict *)&local_18);
  local_c = 1000;
  local_38 = std::chrono::operator%((duration_conflict *)&local_20,&local_c);
  localtime_r(&local_30,&local_70);
  param9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                     ((duration<long,std::ratio<1l,1000l>> *)&local_38);
  local_4 = snprintf(acStack_90,0x20,"%04d-%02d-%02d %02d:%02d:%02d.%03ld",local_70.tm_year + 0x76c,
                     local_70.tm_mon + 1,local_70.tm_mday,local_70.tm_hour,local_70.tm_min,
                     local_70.tm_sec,param9);
  uVar1 = (ulong)local_4;
  std::allocator<char>::allocator();
                    /* try { // try from 0016a158 to 0016a15b has its CatchHandler @ 0016a168 */
  std::__cxx11::string::string(in_x8,acStack_90,uVar1,aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

