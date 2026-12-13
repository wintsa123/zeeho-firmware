// 功能：epoll_reactor：通知 fork。
// rea decompile_all
// name: asio::detail::epoll_reactor::notify_fork
// address: 0x208120
// body: available
// range: 0x208120-0x20833f inclusive
// range: 0x208354-0x208363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::epoll_reactor::notify_fork(asio::execution_context::fork_event) */

void __thiscall asio::detail::epoll_reactor::notify_fork(epoll_reactor *this,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int __fd;
  int *piVar3;
  error_category *peVar4;
  error_code aeStack_40 [16];
  scoped_lock asStack_30 [16];
  epoll_event local_20;
  int local_c;
  epoll_reactor *local_8;
  
  if (param_2 == 2) {
    if (*(int *)(this + 0x88) != -1) {
      close(*(int *)(this + 0x88));
    }
    *(undefined4 *)(this + 0x88) = 0xffffffff;
    uVar2 = do_epoll_create();
    *(undefined4 *)(this + 0x88) = uVar2;
    if (*(int *)(this + 0x8c) != -1) {
      close(*(int *)(this + 0x8c));
    }
    *(undefined4 *)(this + 0x8c) = 0xffffffff;
    uVar2 = do_timerfd_create();
    *(undefined4 *)(this + 0x8c) = uVar2;
    eventfd_select_interrupter::recreate((eventfd_select_interrupter *)(this + 0x80));
    local_20.events = 0x80000009;
    local_20.data.ptr = this + 0x80;
    iVar1 = *(int *)(this + 0x88);
    __fd = eventfd_select_interrupter::read_descriptor((eventfd_select_interrupter *)(this + 0x80));
    epoll_ctl(iVar1,1,__fd,&local_20);
    eventfd_select_interrupter::interrupt((eventfd_select_interrupter *)(this + 0x80));
    if (*(int *)(this + 0x8c) != -1) {
      local_20.events = 9;
      local_20.data.ptr = this + 0x8c;
      epoll_ctl(*(int *)(this + 0x88),1,*(int *)(this + 0x8c),&local_20);
    }
    update_timeout(this);
    conditionally_enabled_mutex::scoped_lock::scoped_lock
              (asStack_30,(conditionally_enabled_mutex *)(this + 0xa0));
    for (local_8 = (epoll_reactor *)
                   object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
                   ::first((object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
                            *)(this + 0xe0)); local_8 != (epoll_reactor *)0x0;
        local_8 = *(epoll_reactor **)(local_8 + 0x18)) {
      if (*(int *)(local_8 + 0x74) != 0) {
        local_20.events = *(uint32_t *)(local_8 + 0x74);
        local_20.data.ptr = local_8;
        local_c = epoll_ctl(*(int *)(this + 0x88),1,*(int *)(local_8 + 0x70),&local_20);
        if (local_c != 0) {
          piVar3 = __errno_location();
          iVar1 = *piVar3;
          peVar4 = (error_category *)error::get_system_category();
          std::error_code::error_code(aeStack_40,iVar1,peVar4);
                    /* try { // try from 00208320 to 00208323 has its CatchHandler @ 00208340 */
          throw_error(aeStack_40,"epoll re-registration");
        }
      }
    }
    conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_30);
  }
  return;
}

