// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy_to_bd_addr 的调用。
// rea decompile_all
// name: FUN_004d0318
// address: 0x4d0318
// body: available
// range: 0x4d0318-0x4d03ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d03c8 to 0x238ac0 send_to_hci (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d0318(long param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)CsrPmemAlloc(0x24);
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  *(undefined4 *)(puVar8 + 4) = 0;
  *(undefined2 *)puVar8 = 0x200d;
  *(undefined1 *)((long)puVar8 + 2) = 2;
  if (param_1 == 0) {
    *(undefined1 *)(puVar8 + 1) = 1;
  }
  else {
    uVar7 = tbdaddr_copy_to_bd_addr((long)puVar8 + 0xc,param_1);
    *(undefined1 *)((long)puVar8 + 9) = uVar7;
  }
  if (p_dm_ble_conn_params == 0) {
    p_dm_ble_conn_params = CsrMemDup(dm_ble_default_conn_params,0x18);
  }
  lVar6 = p_dm_ble_conn_params;
  uVar1 = *(undefined2 *)(p_dm_ble_conn_params + 0xc);
  uVar2 = *(undefined2 *)(p_dm_ble_conn_params + 2);
  uVar3 = *(undefined2 *)(p_dm_ble_conn_params + 4);
  uVar4 = *(undefined2 *)(p_dm_ble_conn_params + 6);
  uVar5 = *(undefined2 *)(p_dm_ble_conn_params + 8);
  *(undefined2 *)((long)puVar8 + 0x1a) = *(undefined2 *)(p_dm_ble_conn_params + 10);
  *(undefined2 *)((long)puVar8 + 0x1c) = uVar1;
  *(undefined2 *)((long)puVar8 + 4) = uVar2;
  *(undefined2 *)((long)puVar8 + 6) = uVar3;
  *(undefined2 *)((long)puVar8 + 0x16) = uVar4;
  *(undefined2 *)(puVar8 + 3) = uVar5;
  uVar7 = *(undefined1 *)(lVar6 + 0x16);
  *(undefined1 *)((long)puVar8 + 0x14) = uVar7;
  *param_2 = uVar7;
  send_to_hci(puVar8);
  return;
}

