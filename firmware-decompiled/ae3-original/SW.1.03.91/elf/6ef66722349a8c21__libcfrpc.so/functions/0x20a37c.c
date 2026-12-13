// 功能：功能未能确认；可见对 empty、conditionally_enabled_mutex::scoped_lock::unlock 的调用。
// rea decompile_all
// name: asio::detail::scheduler::do_run_one
// address: 0x20a37c
// body: available
// range: 0x20a37c-0x20a613 inclusive
// range: 0x20a63c-0x20a647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::scheduler::do_run_one(asio::detail::conditionally_enabled_mutex::scoped_lock&,
   asio::detail::scheduler_thread_info&, std::error_code const&) */

undefined8 __thiscall
asio::detail::scheduler::do_run_one
          (scheduler *this,scoped_lock *param_1,scheduler_thread_info *param_2,error_code *param_3)

{
  char cVar1;
  scheduler sVar2;
  undefined8 uVar3;
  scheduler *local_48;
  scoped_lock *local_40;
  scheduler_thread_info *local_38;
  scheduler *local_30;
  scoped_lock *local_28;
  scheduler_thread_info *local_20;
  ulong local_18;
  byte local_9;
  scheduler *local_8;
  
  while( true ) {
    while( true ) {
      if (this[0xe1] != (scheduler)0x0) {
        return 0;
      }
      cVar1 = op_queue<asio::detail::scheduler_operation>::empty
                        ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0));
      if (cVar1 != '\x01') break;
      if (*(long *)(this + 0x108) == 0) {
        conditionally_enabled_mutex::scoped_lock::unlock(param_1);
        conditionally_enabled_mutex::scoped_lock::lock(param_1);
      }
      else {
        conditionally_enabled_event::clear((conditionally_enabled_event *)(this + 0x78),param_1);
        if (*(long *)(this + 0x108) < 1) {
          conditionally_enabled_event::wait((conditionally_enabled_event *)(this + 0x78),param_1);
        }
        else {
          conditionally_enabled_event::wait_for_usec
                    ((conditionally_enabled_event *)(this + 0x78),param_1,*(long *)(this + 0x108));
        }
      }
    }
    local_8 = (scheduler *)
              op_queue<asio::detail::scheduler_operation>::front
                        ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0));
    op_queue<asio::detail::scheduler_operation>::pop
              ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0));
    local_9 = op_queue<asio::detail::scheduler_operation>::empty
                        ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0));
    local_9 = local_9 ^ 1;
    if (local_8 != this + 200) break;
    if ((local_9 == 0) && (*(long *)(this + 0x100) != 0)) {
      sVar2 = (scheduler)0x0;
    }
    else {
      sVar2 = (scheduler)0x1;
    }
    this[0xe0] = sVar2;
    if (((local_9 == 0) || (this[0x30] == (scheduler)0x1)) || (*(long *)(this + 0x108) == 0)) {
      conditionally_enabled_mutex::scoped_lock::unlock(param_1);
    }
    else {
      conditionally_enabled_event::unlock_and_signal_one
                ((conditionally_enabled_event *)(this + 0x78),param_1);
    }
    if (local_9 == 0) {
      uVar3 = *(undefined8 *)(this + 0x100);
    }
    else {
      uVar3 = 0;
    }
    local_30 = this;
    local_28 = param_1;
    local_20 = param_2;
                    /* try { // try from 0020a4ec to 0020a4ef has its CatchHandler @ 0020a614 */
    (**(code **)**(undefined8 **)(this + 0xb8))(*(undefined8 *)(this + 0xb8),uVar3,param_2 + 0x70);
    task_cleanup::~task_cleanup((task_cleanup *)&local_30);
  }
  local_18 = (ulong)*(uint *)(local_8 + 0x10);
  if ((local_9 == 0) || (this[0x30] == (scheduler)0x1)) {
    conditionally_enabled_mutex::scoped_lock::unlock(param_1);
  }
  else {
    wake_one_thread_and_unlock(this,param_1);
  }
  local_48 = this;
  local_40 = param_1;
  local_38 = param_2;
                    /* try { // try from 0020a570 to 0020a57b has its CatchHandler @ 0020a628 */
  scheduler_operation::complete((scheduler_operation *)local_8,this,param_3,local_18);
  thread_info_base::rethrow_pending_exception((thread_info_base *)param_2);
  work_cleanup::~work_cleanup((work_cleanup *)&local_48);
  return 1;
}

