// 功能：功能未能确认；可见对 dm_acl_find_by_handle、dm_sm_retry_authentication_event 的调用。
// rea decompile_all
// name: dm_sm_hci_auth_failure
// address: 0x4cf5cc
// body: available
// range: 0x4cf5cc-0x4cf677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_hci_auth_failure(undefined8 param_1,undefined1 param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 local_1;
  
  local_1 = param_2;
  lVar2 = dm_acl_find_by_handle();
  if (lVar2 != 0) {
    lVar4 = *(long *)(lVar2 + 0x60);
    if (lVar4 == 0) {
      uVar3 = 5;
    }
    else {
      uVar1 = dm_sm_retry_authentication_event(lVar2,&local_1);
      uVar3 = 5;
      if ((uVar1 & 0xffff) != 0xffff) {
        uVar3 = 0xffff;
      }
      timer_start(lVar4 + 0x28,1000000,&LAB_004ce374,uVar1,lVar2);
    }
    if ((*(ushort *)(lVar2 + 0x58) >> 8 & 1) != 0) {
      *(ushort *)(lVar2 + 0x58) = *(ushort *)(lVar2 + 0x58) & 0xfeff;
      local_1 = 0x38;
    }
    FUN_004ce240(lVar2,uVar3,&local_1);
  }
  return;
}

