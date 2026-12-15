// 功能：功能未能确认；可见对 is_open、epoll_reactor::register_descriptor 的调用。
// rea decompile_all
// name: asio::detail::reactive_socket_service_base::do_assign
// address: 0x237f48
// body: available
// range: 0x237f48-0x238087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::reactive_socket_service_base::do_assign(asio::detail::reactive_socket_service_base::base_implementation_type&,
   int, int const&, std::error_code&) */

undefined1  [16] __thiscall
asio::detail::reactive_socket_service_base::do_assign
          (reactive_socket_service_base *this,base_implementation_type *param_1,int param_2,
          int *param_3,error_code *param_4)

{
  char cVar1;
  error_category *peVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  int local_4;
  
  cVar1 = is_open(this,param_1);
  if (cVar1 == '\0') {
    local_4 = epoll_reactor::register_descriptor
                        (*(epoll_reactor **)this,*param_3,(descriptor_state **)(param_1 + 8));
    if (local_4 == 0) {
      *(int *)param_1 = *param_3;
      if (param_2 == 1) {
        param_1[4] = (base_implementation_type)0x10;
      }
      else if (param_2 == 2) {
        param_1[4] = (base_implementation_type)0x20;
      }
      else {
        param_1[4] = (base_implementation_type)0x0;
      }
      param_1[4] = (base_implementation_type)((byte)param_1[4] | 0x40);
      std::error_code::error_code((error_code *)&local_18);
      *(undefined8 *)param_4 = local_18;
      *(undefined8 *)(param_4 + 8) = uStack_10;
      uVar3 = *(undefined8 *)param_4;
      uVar4 = *(undefined8 *)(param_4 + 8);
    }
    else {
      peVar2 = (error_category *)error::get_system_category();
      std::error_code::error_code((error_code *)&local_28,local_4,peVar2);
      *(undefined8 *)param_4 = local_28;
      *(undefined8 *)(param_4 + 8) = uStack_20;
      uVar3 = *(undefined8 *)param_4;
      uVar4 = *(undefined8 *)(param_4 + 8);
    }
  }
  else {
    std::error_code::operator=(param_4,1);
    uVar3 = *(undefined8 *)param_4;
    uVar4 = *(undefined8 *)(param_4 + 8);
  }
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = uVar3;
  return auVar5;
}

