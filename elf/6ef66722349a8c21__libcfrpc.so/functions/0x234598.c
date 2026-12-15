// 功能：功能未能确认；可见对 asio::cancellation_slot::is_connected、is_open 的调用。
// rea decompile_all
// name: FUN_00234598
// address: 0x234598
// body: available
// range: 0x234598-0x234727 inclusive
// range: 0x234754-0x234767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00234598(long param_1,int *param_2,
                 basic_socket<asio::local::stream_protocol,asio::any_io_executor> *param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  void *pvVar4;
  reactor_op_cancellation *prVar5;
  undefined8 local_38;
  void *local_30;
  void *local_28;
  undefined8 local_20;
  epoll_reactor *local_18;
  descriptor_state **local_10;
  undefined4 local_8;
  undefined1 local_1;
  
  local_1 = FUN_00234a88(param_5);
  local_20 = FUN_00234aac(param_5);
  local_38 = 0;
  local_30 = (void *)0x0;
  local_28 = (void *)0x0;
  local_38 = FUN_00234568(param_5);
  local_30 = (void *)FUN_00234ac8(param_5);
  pvVar4 = operator_new(0xe8,local_30);
                    /* try { // try from 0023464c to 0023464f has its CatchHandler @ 00234728 */
  FUN_00234ba4(pvVar4,param_1 + 0x38,*param_2,(char)param_2[1],param_3,param_2 + 4,param_4,param_5,
               param_6);
  local_28 = pvVar4;
  cVar2 = asio::cancellation_slot::is_connected((cancellation_slot *)&local_20);
  if ((cVar2 == '\0') ||
     (cVar2 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open
                        (param_3), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  pvVar4 = local_28;
  if (bVar1) {
    local_18 = *(epoll_reactor **)(param_1 + 0x30);
    local_10 = (descriptor_state **)(param_2 + 2);
    local_8 = 0;
                    /* try { // try from 002346cc to 0023470f has its CatchHandler @ 00234740 */
    prVar5 = asio::cancellation_slot::
             emplace<asio::detail::reactive_socket_service_base::reactor_op_cancellation,asio::detail::epoll_reactor*,asio::detail::epoll_reactor::descriptor_state**,int&,asio::detail::epoll_reactor::op_types>
                       ((cancellation_slot *)&local_20,&local_18,&local_10,param_2,
                        (op_types *)&local_8);
    *(reactor_op_cancellation **)((long)pvVar4 + 0x28) = prVar5;
  }
  pvVar4 = local_28;
  uVar3 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open(param_3);
  FUN_00234c38(param_1 + 0x30,param_2,pvVar4,local_1,uVar3,param_6,0);
  local_28 = (void *)0x0;
  local_30 = (void *)0x0;
  FUN_00234b04(&local_38);
  return;
}

