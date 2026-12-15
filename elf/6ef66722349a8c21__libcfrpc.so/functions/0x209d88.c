// 功能：功能未能确认；可见对 conditionally_enabled_mutex::scoped_lock::scoped_lock、posix_thread::joinable 的调用。
// rea decompile_all
// name: asio::detail::scheduler::shutdown
// address: 0x209d88
// body: available
// range: 0x209d88-0x209e5f inclusive
// range: 0x209e74-0x209e7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::scheduler::shutdown() */

void __thiscall asio::detail::scheduler::shutdown(scheduler *this)

{
  char cVar1;
  scoped_lock asStack_18 [16];
  scheduler_operation *local_8;
  
  conditionally_enabled_mutex::scoped_lock::scoped_lock
            (asStack_18,(conditionally_enabled_mutex *)(this + 0x38));
  this[0xe2] = (scheduler)0x1;
  cVar1 = posix_thread::joinable((posix_thread *)(this + 0x110));
  if (cVar1 != '\0') {
                    /* try { // try from 00209dd8 to 00209e47 has its CatchHandler @ 00209e60 */
    stop_all_threads(this,asStack_18);
  }
  conditionally_enabled_mutex::scoped_lock::unlock(asStack_18);
  posix_thread::join((posix_thread *)(this + 0x110));
  while (cVar1 = op_queue<asio::detail::scheduler_operation>::empty
                           ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0)),
        cVar1 != '\x01') {
    local_8 = (scheduler_operation *)
              op_queue<asio::detail::scheduler_operation>::front
                        ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0));
    op_queue<asio::detail::scheduler_operation>::pop
              ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0));
    if (local_8 != (scheduler_operation *)(this + 200)) {
      scheduler_operation::destroy(local_8);
    }
  }
  *(undefined8 *)(this + 0xb8) = 0;
  conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_18);
  return;
}

