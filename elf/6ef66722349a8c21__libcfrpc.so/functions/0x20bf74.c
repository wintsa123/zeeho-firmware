// 功能：功能未能确认；可见对 socket_ops::set_internal_non_blocking、socket_ops::connect 的调用。
// rea decompile_all
// name: asio::detail::reactive_socket_service_base::do_start_connect_op
// address: 0x20bf74
// body: available
// range: 0x20bf74-0x20c12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::reactive_socket_service_base::do_start_connect_op(asio::detail::reactive_socket_service_base::base_implementation_type&,
   asio::detail::reactor_op*, bool, void const*, unsigned long, void
   (*)(asio::detail::scheduler_operation*, bool, void const*), void const*) */

void __thiscall
asio::detail::reactive_socket_service_base::do_start_connect_op
          (reactive_socket_service_base *this,base_implementation_type *param_1,reactor_op *param_2,
          bool param_3,void *param_4,ulong param_5,
          _func_void_scheduler_operation_ptr_bool_void_ptr *param_6,void *param_7)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  error_code aeStack_30 [16];
  error_code aeStack_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((((byte)param_1[4] & 3) == 0) &&
     (cVar2 = socket_ops::set_internal_non_blocking
                        (*(int *)param_1,(uchar *)(param_1 + 4),true,(error_code *)(param_2 + 0x18))
     , cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((!bVar1) ||
     (iVar3 = socket_ops::connect(*(int *)param_1,param_4,param_5,(error_code *)(param_2 + 0x18)),
     iVar3 == 0)) goto LAB_0020c108;
  std::error_code::error_code<asio::error::basic_errors,void>(aeStack_30,0x73);
  cVar2 = std::operator==((error_code *)(param_2 + 0x18),aeStack_30);
  if (cVar2 == '\0') {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_20,0xb);
    cVar2 = std::operator==((error_code *)(param_2 + 0x18),aeStack_20);
    if (cVar2 != '\0') goto LAB_0020c098;
    bVar1 = false;
  }
  else {
LAB_0020c098:
    bVar1 = true;
  }
  if (bVar1) {
    std::error_code::error_code((error_code *)&local_10);
    *(undefined8 *)(param_2 + 0x18) = local_10;
    *(undefined8 *)(param_2 + 0x20) = uStack_8;
    epoll_reactor::start_op
              (*(epoll_reactor **)this,1,*(int *)param_1,(descriptor_state **)(param_1 + 8),param_2,
               param_3,false,param_6,param_7);
    return;
  }
LAB_0020c108:
  (*param_6)((scheduler_operation *)param_2,param_3,param_7);
  return;
}

