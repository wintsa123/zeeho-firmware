// 功能：CpUartHandler：关闭 Device。
// rea decompile_all
// name: mmi::cp::CpUartHandler::closeDevice
// address: 0x2301a4
// body: available
// range: 0x2301a4-0x230317 inclusive
// range: 0x23033c-0x230347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpUartHandler::closeDevice() */

void __thiscall mmi::cp::CpUartHandler::closeDevice(CpUartHandler *this)

{
  unique_lock<std::shared_mutex> auStack_30 [16];
  unique_lock<std::mutex> auStack_20 [16];
  duration<long,std::ratio<1l,1l>> adStack_10 [8];
  int local_8;
  char local_1;
  
  _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x118,"closeDevice");
  std::atomic<bool>::operator=((atomic<bool> *)(this + 0x13c),true);
  std::unique_lock<std::mutex>::unique_lock(auStack_20,(mutex *)(this + 0x148));
  local_8 = 1;
  std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,&local_8);
                    /* try { // try from 00230230 to 00230293 has its CatchHandler @ 00230328 */
  local_1 = FUN_002310ac(this + 0x178,auStack_20,adStack_10,this);
  if (local_1 != '\x01') {
    _mmi_vlog(3,PTR_s_CpUart_0027f3e0,0x120,"closeDevice timeout waiting for read thread to exit");
  }
  if (-1 < *(int *)(this + 0x138)) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x100));
                    /* try { // try from 0023029c to 0023029f has its CatchHandler @ 00230318 */
    close(*(int *)(this + 0x138));
    *(undefined4 *)(this + 0x138) = 0xffffffff;
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  }
  if (this[0x1a8] != (CpUartHandler)0x0) {
    this[0x1a8] = (CpUartHandler)0x0;
                    /* try { // try from 002302e4 to 0023030b has its CatchHandler @ 00230328 */
    AbsCpChannelHandler::notifyChannelStatusChanged
              ((AbsCpChannelHandler *)this,*(undefined4 *)(this + 0xf8),0);
  }
  _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x12e,"closeDevice done");
  std::unique_lock<std::mutex>::~unique_lock(auStack_20);
  return;
}

