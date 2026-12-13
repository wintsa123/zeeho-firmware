// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00434bcc
// address: 0x434bcc
// body: available
// range: 0x434bcc-0x434d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434bcc(long *param_1)

{
  float *pfVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  uVar3 = (int)(param_1[1] - *param_1 >> 2) * -0x55555555 - 3;
  plVar4 = operator_new__((ulong)uVar3 * 0x30 + 8);
  uVar10 = (ulong)uVar3;
  pfVar5 = (float *)(plVar4 + 1);
  *plVar4 = uVar10 << 2;
  pfVar6 = pfVar5;
  while (uVar10 = uVar10 - 1, uVar10 != 0xffffffffffffffff) {
    pfVar1 = pfVar6 + 0xc;
    pfVar7 = pfVar6;
    do {
      *pfVar7 = 0.0;
      pfVar7[1] = 0.0;
      pfVar6 = pfVar7 + 3;
      pfVar7[2] = 0.0;
      pfVar7 = pfVar6;
    } while (pfVar6 != pfVar1);
  }
  param_1[3] = (long)pfVar5;
  for (lVar11 = 0; uVar9 = (uint)lVar11, uVar9 < uVar3; lVar11 = lVar11 + 1) {
    lVar8 = *param_1;
    lVar12 = (ulong)(uVar9 + 1) * 0xc;
    lVar2 = lVar8 + lVar12;
    fVar24 = *(float *)(lVar8 + lVar12);
    fVar22 = *(float *)(lVar2 + 4);
    fVar19 = *(float *)(lVar2 + 8);
    lVar12 = (ulong)(uVar9 + 2) * 0xc;
    lVar2 = lVar8 + lVar12;
    fVar13 = *(float *)(lVar8 + lVar12);
    fVar17 = *(float *)(lVar2 + 4);
    fVar15 = *(float *)(lVar2 + 8);
    lVar2 = lVar8 + lVar11 * 0xc;
    fVar23 = *(float *)(lVar8 + lVar11 * 0xc);
    fVar21 = *(float *)(lVar2 + 4);
    fVar18 = *(float *)(lVar2 + 8);
    lVar12 = (ulong)(uVar9 + 3) * 0xc;
    lVar2 = lVar8 + lVar12;
    fVar20 = *(float *)(lVar8 + lVar12);
    fVar16 = *(float *)(lVar2 + 4);
    fVar14 = *(float *)(lVar2 + 8);
    pfVar5[6] = fVar13 - fVar23;
    pfVar5[7] = fVar17 - fVar21;
    pfVar5[8] = fVar15 - fVar18;
    pfVar5[9] = fVar24;
    pfVar5[10] = fVar22;
    pfVar5[0xb] = fVar19;
    *pfVar5 = ((fVar24 - fVar23) - fVar13) + fVar20;
    pfVar5[3] = (fVar24 * -2.0 + fVar23 * 2.0 + fVar13) - fVar20;
    pfVar5[1] = ((fVar22 - fVar21) - fVar17) + fVar16;
    pfVar5[4] = (fVar22 * -2.0 + fVar21 * 2.0 + fVar17) - fVar16;
    pfVar5[2] = ((fVar19 - fVar18) - fVar15) + fVar14;
    pfVar5[5] = (fVar19 * -2.0 + fVar18 * 2.0 + fVar15) - fVar14;
    pfVar5 = pfVar5 + 0xc;
  }
  return;
}

