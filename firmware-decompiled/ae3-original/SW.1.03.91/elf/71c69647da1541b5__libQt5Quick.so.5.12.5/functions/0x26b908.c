// 功能：功能未能确认；可见调用方 QSGBatchRenderer::Renderer::updateStencilClip。
// rea decompile_all
// name: FUN_0026b908
// address: 0x26b908
// body: available
// range: 0x26b908-0x26bb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026b908(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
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
  float fVar25;
  float fVar26;
  
  fVar1 = param_1[0x10];
  fVar26 = *param_1;
  fVar24 = param_1[5];
  fVar18 = *param_2;
  fVar19 = param_2[1];
  fVar17 = param_2[2];
  fVar16 = param_2[3];
  fVar14 = param_2[4];
  fVar15 = param_2[5];
  fVar13 = param_2[6];
  fVar12 = param_2[7];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar8 = param_2[10];
  fVar7 = param_2[0xb];
  fVar22 = param_2[0xc];
  fVar23 = param_2[0xd];
  fVar21 = param_2[0xe];
  fVar20 = param_2[0xf];
  fVar6 = param_2[0x10];
  fVar5 = param_1[10];
  param_1[0x10] = (float)((uint)fVar1 | (uint)fVar6);
  fVar11 = param_1[0xc];
  fVar4 = param_1[0xd];
  fVar3 = param_1[0xe];
  if ((int)((uint)fVar1 | (uint)fVar6) < 4) {
    *param_1 = fVar18 * fVar26;
    param_1[5] = fVar15 * fVar24;
    param_1[10] = fVar8 * fVar5;
    param_1[0xc] = fVar11 + fVar22 * fVar26;
    param_1[0xd] = fVar4 + fVar23 * fVar24;
    param_1[0xe] = fVar3 + fVar21 * fVar5;
  }
  else {
    fVar6 = param_1[4];
    fVar25 = param_1[8];
    param_1[0xc] = fVar22 * fVar26 + fVar23 * fVar6 + fVar21 * fVar25 + fVar11 * fVar20;
    fVar2 = param_1[1];
    param_1[4] = fVar6 * fVar15 + fVar26 * fVar14 + fVar13 * fVar25 + fVar11 * fVar12;
    fVar1 = param_1[9];
    *param_1 = fVar18 * fVar26 + fVar19 * fVar6 + fVar17 * fVar25 + fVar11 * fVar16;
    param_1[8] = fVar6 * fVar10 + fVar26 * fVar9 + fVar8 * fVar25 + fVar11 * fVar7;
    param_1[0xd] = fVar23 * fVar24 + fVar22 * fVar2 + fVar21 * fVar1 + fVar4 * fVar20;
    param_1[5] = fVar15 * fVar24 + fVar14 * fVar2 + fVar13 * fVar1 + fVar4 * fVar12;
    fVar6 = param_1[2];
    param_1[1] = fVar19 * fVar24 + fVar18 * fVar2 + fVar17 * fVar1 + fVar4 * fVar16;
    param_1[9] = fVar10 * fVar24 + fVar9 * fVar2 + fVar8 * fVar1 + fVar4 * fVar7;
    fVar24 = param_1[6];
    param_1[0xe] = fVar24 * fVar23 + fVar22 * fVar6 + fVar21 * fVar5 + fVar3 * fVar20;
    param_1[2] = fVar24 * fVar19 + fVar18 * fVar6 + fVar5 * fVar17 + fVar3 * fVar16;
    fVar26 = param_1[7];
    fVar4 = param_1[0xb];
    fVar1 = param_1[0xf];
    fVar11 = param_1[3];
    param_1[3] = fVar26 * fVar19 + fVar18 * fVar11 + fVar17 * fVar4 + fVar16 * fVar1;
    param_1[6] = fVar24 * fVar15 + fVar14 * fVar6 + fVar5 * fVar13 + fVar3 * fVar12;
    param_1[7] = fVar26 * fVar15 + fVar14 * fVar11 + fVar13 * fVar4 + fVar12 * fVar1;
    param_1[10] = fVar24 * fVar10 + fVar9 * fVar6 + fVar8 * fVar5 + fVar3 * fVar7;
    param_1[0xb] = fVar26 * fVar10 + fVar9 * fVar11 + fVar8 * fVar4 + fVar7 * fVar1;
    param_1[0xf] = fVar26 * fVar23 + fVar22 * fVar11 + fVar21 * fVar4 + fVar20 * fVar1;
  }
  return;
}

