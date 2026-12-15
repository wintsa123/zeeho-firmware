// 功能：功能未能确认。
// rea decompile_all
// name: pixman_region_equal
// address: 0x13dd70
// body: available
// range: 0x13dd70-0x13de67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_region_equal(short *param_1,short *param_2)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((((*param_1 == *param_2) && (param_1[2] == param_2[2])) && (param_1[1] == param_2[1])) &&
     (param_1[3] == param_2[3])) {
    lVar7 = *(long *)(param_1 + 4);
    if (lVar7 == 0) {
      lVar8 = 1;
    }
    else {
      lVar8 = *(long *)(lVar7 + 8);
    }
    lVar6 = *(long *)(param_2 + 4);
    if (lVar6 == 0) {
      lVar5 = 1;
    }
    else {
      lVar5 = *(long *)(lVar6 + 8);
    }
    if (lVar8 == lVar5) {
      psVar3 = (short *)(lVar7 + 0x10);
      if (lVar7 == 0) {
        psVar3 = param_1;
      }
      psVar4 = (short *)(lVar6 + 0x10);
      if (lVar6 == 0) {
        psVar4 = param_2;
      }
      lVar7 = 0;
      do {
        if (lVar8 == lVar7) {
          return 1;
        }
        if (*psVar3 != *psVar4) {
          return 0;
        }
        if (psVar3[2] != psVar4[2]) {
          return 0;
        }
        if (psVar3[1] != psVar4[1]) {
          return 0;
        }
        psVar1 = psVar3 + 3;
        lVar7 = lVar7 + 1;
        psVar2 = psVar4 + 3;
        psVar3 = psVar3 + 4;
        psVar4 = psVar4 + 4;
      } while (*psVar1 == *psVar2);
    }
  }
  return 0;
}

