// 功能：功能未能确认。
// rea decompile_all
// name: FindCompressionPointer
// address: 0x28d530
// body: available
// range: 0x28d530-0x28d647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FindCompressionPointer(byte *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  
  bVar4 = *param_3;
  pbVar6 = param_2 + ~(ulong)bVar4;
  if (bVar4 != 0) {
    for (; param_1 <= pbVar6; pbVar6 = pbVar6 + -1) {
      if ((*pbVar6 == bVar4) && (pbVar6[1] == param_3[1])) {
        pbVar8 = pbVar6;
        pbVar9 = param_3;
        uVar10 = (ulong)bVar4;
        while( true ) {
          if ((param_2 <= pbVar8 + uVar10) || ((uint)*pbVar8 != (uint)uVar10)) goto LAB_0028d554;
          lVar7 = 1;
          while (uVar10 + 1 != lVar7) {
            pbVar2 = pbVar8 + lVar7;
            pbVar1 = pbVar9 + lVar7;
            lVar7 = lVar7 + 1;
            if (*pbVar1 != *pbVar2) goto LAB_0028d554;
          }
          iVar3 = (uint)uVar10 + 1;
          pbVar9 = pbVar9 + iVar3;
          bVar5 = pbVar8[iVar3];
          pbVar8 = pbVar8 + iVar3;
          uVar10 = (ulong)*pbVar9;
          if (*pbVar9 == 0) break;
          if (0x3f < bVar5) {
            if ((bVar5 < 0xc0) || (param_2 <= pbVar8 + 1)) goto LAB_0028d554;
            lVar7 = ((ulong)bVar5 & 0x3f) * 0x100 + (ulong)pbVar8[1];
            if ((pbVar8 < param_1 + lVar7) || (pbVar8 = param_1 + lVar7, 0x3f < param_1[lVar7]))
            goto LAB_0028d554;
          }
        }
        if (bVar5 == 0) {
          return pbVar6;
        }
      }
LAB_0028d554:
    }
  }
  return (byte *)0x0;
}

