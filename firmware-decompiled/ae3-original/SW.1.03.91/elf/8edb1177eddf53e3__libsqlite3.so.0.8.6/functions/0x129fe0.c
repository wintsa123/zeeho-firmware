// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00129fe0
// address: 0x129fe0
// body: available
// range: 0x129fe0-0x12a0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00129fe0(byte *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  
  do {
    bVar2 = *param_1;
    uVar6 = (uint)bVar2;
    if (bVar2 == 0x27) {
LAB_0012a008:
      pbVar5 = param_1;
      do {
        while( true ) {
          pbVar4 = pbVar5 + 1;
          if (pbVar5[1] == 0) goto LAB_0012a034;
          if (pbVar5[1] == uVar6) break;
          pbVar5 = pbVar4;
        }
        pbVar1 = pbVar5 + 2;
        pbVar4 = pbVar5 + 2;
        pbVar5 = pbVar4;
      } while (*pbVar1 == uVar6);
LAB_0012a030:
      if (pbVar4 != (byte *)0x0) goto LAB_0012a034;
      pbVar4 = param_1;
    }
    else {
      if (0x27 < bVar2) {
        pbVar4 = param_1;
        if (uVar6 != 0x5b) {
          bVar3 = uVar6 == 0x60;
          goto LAB_0012a004;
        }
        do {
          pbVar5 = pbVar4;
          pbVar4 = pbVar5 + 1;
          bVar2 = *pbVar4;
        } while (bVar2 != 0x5d && bVar2 != 0);
        if (bVar2 != 0) {
          pbVar4 = pbVar5 + 2;
          goto LAB_0012a030;
        }
        goto LAB_0012a034;
      }
      if (uVar6 == 0) {
        return (byte *)0x0;
      }
      bVar3 = uVar6 == 0x22;
LAB_0012a004:
      if (bVar3) goto LAB_0012a008;
      pbVar4 = param_1 + 1;
      if (((char)bVar2 < '\0') || ((&DAT_001ad578)[(int)uVar6] != '\0')) {
        while (((char)*pbVar4 < '\0' || ((&DAT_001ad578)[(int)(uint)*pbVar4] != '\0'))) {
          pbVar4 = pbVar4 + 1;
        }
LAB_0012a034:
        *param_2 = (int)pbVar4 - (int)param_1;
        return param_1;
      }
    }
    param_1 = pbVar4;
  } while( true );
}

