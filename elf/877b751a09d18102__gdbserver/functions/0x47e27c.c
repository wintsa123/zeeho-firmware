// 功能：功能未能确认；可见对 getenv 的调用。
// rea decompile_all
// name: FUN_0047e27c
// address: 0x47e27c
// body: available
// range: 0x47e27c-0x47e443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0047e27c(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *local_8;
  
  piVar3 = param_1;
  do {
    while( true ) {
      while( true ) {
        local_8 = piVar3;
        piVar3 = local_8 + 1;
        if (*piVar3 == 0) {
          return param_1;
        }
        if (*piVar3 != 0x5b) break;
        if (DAT_004d348c == 0) {
          pcVar2 = getenv("POSIXLY_CORRECT");
          if (pcVar2 == (char *)0x0) {
            DAT_004d348c = -1;
          }
          else {
            DAT_004d348c = 1;
          }
        }
        piVar3 = local_8 + 2;
        if ((*piVar3 == 0x21) || ((DAT_004d348c < 0 && (*piVar3 == 0x5e)))) {
          piVar3 = local_8 + 3;
        }
        local_8 = piVar3;
        if (*local_8 == 0x5d) {
          local_8 = local_8 + 1;
        }
        while (piVar3 = local_8, *local_8 != 0x5d) {
          iVar1 = *local_8;
          local_8 = local_8 + 1;
          if (iVar1 == 0) {
            return param_1;
          }
        }
      }
      if (((((*piVar3 != 0x3f) && (*piVar3 != 0x2a)) && (*piVar3 != 0x2b)) &&
          ((*piVar3 != 0x40 && (*piVar3 != 0x21)))) || (local_8[2] != 0x28)) break;
      piVar3 = (int *)FUN_0047e27c(local_8 + 2);
    }
  } while (*piVar3 != 0x29);
  return local_8 + 2;
}

