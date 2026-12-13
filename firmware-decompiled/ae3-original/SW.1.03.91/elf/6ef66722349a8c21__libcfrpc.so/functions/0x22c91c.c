// 功能：功能未能确认；可见对 first、const_buffer::data 的调用。
// rea decompile_all
// name: asio::detail::reactive_socket_send_op_base<asio::const_buffer>::do_perform
// address: 0x22c91c
// body: available
// range: 0x22c91c-0x22ca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::reactive_socket_send_op_base<asio::const_buffer>::do_perform(asio::detail::reactor_op*)
    */

uint asio::detail::reactive_socket_send_op_base<asio::const_buffer>::do_perform(reactor_op *param_1)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  const_buffer local_40 [16];
  const_buffer local_30 [16];
  const_buffer local_20 [16];
  reactor_op *local_10;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 0x40);
  local_10 = param_1;
  local_40 = (const_buffer  [16])
             buffer_sequence_adapter<asio::const_buffer,asio::const_buffer>::first
                       ((const_buffer *)(param_1 + 0x48));
  pvVar3 = (void *)const_buffer::data(local_40);
  local_30 = (const_buffer  [16])
             buffer_sequence_adapter<asio::const_buffer,asio::const_buffer>::first
                       ((const_buffer *)(local_10 + 0x48));
  uVar4 = const_buffer::size(local_30);
  cVar2 = socket_ops::non_blocking_send1
                    (iVar1,pvVar3,uVar4,*(int *)(local_10 + 0x58),(error_code *)(local_10 + 0x18),
                     (ulong *)(local_10 + 0x30));
  local_4 = (uint)(cVar2 != '\0');
  if ((local_4 == 1) && (((byte)local_10[0x44] & 0x10) != 0)) {
    uVar5 = *(ulong *)(local_10 + 0x30);
    local_20 = (const_buffer  [16])
               buffer_sequence_adapter<asio::const_buffer,asio::const_buffer>::first
                         ((const_buffer *)(local_10 + 0x48));
    uVar4 = const_buffer::size(local_20);
    if (uVar5 < uVar4) {
      local_4 = 2;
    }
  }
  return local_4;
}

