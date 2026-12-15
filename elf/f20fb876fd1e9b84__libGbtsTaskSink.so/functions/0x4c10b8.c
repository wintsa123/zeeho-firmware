// 功能：功能未能确认；可见对 dm_acl_find_by_handle、dm_sync_find_by_handle 的调用。
// rea decompile_all
// name: dm_sync_hci_connect_failed
// address: 0x4c10b8
// body: available
// range: 0x4c10b8-0x4c123f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sync_hci_connect_failed(undefined2 param_1,undefined1 param_2,char param_3)

{
  short sVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long local_10;
  long local_8;
  
  local_10 = dm_acl_find_by_handle(param_1);
  if ((local_10 == 0) || (plVar3 = *(long **)(local_10 + 0xf0), plVar3 == (long *)0x0)) {
LAB_004c1114:
    plVar3 = (long *)dm_sync_find_by_handle(param_1,&local_10);
    if (plVar3 == (long *)0x0) {
      return;
    }
  }
  else {
    sVar1 = (short)plVar3[1];
    while (sVar1 != -1) {
      plVar3 = (long *)*plVar3;
      if (plVar3 == (long *)0x0) goto LAB_004c1114;
      sVar1 = *(short *)(plVar3 + 1);
    }
  }
  if (*(char *)((long)plVar3 + 0x21) != '\0') {
    FUN_004bfad8(0x2c5,param_2,plVar3 + 1,plVar3 + 5,0);
    *(undefined1 *)((long)plVar3 + 0x21) = 0;
    return;
  }
  local_8 = 0;
  if (*(char *)((long)plVar3 + 0x1e) == '\0') {
    if (*(byte *)((long)plVar3 + 0x1f) < 2) {
      *(ushort *)(local_10 + 0x1e) = *(ushort *)(local_10 + 0x1e) & 0xfeff;
      dm_acl_clear_active_mode(local_10,3);
      if (*(char *)((long)plVar3 + 0x1e) != '\0') goto LAB_004c11dc;
    }
  }
  else {
LAB_004c11dc:
    if (*(char *)((long)plVar3 + 0x23) == '\0') goto LAB_004c1168;
  }
  if (*(char *)((long)plVar3 + 0x1f) == '\x01') {
    FUN_004bf2e0(plVar3,param_2,local_10 + 0x10,0,&local_8);
  }
LAB_004c1168:
  if (param_3 != '\0') {
    *(undefined1 *)((long)plVar3 + 0x1c) = 1;
  }
  plVar2 = (long *)plVar3[6];
  if (plVar2 == (long *)0x0) {
    FUN_004c00bc(plVar3);
  }
  else {
    lVar4 = *plVar2;
    *plVar2 = 0;
    FUN_004c007c(plVar3 + 6);
    FUN_004c00bc(plVar3);
    if (lVar4 != 0) {
      dm_sync_hci_conn_request(lVar4);
    }
  }
  if (local_8 == 0) {
    return;
  }
  DM_SendMessage();
  return;
}

