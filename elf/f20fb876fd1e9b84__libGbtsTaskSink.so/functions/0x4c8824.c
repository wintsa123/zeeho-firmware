// 功能：功能未能确认；可见对 CsrPmemAlloc、send_dm_sm_common 的调用。
// rea decompile_all
// name: dm_sm_handle_read_device_req
// address: 0x4c8824
// body: available
// range: 0x4c8824-0x4c88db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c88b8 to 0x23fb60 send_dm_sm_common (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c88d8 to 0x23fb60 send_dm_sm_common (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_read_device_req(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  long lVar6;
  
  puVar3 = (undefined8 *)CsrPmemAlloc(0x48);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  *(undefined2 *)puVar3 = 0x3d3;
  lVar1 = param_1 + 4;
  *(undefined2 *)((long)puVar3 + 2) = *(undefined2 *)(param_1 + 2);
  plVar4 = (long *)FUN_004c8110(lVar1);
  lVar6 = *plVar4;
  if (lVar6 == 0) {
    *(undefined1 *)(puVar3 + 2) = 0x1f;
    send_dm_sm_common(puVar3,lVar1);
    return;
  }
  iVar2 = dm_sm_trust(lVar1,0);
  uVar5 = 2;
  if (iVar2 != 0) {
    uVar5 = 1;
  }
  *(undefined4 *)((long)puVar3 + 0x14) = uVar5;
  FUN_004c7f78(puVar3 + 3,lVar6 + 0x18);
  send_dm_sm_common(puVar3,lVar1);
  return;
}

