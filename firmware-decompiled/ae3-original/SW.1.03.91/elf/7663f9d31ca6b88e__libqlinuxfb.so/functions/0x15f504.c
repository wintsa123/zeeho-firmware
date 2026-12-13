// 功能：功能未能确认；可见对 FT_Get_Module 的调用。
// rea decompile_all
// name: FUN_0015f504
// address: 0x15f504
// body: available
// range: 0x15f504-0x15f587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0015f504(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = FUN_00129ef0(&PTR_s_font_format_001ce1b0);
  if ((((lVar1 == 0) && (param_1 != 0)) && (*(long *)(param_1 + 8) != 0)) &&
     ((plVar2 = (long *)FT_Get_Module(*(long *)(param_1 + 8),&DAT_0019e889), plVar2 != (long *)0x0
      && (*(long *)(*plVar2 + 0x28) != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x0015f570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar1 = (**(code **)(*(long *)(*plVar2 + 0x28) + 0x20))(param_1,param_2);
    return lVar1;
  }
  return lVar1;
}

