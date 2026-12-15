// 功能：epoll_reactor：启动 op。
// rea decompile_all
// name: asio::detail::epoll_reactor::start_op
// address: 0x2084f8
// body: available
// range: 0x2084f8-0x2088b3 inclusive
// range: 0x2088c8-0x2088d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::epoll_reactor::start_op(int, int, asio::detail::epoll_reactor::descriptor_state*&,
   asio::detail::reactor_op*, bool, bool, void (*)(asio::detail::scheduler_operation*, bool, void
   const*), void const*) */

void __thiscall
asio::detail::epoll_reactor::start_op
          (epoll_reactor *this,int param_1,int param_2,descriptor_state **param_3,
          reactor_op *param_4,bool param_5,bool param_6,
          _func_void_scheduler_operation_ptr_bool_void_ptr *param_7,void *param_8)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  error_category *peVar5;
  epoll_event local_48;
  epoll_event local_38;
  scoped_lock asStack_28 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  int local_4;
  
  if (*param_3 == (descriptor_state *)0x0) {
    std::error_code::operator=((error_code *)(param_4 + 0x18),9);
    (*param_7)((scheduler_operation *)param_4,param_5,param_8);
    return;
  }
  conditionally_enabled_mutex::scoped_lock::scoped_lock
            (asStack_28,(conditionally_enabled_mutex *)(*param_3 + 0x28));
  if ((*param_3)[0xab] != (descriptor_state)0x0) {
                    /* try { // try from 00208594 to 00208893 has its CatchHandler @ 002088b4 */
    (*param_7)((scheduler_operation *)param_4,param_5,param_8);
    goto LAB_002088a4;
  }
  cVar2 = op_queue<asio::detail::reactor_op>::empty
                    ((op_queue<asio::detail::reactor_op> *)
                     (*param_3 + ((long)param_1 + 7) * 0x10 + 8));
  if (cVar2 != '\0') {
    if ((param_6) &&
       ((param_1 != 0 ||
        (cVar2 = op_queue<asio::detail::reactor_op>::empty
                           ((op_queue<asio::detail::reactor_op> *)(*param_3 + 0x98)), cVar2 != '\0')
        ))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      if (((*param_3)[(long)param_1 + 0xa8] != (descriptor_state)0x0) &&
         (local_4 = reactor_op::perform(param_4), local_4 != 0)) {
        if ((local_4 == 2) && (*(int *)(*param_3 + 0x74) != 0)) {
          (*param_3)[(long)param_1 + 0xa8] = (descriptor_state)0x0;
        }
        conditionally_enabled_mutex::scoped_lock::unlock(asStack_28);
        (*param_7)((scheduler_operation *)param_4,param_5,param_8);
        goto LAB_002088a4;
      }
      if (*(int *)(*param_3 + 0x74) == 0) {
        std::error_code::operator=((error_code *)(param_4 + 0x18),0x5f);
        (*param_7)((scheduler_operation *)param_4,param_5,param_8);
        goto LAB_002088a4;
      }
      if ((param_1 == 1) && ((*(uint *)(*param_3 + 0x74) & 4) == 0)) {
        local_38.events = *(uint *)(*param_3 + 0x74) | 4;
        local_38.data.ptr = *param_3;
        iVar3 = epoll_ctl(*(int *)(this + 0x88),3,param_2,&local_38);
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          iVar3 = *piVar4;
          peVar5 = (error_category *)error::get_system_category();
          std::error_code::error_code((error_code *)&local_18,iVar3,peVar5);
          *(undefined8 *)(param_4 + 0x18) = local_18;
          *(undefined8 *)(param_4 + 0x20) = uStack_10;
          (*param_7)((scheduler_operation *)param_4,param_5,param_8);
          goto LAB_002088a4;
        }
        *(uint *)(*param_3 + 0x74) = *(uint *)(*param_3 + 0x74) | local_38.events;
      }
    }
    else {
      if (*(int *)(*param_3 + 0x74) == 0) {
        std::error_code::operator=((error_code *)(param_4 + 0x18),0x5f);
        (*param_7)((scheduler_operation *)param_4,param_5,param_8);
        goto LAB_002088a4;
      }
      if (param_1 == 1) {
        *(uint *)(*param_3 + 0x74) = *(uint *)(*param_3 + 0x74) | 4;
      }
      local_48.events = *(uint32_t *)(*param_3 + 0x74);
      local_48.data.ptr = *param_3;
      epoll_ctl(*(int *)(this + 0x88),3,param_2,&local_48);
    }
  }
  op_queue<asio::detail::reactor_op>::push
            ((op_queue<asio::detail::reactor_op> *)(*param_3 + ((long)param_1 + 7) * 0x10 + 8),
             param_4);
  scheduler::work_started(*(scheduler **)(this + 0x38));
LAB_002088a4:
  conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_28);
  return;
}

