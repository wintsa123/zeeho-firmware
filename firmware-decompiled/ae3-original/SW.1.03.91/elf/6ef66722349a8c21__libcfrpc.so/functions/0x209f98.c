// 功能：功能未能确认；可见对 std::error_code::error_code、std::__atomic_base::operator_cast_to_long 的调用。
// rea decompile_all
// name: asio::detail::scheduler::run
// address: 0x209f98
// body: available
// range: 0x209f98-0x20a0af inclusive
// range: 0x20a0dc-0x20a0e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::scheduler::run(std::error_code&) */

long __thiscall asio::detail::scheduler::run(scheduler *this,error_code *param_1)

{
  long lVar1;
  long lVar2;
  scoped_lock asStack_c8 [16];
  context acStack_b8 [24];
  scheduler_thread_info asStack_a0 [128];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  std::error_code::error_code((error_code *)&local_18);
  *(undefined8 *)param_1 = local_18;
  *(undefined8 *)(param_1 + 8) = uStack_10;
  lVar1 = std::__atomic_base::operator_cast_to_long((__atomic_base *)(this + 0xe8));
  if (lVar1 == 0) {
    stop(this);
    lVar1 = 0;
  }
  else {
    scheduler_thread_info::scheduler_thread_info(asStack_a0);
    local_20 = 0;
                    /* try { // try from 0020a00c to 0020a00f has its CatchHandler @ 0020a0c8 */
    call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::context::context
              (acStack_b8,(thread_context *)this,(thread_info_base *)asStack_a0);
    conditionally_enabled_mutex::scoped_lock::scoped_lock
              (asStack_c8,(conditionally_enabled_mutex *)(this + 0x38));
    local_8 = 0;
                    /* try { // try from 0020a03c to 0020a03f has its CatchHandler @ 0020a0b0 */
    while (lVar2 = do_run_one(this,asStack_c8,asStack_a0,param_1), lVar1 = local_8, lVar2 != 0) {
      lVar1 = std::numeric_limits<unsigned_long>::max();
      if (local_8 != lVar1) {
        local_8 = local_8 + 1;
      }
      conditionally_enabled_mutex::scoped_lock::lock(asStack_c8);
    }
    conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_c8);
    call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::context::~context
              (acStack_b8);
    scheduler_thread_info::~scheduler_thread_info(asStack_a0);
  }
  return lVar1;
}

