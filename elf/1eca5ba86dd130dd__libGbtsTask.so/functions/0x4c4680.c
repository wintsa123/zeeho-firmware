// 功能：功能未能确认；可见对 dm_acl_set_link_policy、CH_DataTxPending 的调用。
// rea decompile_all
// name: kick_policy_manager
// address: 0x4c4680
// body: available
// range: 0x4c4680-0x4c4743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c46d8 to 0x23be20 dm_sync_acl_ready (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c4740 to 0x4c3b64 FUN_004c3b64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kick_policy_manager(long param_1)

{
  char cVar1;
  short sVar2;
  
  if ((*(ushort *)(param_1 + 0x1e) & 0x480) == 0) {
    if (*(short *)(param_1 + 0xfc) == 0) {
      dm_acl_set_link_policy(param_1,0xff);
      if ((*(char *)(param_1 + 0x28) == '\x03') &&
         ((cVar1 = CH_DataTxPending(param_1 + 0x70), cVar1 != '\0' ||
          (sVar2 = dm_sync_num_connections_acl(*(undefined2 *)(param_1 + 8)), sVar2 != 0)))) {
        FUN_004c3b34(param_1 + 0x10);
        *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 0x80;
      }
    }
    else {
      cVar1 = check_mode_change(param_1,0,0);
      if (cVar1 != '\0') {
        if ((*(ushort *)(param_1 + 0x1e) & 0x1800) != 0) {
          FUN_004c3b64(param_1 + 0x10,param_1 + 0x1e);
          return;
        }
        if ((*(ushort *)(param_1 + 0x1e) >> 8 & 1) != 0) {
          dm_sync_acl_ready(param_1);
          return;
        }
      }
    }
  }
  return;
}

