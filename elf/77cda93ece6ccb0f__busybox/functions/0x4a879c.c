// 功能：功能未能确认；可见将 param_1 写入 puVar2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_004a879c
// address: 0x4a879c
// body: available
// range: 0x4a879c-0x4a884f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a884c to 0x4a8358 FUN_004a8358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a879c(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar3 = FUN_00401240();
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  puVar4 = (undefined8 *)(PTR_DAT_00525218 + 0x30);
  if (*(long *)(PTR_DAT_00525218 + 0x28) != 0) {
    puVar4 = (undefined8 *)FUN_004a5984(0x38);
    *puVar4 = *(undefined8 *)(PTR_DAT_00525218 + 0x28);
  }
  puVar2 = PTR_DAT_00525218;
  puVar1 = (undefined8 *)(PTR_DAT_00525218 + 0x18);
  *(undefined8 **)(PTR_DAT_00525218 + 0x28) = puVar4;
  puVar4[1] = *puVar1;
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar2 + 0x10);
  *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar2 + 0x70);
  uVar5 = *(undefined8 *)(puVar2 + 0x68);
  puVar4[3] = param_2;
  puVar4[5] = uVar5;
  if (param_2 != 0) {
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 1;
    puVar4[4] = param_1;
  }
  *(undefined4 *)(puVar2 + 0x10) = uVar3;
  *(undefined8 *)(puVar2 + 0x18) = param_1;
  *(undefined4 *)(puVar2 + 0x70) = 0;
  FUN_004a8358();
  return;
}

