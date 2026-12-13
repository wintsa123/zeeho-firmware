// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001845e4
// address: 0x1845e4
// body: available
// range: 0x1845e4-0x1846ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001845e4(long param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if ((*(ulong *)(param_1 + 0x278) < 0x8000) && (uVar2 = *(uint *)(param_1 + 0x26c), uVar2 < 0x8000)
     ) {
    if (*(char *)(param_1 + 0x2d4) == '\0') {
      lVar5 = (ulong)uVar2 + *(ulong *)(param_1 + 0x278) * (ulong)uVar2;
    }
    else {
      bVar3 = *(byte *)(param_1 + 0x2da);
      iVar8 = 7;
      lVar5 = 0;
      uVar9 = 0;
      while( true ) {
        uVar1 = uVar9 + 1;
        uVar6 = (int)(8 - uVar1) >> 1;
        if (uVar9 < 2) {
          uVar6 = 3;
        }
        uVar6 = (iVar8 - ((uVar9 & 1) << (ulong)(3U - ((int)uVar1 >> 1) & 0x1f) & 7)) +
                *(int *)(param_1 + 0x268) >> (ulong)(uVar6 & 0x1f);
        if (uVar6 != 0) {
          uVar7 = (int)(9 - uVar1) >> 1;
          uVar4 = (ulong)(bVar3 >> 3) * (ulong)uVar6;
          if (bVar3 < 8) {
            uVar4 = (ulong)uVar6 * (ulong)bVar3 + 7 >> 3;
          }
          iVar8 = (1 << (ulong)(uVar7 & 0x1f)) + -1;
          if (uVar9 < 3) {
            iVar8 = 7;
          }
          if (uVar9 < 3) {
            uVar7 = 3;
          }
          lVar5 = lVar5 + (ulong)((iVar8 - ((uVar1 & 1) << (ulong)(3U - ((int)uVar9 >> 1) & 0x1f) &
                                           7)) + uVar2 >> (ulong)(uVar7 & 0x1f)) * (uVar4 + 1);
        }
        if (uVar1 == 7) break;
        iVar8 = (1 << (ulong)((int)(7 - uVar1) >> 1 & 0x1f)) + -1;
        if (uVar1 == 1) {
          iVar8 = 7;
        }
        uVar9 = uVar1;
      }
    }
  }
  else {
    lVar5 = 0xffffffff;
  }
  return lVar5;
}

