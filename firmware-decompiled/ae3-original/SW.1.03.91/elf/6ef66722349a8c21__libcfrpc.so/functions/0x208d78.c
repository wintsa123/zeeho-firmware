// 功能：功能未能确认；可见对 conditionally_enabled_mutex::scoped_lock::scoped_lock、get_timeout 的调用。
// rea decompile_all
// name: asio::detail::epoll_reactor::run
// address: 0x208d78
// body: available
// range: 0x208d78-0x208fc7 inclusive
// range: 0x208ff0-0x209003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::epoll_reactor::run(long,
   asio::detail::op_queue<asio::detail::scheduler_operation>&) */

void __thiscall asio::detail::epoll_reactor::run(epoll_reactor *this,long param_1,op_queue *param_2)

{
  char cVar1;
  itimerspec iStack_888;
  itimerspec iStack_868;
  scoped_lock asStack_848 [16];
  scoped_lock asStack_838 [16];
  epoll_event aeStack_828 [128];
  int local_24;
  descriptor_state *local_20;
  scheduler_operation *local_18;
  int local_10;
  int local_c;
  bool local_5;
  int local_4;
  
  if (param_1 == 0) {
    local_4 = 0;
  }
  else {
    if (param_1 < 0) {
      local_4 = -1;
    }
    else {
      local_4 = (int)((param_1 + -1) / 1000) + 1;
    }
    if (*(int *)(this + 0x8c) == -1) {
      conditionally_enabled_mutex::scoped_lock::scoped_lock
                (asStack_838,(conditionally_enabled_mutex *)(this + 0x40));
                    /* try { // try from 00208e14 to 00208e17 has its CatchHandler @ 00208fc8 */
      local_4 = get_timeout(this,local_4);
      conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_838);
    }
  }
  local_10 = epoll_wait(*(int *)(this + 0x88),aeStack_828,0x80,local_4);
  local_5 = *(int *)(this + 0x8c) == -1;
  for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
    local_18 = aeStack_828[local_c].data.ptr;
    if (local_18 == (scheduler_operation *)(this + 0x80)) {
      if (*(int *)(this + 0x8c) == -1) {
        local_5 = true;
      }
    }
    else if (local_18 == (scheduler_operation *)(this + 0x8c)) {
      local_5 = true;
    }
    else {
      local_20 = (descriptor_state *)local_18;
      cVar1 = op_queue<asio::detail::scheduler_operation>::is_enqueued
                        ((op_queue<asio::detail::scheduler_operation> *)param_2,local_18);
      if (cVar1 == '\x01') {
        descriptor_state::add_ready_events(local_20,aeStack_828[local_c].events);
      }
      else {
        descriptor_state::set_ready_events(local_20,aeStack_828[local_c].events);
        op_queue<asio::detail::scheduler_operation>::push
                  ((op_queue<asio::detail::scheduler_operation> *)param_2,
                   (scheduler_operation *)local_20);
      }
    }
  }
  if (local_5 != false) {
    conditionally_enabled_mutex::scoped_lock::scoped_lock
              (asStack_848,(conditionally_enabled_mutex *)(this + 0x40));
                    /* try { // try from 00208f74 to 00208f97 has its CatchHandler @ 00208fdc */
    timer_queue_set::get_ready_timers((timer_queue_set *)(this + 0x90),param_2);
    if (*(int *)(this + 0x8c) != -1) {
      local_24 = get_timeout(this,&iStack_888);
      timerfd_settime(*(int *)(this + 0x8c),local_24,&iStack_888,&iStack_868);
    }
    conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_848);
  }
  return;
}

