// 功能：功能未能确认；可见将 0xc 写入 DAT_004b0f4c 的操作。
// rea decompile_all
// name: FUN_00437410
// address: 0x437410
// body: available
// range: 0x437410-0x437577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00437410(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_004b0dd8;
  puVar1 = (undefined4 *)FUN_00438234();
  do {
    if (DAT_004b0f48 != 8) {
      if (DAT_004b0f48 != 0x3f) {
        return puVar1;
      }
      if (puVar1 == (undefined4 *)0x0) {
        DAT_004b0de8 = DAT_004b0de8 + 1;
      }
      FUN_00436c68();
      if (DAT_004b0f48 == 0x3a || DAT_004b0f48 == 0) {
LAB_00437478:
        pcVar2 = "expression expected";
      }
      else {
        puVar5 = (undefined4 *)FUN_00437820();
        if (puVar1 == (undefined4 *)0x0) {
          DAT_004b0de8 = DAT_004b0de8 + -1;
        }
        if (DAT_004b0f48 == 0x3a) {
          if (puVar1 != (undefined4 *)0x0) {
            DAT_004b0de8 = DAT_004b0de8 + 1;
          }
          FUN_00436c68();
          if (DAT_004b0f48 != 0) {
            puVar4 = (undefined4 *)FUN_00437410();
            if (puVar1 != (undefined4 *)0x0) {
              DAT_004b0de8 = DAT_004b0de8 + -1;
              puVar4 = puVar5;
            }
            DAT_004b0f4c = 0xc;
            return puVar4;
          }
          goto LAB_00437478;
        }
        pcVar2 = "`:\' expected for conditional expression";
      }
      FUN_00436af0(pcVar2);
    }
    if (puVar1 != (undefined4 *)0x0) {
      DAT_004b0de8 = DAT_004b0de8 + 1;
    }
    FUN_00436c68();
    lVar3 = FUN_00438234();
    if (puVar1 != (undefined4 *)0x0) {
      puVar5[4] = puVar5[4] + -1;
    }
    puVar5[0x5d] = 8;
    puVar1 = (undefined4 *)(ulong)(puVar1 != (undefined4 *)0x0 || lVar3 != 0);
  } while( true );
}

