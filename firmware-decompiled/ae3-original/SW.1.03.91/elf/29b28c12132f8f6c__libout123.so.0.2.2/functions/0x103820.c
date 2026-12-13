// 功能：功能未能确认；可见对 out123_stop、out123_encsize 的调用。
// rea decompile_all
// name: out123_start
// address: 0x103820
// body: available
// range: 0x103820-0x1038cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 out123_start(undefined4 *param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    out123_stop();
    if (param_1[0x2b] == 1) {
      *(undefined8 *)(param_1 + 0x24) = param_2;
      param_1[0x28] = param_3;
      param_1[0x29] = param_4;
      iVar1 = out123_encsize(param_4);
      param_1[0x2a] = iVar1 * param_3;
      if (param_1[1] == -1) {
        iVar1 = FUN_00102328(param_1);
        if (iVar1 < 0) {
          *param_1 = 7;
          return 0xffffffff;
        }
      }
      else {
        iVar1 = FUN_00104d34();
        if (iVar1 != 0) {
          return 0xffffffff;
        }
      }
      param_1[0x2b] = 3;
      return 0;
    }
    *param_1 = 4;
  }
  return 0xffffffff;
}

