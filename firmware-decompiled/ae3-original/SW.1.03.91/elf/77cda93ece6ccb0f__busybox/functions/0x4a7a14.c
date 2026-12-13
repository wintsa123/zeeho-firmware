// 功能：功能未能确认；函数体调用了 FUN_004a5984。
// rea decompile_all
// name: FUN_004a7a14
// address: 0x4a7a14
// body: available
// range: 0x4a7a14-0x4a7a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a7a14(int *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == (int *)0x0) {
    return *(undefined8 *)(DAT_00529378 + 0x18);
  }
  iVar5 = 0;
  do {
    iVar1 = *param_1;
    iVar6 = iVar5 + 2;
    param_1 = *(int **)(param_1 + 2);
    if (iVar1 != 0x11) {
      iVar6 = iVar5 + 1;
    }
    iVar5 = iVar6;
  } while (param_1 != (int *)0x0);
  puVar3 = (undefined8 *)FUN_004a5984(((long)iVar6 + 2) * 8);
  *(int *)(puVar3 + 1) = iVar6;
  while (lVar2 = DAT_00529378, iVar6 != 0) {
    *(undefined4 *)((long)puVar3 + (long)iVar6 * 8 + 4) = 0xfffffffe;
    *(undefined4 *)(puVar3 + (long)iVar6 + 1) = 0xfffffffe;
    iVar6 = iVar6 + -1;
  }
  uVar4 = *(undefined8 *)(DAT_00529378 + 0x18);
  *puVar3 = uVar4;
  *(undefined8 **)(lVar2 + 0x18) = puVar3;
  return uVar4;
}

