// 功能：功能未能确认；可见对 store、allocator 的调用。
// rea decompile_all
// name: FUN_0018d090
// address: 0x18d090
// body: available
// range: 0x18d090-0x18d173 inclusive
// range: 0x18d198-0x18d1a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018d090(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::atomic<bool>::store((atomic<bool> *)(*param_1 + 0x60),1,5);
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*param_1 + 0x68));
  pcVar2 = *(code **)(*plVar1 + 0x60);
  std::allocator<char>::allocator();
                    /* try { // try from 0018d0f0 to 0018d0f3 has its CatchHandler @ 0018d184 */
  std::__cxx11::string::string(asStack_28,"/usr/bin/insmod_wifi_driver.sh",aaStack_8);
                    /* try { // try from 0018d108 to 0018d10b has its CatchHandler @ 0018d174 */
  (*pcVar2)(asStack_48,plVar1,asStack_28);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  (**(code **)(*(long *)*param_1 + 0x30))(*param_1,2);
  _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0xad,"start init wifi driver and set p2p mode done")
  ;
  return;
}

