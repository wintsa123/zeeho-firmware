// 功能：功能未能确认；可见将 1 写入 DAT_001aa810 的操作。
// rea decompile_all
// name: FUN_0012b328
// address: 0x12b328
// body: available
// range: 0x12b328-0x12b42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012b328(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0011404c();
  if ((iVar1 == 0) && (DAT_001aa810 == 0)) {
    DAT_001aa810 = 1;
    DAT_001aa818 = FUN_0012b42c();
    if (DAT_001aa818 == 0) goto LAB_0012b394;
    FUN_0010dde0("%s\n",DAT_001aa818);
  }
  if (DAT_001aa818 != 0) {
    return 0x32;
  }
LAB_0012b394:
  FUN_0012913c(param_2,param_1);
  FUN_0012913c(param_3,param_1 + 0x200);
  FUN_0012913c(param_4,param_1 + 0x100);
  FUN_0010e718(0x20);
  puVar2 = (undefined4 *)(param_1 + 0x80);
  puVar3 = (undefined4 *)(param_1 + 0x78);
  do {
    puVar4 = puVar3 + -2;
    puVar2[0x40] = puVar3[0x40];
    puVar2[0x41] = puVar3[0x41];
    *puVar2 = puVar3[0x80];
    puVar2[1] = puVar3[0x81];
    puVar2[0x80] = *puVar3;
    puVar2[0x81] = puVar3[1];
    puVar2 = puVar2 + 2;
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)(param_1 + -8));
  return 0;
}

