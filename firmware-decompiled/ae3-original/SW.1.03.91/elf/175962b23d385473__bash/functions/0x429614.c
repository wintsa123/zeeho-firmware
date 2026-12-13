// 功能：功能未能确认；可见调用方 print_cond_command。
// rea decompile_all
// name: FUN_00429614
// address: 0x429614
// body: available
// range: 0x429614-0x429753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429680 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429740 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429614(uint *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  do {
    while( true ) {
      if ((*param_1 >> 2 & 1) != 0) {
        FUN_00428e44(&DAT_004810ef);
      }
      uVar1 = param_1[2];
      if (uVar1 == 6) {
        FUN_00428e44(&DAT_004811bd);
        FUN_00429614(*(undefined8 *)(param_1 + 6));
        FUN_00428e44(&DAT_004810f2);
        return;
      }
      if (uVar1 != 1) break;
      FUN_00429614(*(undefined8 *)(param_1 + 6));
      puVar2 = &DAT_004810f5;
LAB_0042969c:
      FUN_00428e44(puVar2);
      param_1 = *(uint **)(param_1 + 8);
    }
    if (uVar1 == 2) {
      FUN_00429614(*(undefined8 *)(param_1 + 6));
      puVar2 = &DAT_004810fa;
      goto LAB_0042969c;
    }
    if (uVar1 != 3) {
      if (uVar1 != 4) {
        if (uVar1 == 5) {
          FUN_00428e44(&DAT_0049343d,**(undefined8 **)(param_1 + 4));
          return;
        }
        return;
      }
      FUN_00429614(*(undefined8 *)(param_1 + 6));
      FUN_00428e44(&DAT_00482157);
      FUN_00428e44(&DAT_0049343d,**(undefined8 **)(param_1 + 4));
      puVar2 = &DAT_00482157;
      goto LAB_0042969c;
    }
    FUN_00428e44(&DAT_0049343d,**(undefined8 **)(param_1 + 4));
    FUN_00428e44(&DAT_00482157);
    param_1 = *(uint **)(param_1 + 6);
  } while( true );
}

