// 功能：功能未能确认。
// rea decompile_all
// name: utf8spn
// address: 0x276698
// body: available
// range: 0x276698-0x27672f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long utf8spn(byte *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  
  bVar1 = *param_1;
  lVar7 = 0;
  do {
    if (bVar1 == 0) {
      return lVar7;
    }
    bVar5 = *param_2;
    pbVar3 = param_2;
    while (lVar2 = 0, bVar6 = bVar5, bVar5 != 0) {
      while( true ) {
        bVar1 = param_1[lVar2];
        if ((bVar6 & 0xc0) != 0x80 && lVar2 != 0) goto LAB_002766f8;
        bVar5 = pbVar3[1];
        if (bVar6 != bVar1) break;
        pbVar3 = pbVar3 + 1;
        lVar2 = lVar2 + 1;
        bVar6 = bVar5;
        if (bVar5 == 0) goto LAB_002766ec;
      }
      pbVar4 = pbVar3;
      while (pbVar3 = pbVar4 + 1, (bVar5 & 0xc0) == 0x80) {
        bVar5 = pbVar4[2];
        pbVar4 = pbVar3;
      }
    }
LAB_002766ec:
    if (lVar2 == 0) {
      return lVar7;
    }
    bVar1 = param_1[lVar2];
LAB_002766f8:
    param_1 = param_1 + lVar2;
    lVar7 = lVar7 + 1;
  } while( true );
}

