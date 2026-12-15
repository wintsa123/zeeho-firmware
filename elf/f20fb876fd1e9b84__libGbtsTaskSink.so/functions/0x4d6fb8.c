// 功能：功能未能确认；可见对 dm_sm_update_device_link_key、Send_HCI_Delete_Stored_Link_Key 的调用。
// rea decompile_all
// name: dm_sm_handle_bonding_req
// address: 0x4d6fb8
// body: available
// range: 0x4d6fb8-0x4d707b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_bonding_req(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined2 local_10;
  undefined2 local_e;
  undefined8 local_8;
  
  lVar1 = (long)param_1 + 4;
  dm_sm_update_device_link_key(lVar1,0,0xfffffffe);
  Send_HCI_Delete_Stored_Link_Key(param_1 + 1,4);
  local_e = 0;
  local_10 = 1;
  iVar3 = dm_acl_open(lVar1,&local_10,0,0,&local_8);
  if (iVar3 != 2) {
    lVar4 = FUN_004d32bc(local_8);
    if (lVar4 != 0) {
      *(undefined1 *)(lVar4 + 0x2d) = 0xfe;
      uVar2 = param_1[1];
      *(undefined8 *)(lVar4 + 8) = *param_1;
      *(undefined8 *)(lVar4 + 0x10) = uVar2;
      *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(param_1 + 2);
      FUN_004d37a4(local_8);
      return;
    }
    dm_acl_close(local_8,0,0x13,0x4000);
  }
  FUN_004d6f78(lVar1,7);
  return;
}

