// 功能：功能未能确认；可见对 strvec_resize 的调用。
// rea decompile_all
// name: FUN_00430928
// address: 0x430928
// body: available
// range: 0x430928-0x4309cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430974 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430928(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  for (plVar3 = param_1; *plVar3 != 0; plVar3 = plVar3 + 1) {
    if (DAT_004b0d70 + -1 <= (int)DAT_004b0d74) {
      DAT_004b0d70 = DAT_004b0d70 + 0x10;
      environ = strvec_resize(export_env);
      export_env = environ;
    }
    lVar1 = export_env;
    uVar2 = -(ulong)(DAT_004b0d74 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_004b0d74 << 3;
    DAT_004b0d74 = DAT_004b0d74 + 1;
    *(long *)(export_env + uVar2) = *plVar3;
    *(undefined8 *)(lVar1 + uVar2 + 8) = 0;
  }
  free(param_1);
  return;
}

