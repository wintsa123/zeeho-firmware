// 功能：功能未能确认；记录 mmi_net 日志“MMI mmi_net started...”。
// rea decompile_all
// name: FUN_00409658
// address: 0x409658
// body: available
// range: 0x409658-0x409783 inclusive
// range: 0x4097a8-0x4097b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 43aab590fef3f0a9909e47a329de00a72722cbb3e6bb5d39eebdf36044537d97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409658(void)

{
  undefined8 uVar1;
  string asStack_28 [32];
  allocator aaStack_8 [4];
  undefined4 local_4;
  
  mmi_log_init("mmi_net",1,0x88);
  _mmi_vlog(6,"mmi_net",0x32,"MMI mmi_net started...");
  local_4 = (mmi *)0x0;
  std::allocator<char>::allocator();
                    /* try { // try from 004096c0 to 004096c3 has its CatchHandler @ 00409794 */
  std::__cxx11::string::string(asStack_28,"mmi_net",aaStack_8);
                    /* try { // try from 004096cc to 004096cf has its CatchHandler @ 00409784 */
  local_4 = (mmi *)mmi::utils::rpcInit(asStack_28,true);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  if (local_4 == (mmi *)0x0) {
    _mmi_vlog(6,"mmi_net",0x3c,"RPC initialized.");
    FUN_004094dc();
    mmi::utils::rpcFinish();
    _mmi_vlog(6,"mmi_net",0x41,"MMI mmi_net stopped.");
    uVar1 = 0;
  }
  else {
    uVar1 = mmi::mmi_strerror(local_4);
    _mmi_vlog(3,"mmi_net",0x39,"RPC init failed: %s",uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

