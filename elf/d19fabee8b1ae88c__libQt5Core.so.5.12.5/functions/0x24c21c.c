// 功能：功能未能确认；函数体调用了 FUN_00247c1c。
// rea decompile_all
// name: FUN_0024c21c
// address: 0x24c21c
// body: available
// range: 0x24c21c-0x24c2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c21c(uint param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar7 = 0;
  local_10 = param_2;
  uStack_8 = param_3;
  while( true ) {
    uVar6 = iVar7 + *param_4;
    if (param_1 == 0) break;
    iVar7 = iVar7 + 1;
    pcVar3 = (char *)FUN_00247c1c(&local_10);
    *pcVar3 = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
    param_1 = param_1 / 10;
  }
  iVar1 = *param_4 + uVar6;
  while (uVar6 = uVar6 - 1, (int)(iVar1 + ~uVar6) < (int)uVar6) {
    puVar4 = (undefined1 *)FUN_00247c1c(&local_10);
    uVar2 = *puVar4;
    puVar5 = (undefined1 *)FUN_00247c1c(&local_10,uVar6);
    *puVar4 = *puVar5;
    puVar4 = (undefined1 *)FUN_00247c1c(&local_10,uVar6);
    *puVar4 = uVar2;
  }
  *param_4 = *param_4 + iVar7;
  return;
}

