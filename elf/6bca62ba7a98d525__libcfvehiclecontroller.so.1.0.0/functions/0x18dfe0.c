// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_3
// address: 0x18dfe0
// body: available
// range: 0x18dfe0-0x18e08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e08c to 0x182730 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_3(void)

{
  long lVar1;
  
  std::ios_base::Init::Init((Init *)&DAT_00251c08);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_00251c08,&PTR_LOOP_0024e098);
  mmi::vehicle_controller::gSettingRpcCmds = (void *)0x0;
  DAT_00251bb8 = 0;
  DAT_00251bc0 = 0;
                    /* try { // try from 0018e02c to 0018e02f has its CatchHandler @ 0018e090 */
  mmi::vehicle_controller::gSettingRpcCmds = operator_new(0x90);
  lVar1 = (long)mmi::vehicle_controller::gSettingRpcCmds + 0x90;
  DAT_00251bc0 = lVar1;
  memcpy(mmi::vehicle_controller::gSettingRpcCmds,&DAT_00213580,0x90);
  DAT_00251bb8 = lVar1;
  __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,
               &mmi::vehicle_controller::gSettingRpcCmds,&PTR_LOOP_0024e098);
  __cxa_atexit(std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingManager>::~weak_ptr,
               &DAT_00251bc8,&PTR_LOOP_0024e098);
  return;
}

