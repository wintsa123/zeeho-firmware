// 功能：构造 epoll_reactor 对象。
// rea decompile_all
// name: asio::detail::epoll_reactor::epoll_reactor
// address: 0x207be0
// body: available
// range: 0x207be0-0x207ea7 inclusive
// range: 0x207f18-0x207f27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::epoll_reactor::epoll_reactor(asio::execution_context&) */

int __thiscall
asio::detail::epoll_reactor::epoll_reactor(epoll_reactor *this,execution_context *param_1)

{
  bool bVar1;
  epoll_reactor eVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int __fd;
  scheduler *psVar6;
  epoll_event local_40;
  config acStack_30 [8];
  config acStack_28 [8];
  config acStack_20 [8];
  config acStack_18 [8];
  allocator<void> aaStack_10 [8];
  config acStack_8 [8];
  
  execution_context_service_base<asio::detail::epoll_reactor>::execution_context_service_base
            ((execution_context_service_base<asio::detail::epoll_reactor> *)this,param_1);
  scheduler_task::scheduler_task((scheduler_task *)(this + 0x30));
  *(undefined ***)this = &PTR__epoll_reactor_00290b10;
  *(undefined ***)(this + 0x30) = &PTR_run_00290b50;
                    /* try { // try from 00207c38 to 00207cb3 has its CatchHandler @ 00207ef8 */
  psVar6 = use_service<asio::detail::scheduler>(param_1);
  *(scheduler **)(this + 0x38) = psVar6;
  config::config(acStack_30,param_1);
  bVar1 = (bool)config::get<bool>(acStack_30,"reactor","registration_locking",true);
  config::config(acStack_28,param_1);
  iVar3 = config::get<int>(acStack_28,"reactor","registration_locking_spin_count",0);
  conditionally_enabled_mutex::conditionally_enabled_mutex
            ((conditionally_enabled_mutex *)(this + 0x40),bVar1,iVar3);
                    /* try { // try from 00207cbc to 00207cbf has its CatchHandler @ 00207ee4 */
  eventfd_select_interrupter::eventfd_select_interrupter
            ((eventfd_select_interrupter *)(this + 0x80));
                    /* try { // try from 00207cc0 to 00207d8f has its CatchHandler @ 00207ed0 */
  uVar4 = do_epoll_create();
  *(undefined4 *)(this + 0x88) = uVar4;
  uVar4 = do_timerfd_create();
  *(undefined4 *)(this + 0x8c) = uVar4;
  timer_queue_set::timer_queue_set((timer_queue_set *)(this + 0x90));
  this[0x98] = (epoll_reactor)0x0;
  config::config(acStack_20,param_1);
  eVar2 = (epoll_reactor)config::get<bool>(acStack_20,"reactor","io_locking",true);
  this[0x99] = eVar2;
  config::config(acStack_18,param_1);
  uVar4 = config::get<int>(acStack_18,"reactor","io_locking_spin_count",0);
  *(undefined4 *)(this + 0x9c) = uVar4;
  bVar1 = (bool)conditionally_enabled_mutex::enabled((conditionally_enabled_mutex *)(this + 0x40));
  iVar3 = conditionally_enabled_mutex::spin_count((conditionally_enabled_mutex *)(this + 0x40));
  conditionally_enabled_mutex::conditionally_enabled_mutex
            ((conditionally_enabled_mutex *)(this + 0xa0),bVar1,iVar3);
  execution_context::allocator<void>::allocator(aaStack_10,param_1);
                    /* try { // try from 00207dac to 00207dfb has its CatchHandler @ 00207ebc */
  config::config(acStack_8,param_1);
  uVar5 = config::get<unsigned_int>(acStack_8,"reactor","preallocated_io_objects",0);
  object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
  ::object_pool<bool,int>
            ((object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
              *)(this + 0xe0),(allocator *)aaStack_10,uVar5,(bool)this[0x99],*(int *)(this + 0x9c));
  local_40.events = 0x80000009;
  local_40.data.ptr = this + 0x80;
  iVar3 = *(int *)(this + 0x88);
  __fd = eventfd_select_interrupter::read_descriptor((eventfd_select_interrupter *)(this + 0x80));
  epoll_ctl(iVar3,1,__fd,&local_40);
                    /* try { // try from 00207e54 to 00207e57 has its CatchHandler @ 00207ea8 */
  eventfd_select_interrupter::interrupt((eventfd_select_interrupter *)(this + 0x80));
  iVar3 = *(int *)(this + 0x8c);
  if (iVar3 != -1) {
    local_40.events = 9;
    local_40.data.ptr = this + 0x8c;
    iVar3 = epoll_ctl(*(int *)(this + 0x88),1,*(int *)(this + 0x8c),&local_40);
  }
  return iVar3;
}

