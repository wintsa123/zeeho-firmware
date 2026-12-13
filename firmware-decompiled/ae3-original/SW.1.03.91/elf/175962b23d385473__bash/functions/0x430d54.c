// 功能：功能未能确认；可见对 var_lookup 的调用。
// rea decompile_all
// name: FUN_00430d54
// address: 0x430d54
// body: available
// range: 0x430d54-0x430e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00430d54(undefined8 param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  
  if (((((param_2 & 1) == 0) && ((expanding_redir != 0 || (subshell_environment == 0)))) ||
      (temporary_env == 0)) || (lVar1 = FUN_004304ec(param_1), lVar1 == 0)) {
    lVar2 = shell_variables;
    if ((param_2 >> 1 & 1) == 0) {
      lVar1 = var_lookup(param_1,shell_variables);
      if (lVar1 != 0) goto LAB_00430dd4;
    }
    else {
      for (; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x18)) {
        lVar1 = FUN_004304ec(param_1,*(undefined8 *)(lVar2 + 0x20));
        if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x28) >> 0xc & 1) == 0)) goto LAB_00430dd4;
      }
    }
    lVar1 = 0;
  }
  else {
LAB_00430dd4:
    if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00430de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar1 = (**(code **)(lVar1 + 0x18))();
      return lVar1;
    }
  }
  return lVar1;
}

