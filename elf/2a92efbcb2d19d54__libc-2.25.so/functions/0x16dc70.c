// 功能：功能未能确认；通过 lVar2 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: _IO_sgetn
// address: 0x16dc70
// body: available
// range: 0x16dc70-0x16dcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t _IO_sgetn(_IO_FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 1);
  if (lVar2 - 0x243db0U < 0xbd0) {
                    /* WARNING: Could not recover jumptable at 0x0016dcac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar1 = (**(code **)(lVar2 + 0x40))();
    return sVar1;
  }
  FUN_0016a2d8();
                    /* WARNING: Could not recover jumptable at 0x0016dcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (**(code **)(lVar2 + 0x40))(param_1,param_2,param_3);
  return sVar1;
}

