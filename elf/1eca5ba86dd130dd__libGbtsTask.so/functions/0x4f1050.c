// 功能：功能未能确认；可见对 rfc_send_client_connect_cfm、rfc_channel_destroy 的调用。
// rea decompile_all
// name: rfc_af_protocol_disconnect
// address: 0x4f1050
// body: available
// range: 0x4f1050-0x4f1143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rfc_af_protocol_disconnect(long param_1,undefined2 *param_2)

{
  ushort uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = *(ushort *)(lVar2 + 0x60);
  if ((uVar1 >> 6 & 1) == 0) {
    if (((uint)(((ulong)uVar1 ^ 0x80) >> 7) & 1) == (*(byte *)(lVar2 + 0xb) & 1)) {
      rfc_send_client_connect_cfm
                (param_1,*(undefined2 *)(lVar2 + 8),*(undefined2 *)(lVar2 + 0x68),
                 *(undefined2 *)(lVar2 + 0xc),*param_2);
      rfc_channel_destroy(*(long *)(param_1 + 8) + 0x80,param_1 + 0x10);
      return 0xffffffff;
    }
    rfc_send_server_connect_cfm();
    rfc_channel_destroy(*(long *)(param_1 + 8) + 0x80,param_1 + 0x10);
    return 0xffffffff;
  }
  if ((uVar1 >> 8 & 1) == 0) {
    rfc_send_disconnect_cfm(*(undefined2 *)(lVar2 + 8),*(undefined2 *)(lVar2 + 0x68),0);
    rfc_channel_destroy(*(long *)(param_1 + 8) + 0x80,param_1 + 0x10);
    return 0xffffffff;
  }
  rfc_send_client_connect_cfm
            (param_1,*(undefined2 *)(lVar2 + 8),*(undefined2 *)(lVar2 + 0x68),
             *(undefined2 *)(lVar2 + 0xc),*param_2);
  rfc_channel_destroy(*(long *)(param_1 + 8) + 0x80,param_1 + 0x10);
  return 0xffffffff;
}

