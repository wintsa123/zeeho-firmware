// 功能：CpMcuHandler：关闭 Device。
// rea decompile_all
// name: mmi::cp::CpMcuHandler::closeDevice
// address: 0x22ce30
// body: available
// range: 0x22ce30-0x22cf6f inclusive
// range: 0x22cfac-0x22cfbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpMcuHandler::closeDevice() */

void __thiscall mmi::cp::CpMcuHandler::closeDevice(CpMcuHandler *this)

{
  bool bVar1;
  unique_lock<std::shared_mutex> auStack_40 [16];
  unique_lock<std::mutex> auStack_30 [16];
  unique_lock<std::shared_mutex> auStack_20 [16];
  duration<long,std::ratio<1l,1l>> adStack_10 [12];
  int local_4;
  
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 0xf8));
  if (-1 < *(int *)(this + 0x130)) {
                    /* try { // try from 0022ce68 to 0022ce6b has its CatchHandler @ 0022cf70 */
    close(*(int *)(this + 0x130));
    *(undefined4 *)(this + 0x130) = 0xffffffff;
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x174));
  if (!bVar1) {
    std::atomic<bool>::operator=((atomic<bool> *)(this + 0x174),true);
    std::unique_lock<std::mutex>::unique_lock(auStack_30,(mutex *)(this + 0x180));
    local_4 = 1;
    std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,&local_4);
                    /* try { // try from 0022cef8 to 0022cefb has its CatchHandler @ 0022cf84 */
    FUN_0022d930(this + 0x1b0,auStack_30,adStack_10,this);
    std::unique_lock<std::mutex>::~unique_lock(auStack_30);
  }
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_40,(shared_mutex *)(this + 0x138));
  if (-1 < *(int *)(this + 0x170)) {
                    /* try { // try from 0022cf2c to 0022cf2f has its CatchHandler @ 0022cf98 */
    close(*(int *)(this + 0x170));
    *(undefined4 *)(this + 0x170) = 0xffffffff;
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_40);
  if (this[0x1e0] != (CpMcuHandler)0x0) {
    this[0x1e0] = (CpMcuHandler)0x0;
    AbsCpChannelHandler::notifyChannelStatusChanged((AbsCpChannelHandler *)this,2,0);
  }
  return;
}

