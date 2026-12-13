// 功能：功能未能确认。
// rea decompile_all
// name: custom_exts_copy_flags
// address: 0x1f3660
// body: available
// range: 0x1f3660-0x1f36df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 custom_exts_copy_flags(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  long lVar2;
  long lVar3;
  short *psVar4;
  long lVar5;
  short *psVar6;
  long lVar7;
  
  psVar6 = (short *)*param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    psVar1 = (short *)*param_1;
    lVar3 = param_1[1];
    lVar7 = 0;
    do {
      while (lVar3 != 0) {
        psVar4 = psVar1;
        if (*psVar1 != *psVar6) {
          lVar5 = 0;
          do {
            lVar5 = lVar5 + 1;
            psVar4 = psVar4 + 0x18;
            if (lVar5 == lVar3) goto LAB_001f36ac;
          } while (*psVar4 != *psVar6);
        }
        lVar7 = lVar7 + 1;
        psVar4[1] = psVar6[1];
        psVar6 = psVar6 + 0x18;
        if (lVar7 == lVar2) {
          return 1;
        }
      }
LAB_001f36ac:
      lVar7 = lVar7 + 1;
      psVar6 = psVar6 + 0x18;
    } while (lVar7 != lVar2);
  }
  return 1;
}

