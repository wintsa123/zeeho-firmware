// 功能：功能未能确认；可见对 lock_guard、std::unique_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::cfmonitor::MonitorManagerImpl::reportException
// address: 0x10f1f8
// body: available
// range: 0x10f1f8-0x10f2b3 inclusive
// range: 0x10f2e0-0x10f2eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cfmonitor::MonitorManagerImpl::reportException(cfcp_exce_info_t const&) */

undefined4 __thiscall
mmi::cfmonitor::MonitorManagerImpl::reportException
          (MonitorManagerImpl *this,cfcp_exce_info_t *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  void *__dest;
  SocketClient *this_00;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [24];
  lock_guard<std::mutex> alStack_10 [8];
  allocator aaStack_8 [8];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)this);
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x30));
  if (bVar1) {
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0010f258 to 0010f25b has its CatchHandler @ 0010f2b4 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_28,0xc9,aaStack_8);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
    __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_28);
    memcpy(__dest,param_1,0xc9);
    this_00 = (SocketClient *)
              std::unique_ptr<SocketClient,std::default_delete<SocketClient>>::operator->
                        ((unique_ptr<SocketClient,std::default_delete<SocketClient>> *)(this + 0x30)
                        );
                    /* try { // try from 0010f294 to 0010f297 has its CatchHandler @ 0010f2c4 */
    uVar2 = SocketClient::send_data(this_00,(vector *)avStack_28);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  }
  else {
    uVar2 = 0xffffffff;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return uVar2;
}

