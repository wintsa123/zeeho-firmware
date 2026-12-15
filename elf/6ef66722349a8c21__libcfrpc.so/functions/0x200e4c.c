// 功能：功能未能确认；可见对 asio::cancellation_slot::is_connected、all_empty 的调用。
// rea decompile_all
// name: FUN_00200e4c
// address: 0x200e4c
// body: available
// range: 0x200e4c-0x200ffb inclusive
// range: 0x201028-0x20103b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00200e4c(undefined8 *param_1,int *param_2,mutable_buffer *param_3,uint param_4,
                 undefined8 param_5,undefined8 param_6)

{
  char cVar1;
  void *pvVar2;
  reactor_op_cancellation *prVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_38;
  void *local_30;
  void *local_28;
  undefined8 local_20;
  epoll_reactor *local_18;
  descriptor_state **local_10;
  undefined4 local_8;
  undefined1 local_1;
  
  local_1 = FUN_00201518(param_5);
  local_20 = FUN_0020153c(param_5);
  local_38 = 0;
  local_30 = (void *)0x0;
  local_28 = (void *)0x0;
  local_38 = FUN_00200e1c(param_5);
  local_30 = (void *)FUN_00201558(param_5);
  pvVar2 = operator_new(0xd8,local_30);
                    /* try { // try from 00200ef4 to 00200ef7 has its CatchHandler @ 00200ffc */
  FUN_00201634(pvVar2,param_1 + 1,*param_2,(char)param_2[1],param_3,param_4,param_5,param_6);
  local_28 = pvVar2;
  cVar1 = asio::cancellation_slot::is_connected((cancellation_slot *)&local_20);
  pvVar2 = local_28;
  if (cVar1 != '\0') {
    local_18 = (epoll_reactor *)*param_1;
    local_10 = (descriptor_state **)(param_2 + 2);
    local_8 = 0;
                    /* try { // try from 00200f44 to 00200fe3 has its CatchHandler @ 00201014 */
    prVar3 = asio::cancellation_slot::
             emplace<asio::detail::reactive_socket_service_base::reactor_op_cancellation,asio::detail::epoll_reactor*,asio::detail::epoll_reactor::descriptor_state**,int&,asio::detail::epoll_reactor::op_types>
                       ((cancellation_slot *)&local_20,&local_18,&local_10,param_2,
                        (op_types *)&local_8);
    *(reactor_op_cancellation **)((long)pvVar2 + 0x28) = prVar3;
  }
  pvVar2 = local_28;
  if ((param_4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
  }
  if (((*(byte *)(param_2 + 1) & 0x10) == 0) ||
     (cVar1 = asio::detail::buffer_sequence_adapter<asio::mutable_buffer,asio::mutable_buffer>::
              all_empty(param_3), cVar1 == '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  FUN_002016c4(param_1,param_2,uVar5,pvVar2,local_1,(param_4 & 1) == 0,uVar4,1,param_6,0);
  local_28 = (void *)0x0;
  local_30 = (void *)0x0;
  FUN_00201594(&local_38);
  return;
}

