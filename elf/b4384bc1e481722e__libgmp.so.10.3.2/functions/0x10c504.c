// 功能：功能未能确认；检查条件 param_2 < 0xcb。
// rea decompile_all
// name: FUN_0010c504
// address: 0x10c504
// body: available
// range: 0x10c504-0x10c66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c504(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar3 = (param_2 - 5 | 1) / 3;
  lVar5 = (long)uVar3 >> 6;
  puVar6 = param_1;
  do {
    puVar7 = puVar6 + 1;
    *puVar6 = 0;
    puVar6 = puVar7;
  } while (param_1 + lVar5 + 1 != puVar7);
  *param_1 = 0x3294c9e069128480;
  uVar11 = uVar3 + 1 & 0x3f;
  if (uVar11 != 0) {
    param_1[lVar5] = param_1[lVar5] | -1L << uVar11;
  }
  if (param_2 < 0xcb) {
    return;
  }
  uVar13 = 1;
  lVar5 = 0;
  uVar11 = 1;
  do {
    uVar1 = uVar11 + 1;
    if ((uVar13 & param_1[lVar5]) == 0) {
      uVar14 = uVar11 & 1;
      lVar8 = uVar14 + uVar1 * 3 + -2;
      uVar4 = ((-uVar14 & uVar1) - 1) + uVar11 + lVar8 * uVar11;
      if ((long)uVar3 < (long)uVar4) {
        return;
      }
      lVar9 = lVar8 * 2;
      uVar10 = uVar4 & 0x3f;
      uVar12 = (uint)lVar9 & 0x3f;
      if (-1 < lVar8 * -2) {
        uVar12 = -((uint)(lVar8 * -2) & 0x3f);
      }
      if (-1 < (long)-uVar4) {
        uVar10 = -(-uVar4 & 0x3f);
      }
      uVar10 = 1L << (uVar10 & 0x3f);
      do {
        lVar8 = (long)uVar4 / 0x40;
        uVar4 = uVar4 + lVar9;
        param_1[lVar8] = param_1[lVar8] | uVar10;
        uVar2 = (ulong)-uVar12 & 0x3f;
        uVar10 = uVar10 >> uVar2 | uVar10 << 0x40 - uVar2;
      } while ((long)uVar4 <= (long)uVar3);
      uVar14 = uVar14 + (uVar1 * 3 + 3) * uVar11;
      uVar11 = uVar14 & 0x3f;
      if (-1 < (long)-uVar14) {
        uVar11 = -(-uVar14 & 0x3f);
      }
      uVar11 = 1L << (uVar11 & 0x3f);
      for (; (long)uVar14 <= (long)uVar3; uVar14 = uVar14 + lVar9) {
        uVar10 = param_1[(long)uVar14 / 0x40] | uVar11;
        uVar4 = (ulong)-uVar12 & 0x3f;
        uVar11 = uVar11 >> uVar4 | uVar11 << 0x40 - uVar4;
        param_1[(long)uVar14 / 0x40] = uVar10;
      }
    }
    lVar8 = (long)uVar13 >> 0x3f;
    uVar13 = -lVar8 | uVar13 << 1;
    lVar5 = lVar5 + -lVar8;
    uVar11 = uVar1;
  } while( true );
}

