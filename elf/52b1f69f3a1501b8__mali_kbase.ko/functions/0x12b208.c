// 功能：功能未能确认；可见对 _mcount、kbase_pm_get_dvfs_metrics 的调用。
// rea decompile_all
// name: FUN_0012b208
// address: 0x12b208
// body: available
// range: 0x12b208-0x12b333 inclusive
// range: 0x12b338-0x12b393 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012b208(undefined8 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int local_18;
  int iStack_14;
  
  _mcount();
  kbase_pm_get_dvfs_metrics(DAT_00156ca8,DAT_00156ca0 + 0x90,&local_18);
  if ((*(ulong *)(DAT_00156ca8 + 0xc0) != 0) &&
     (*(ulong *)(DAT_00156ca8 + 0xc0) < 0xfffffffffffff001)) {
    uVar3 = regulator_get_voltage();
    seq_printf(param_1,"voltage:%dmV;\n",uVar3);
  }
  if (*(char *)(DAT_00156ca0 + 0x29) == '\0') {
    seq_printf(param_1,"idle:%s;\n",&DAT_001522a0);
    cVar1 = *(char *)(DAT_00156ca0 + 0x2c);
  }
  else {
    seq_printf(param_1,"idle:%s;\n",&DAT_00152298);
    cVar1 = *(char *)(DAT_00156ca0 + 0x2c);
  }
  if (cVar1 == '\0') {
    seq_printf(param_1,"scenectrl:%s;\n",&DAT_001522a0);
    cVar1 = *(char *)(DAT_00156ca0 + 0x2a);
  }
  else {
    seq_printf(param_1,"scenectrl:%s;\n",&DAT_00152298);
    cVar1 = *(char *)(DAT_00156ca0 + 0x2a);
  }
  if (cVar1 == '\0') {
    seq_printf(param_1,"dvfs:%s;\n",&DAT_001522a0);
    cVar1 = *(char *)(DAT_00156ca0 + 0x2b);
  }
  else {
    seq_printf(param_1,"dvfs:%s;\n",&DAT_00152298);
    cVar1 = *(char *)(DAT_00156ca0 + 0x2b);
  }
  if (cVar1 == '\0') {
    puVar4 = &DAT_001522b0;
  }
  else {
    puVar4 = &DAT_001522a8;
  }
  seq_printf(param_1,"independent_power:%s;\n",puVar4);
  seq_printf(param_1,"Frequency:%luMHz;\n",*(ulong *)(DAT_00156ca0 + 0x80) / 1000000);
  uVar2 = 0;
  if (local_18 + iStack_14 != 0) {
    uVar2 = (uint)(local_18 * 100) / (uint)(local_18 + iStack_14);
  }
  seq_printf(param_1,"Utilisation from last show:%u%%;\n",uVar2);
  seq_puts(param_1,&DAT_00152340);
  return 0;
}

