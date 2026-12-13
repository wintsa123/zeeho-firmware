// 功能：功能未能确认；可见对 _mcount、seq_printf 的调用。
// rea decompile_all
// name: FUN_00120768
// address: 0x120768
// body: available
// range: 0x120768-0x120823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120768(long param_1)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  long lVar4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x80);
  puVar1 = &DAT_00151448;
  ppuVar2 = &PTR_s_intra_slot_0013d328;
  if (*(char *)(lVar4 + 0x2fe0) == '\0') goto LAB_001207f0;
  while (seq_printf(param_1,&DAT_001510b0,puVar1), ppuVar3 = ppuVar2,
        ppuVar2 != &PTR___this_module_0013d368) {
    while( true ) {
      ppuVar2 = ppuVar3 + 2;
      puVar1 = *ppuVar3;
      if (*(char *)(lVar4 + 0x2fe0) != *(char *)(ppuVar3 + 1)) break;
LAB_001207f0:
      seq_printf(param_1,"[%s] ",puVar1);
      ppuVar3 = ppuVar2;
      if (ppuVar2 == &PTR___this_module_0013d368) goto LAB_00120800;
    }
  }
LAB_00120800:
  seq_puts(param_1,&DAT_001510b8);
  return 0;
}

