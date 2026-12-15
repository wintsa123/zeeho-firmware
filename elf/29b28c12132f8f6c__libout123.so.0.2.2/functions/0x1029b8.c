// 功能：功能未能确认；检查条件 param_1[0x2b] == 2。
// rea decompile_all
// name: out123_continue
// address: 0x1029b8
// body: available
// range: 0x1029b8-0x102a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102a3c to 0x1021a0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * out123_continue(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = param_1;
  if (param_1[0x2b] == 2) {
    if (param_1[1] == -1) {
      if (((param_1[0x2d] & 3) == 1) && (puVar2 = (undefined4 *)FUN_00102328(), (int)puVar2 < 0)) {
        *param_1 = 7;
        if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
          uVar1 = fprintf(_stderr,
                          "[src/libout123/libout123.c:%i] error: failed re-opening of device after pause\n"
                          ,0x249);
          return (undefined4 *)(ulong)uVar1;
        }
        return (undefined4 *)0x7;
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_00104df8();
    }
    param_1[0x2b] = 3;
  }
  return puVar2;
}

