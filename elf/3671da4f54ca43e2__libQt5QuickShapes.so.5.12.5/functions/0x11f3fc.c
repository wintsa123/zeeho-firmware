// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011f3fc
// address: 0x11f3fc
// body: available
// range: 0x11f3fc-0x11f67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f3fc(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  void *__src;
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
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_48 [5];
  float local_34;
  float local_20;
  float local_18;
  float fStack_14;
  float local_10;
  float local_8;
  
  fVar2 = param_2[5];
  fVar29 = param_3[5];
  fVar5 = param_2[10];
  fVar23 = param_3[10];
  fVar3 = *param_2;
  fVar16 = param_3[0xc];
  fVar17 = param_3[0xd];
  fVar15 = param_3[0xe];
  fVar32 = *param_3;
  fVar1 = (float)((uint)param_2[0x10] | (uint)param_3[0x10]);
  fVar10 = param_2[0xe];
  fVar12 = param_2[0xc];
  fVar11 = param_2[0xd];
  if ((int)fVar1 < 4) {
    __src = memcpy(local_48,param_2,0x44);
    local_18 = fVar12 + fVar3 * fVar16;
    fStack_14 = fVar11 + fVar2 * fVar17;
    local_10 = fVar5 * fVar15 + fVar10;
    local_48[0] = fVar32 * fVar3;
    local_34 = fVar2 * fVar29;
    local_20 = fVar5 * fVar23;
    local_8 = fVar1;
    memcpy(param_1,__src,0x44);
  }
  else {
    fVar7 = param_2[3];
    fVar21 = param_2[4];
    fVar33 = param_3[1];
    fVar31 = param_3[2];
    fVar20 = param_2[8];
    fVar18 = param_2[9];
    fVar6 = param_2[0xb];
    fVar30 = param_3[3];
    fVar28 = param_3[4];
    fVar19 = param_2[1];
    fVar4 = param_2[2];
    fVar9 = param_2[6];
    fVar8 = param_2[7];
    fVar13 = param_2[0xf];
    fVar22 = param_3[0xb];
    fVar27 = param_3[6];
    fVar26 = param_3[7];
    fVar24 = param_3[8];
    fVar25 = param_3[9];
    fVar14 = param_3[0xf];
    *param_1 = fVar32 * fVar3 + fVar33 * fVar21 + fVar31 * fVar20 + fVar12 * fVar30;
    param_1[1] = fVar33 * fVar2 + fVar32 * fVar19 + fVar18 * fVar31 + fVar11 * fVar30;
    param_1[2] = fVar33 * fVar9 + fVar32 * fVar4 + fVar5 * fVar31 + fVar10 * fVar30;
    param_1[3] = fVar33 * fVar8 + fVar32 * fVar7 + fVar6 * fVar31 + fVar13 * fVar30;
    param_1[4] = fVar21 * fVar29 + fVar3 * fVar28 + fVar27 * fVar20 + fVar12 * fVar26;
    param_1[5] = fVar2 * fVar29 + fVar28 * fVar19 + fVar27 * fVar18 + fVar11 * fVar26;
    param_1[6] = fVar9 * fVar29 + fVar28 * fVar4 + fVar5 * fVar27 + fVar10 * fVar26;
    param_1[7] = fVar8 * fVar29 + fVar28 * fVar7 + fVar27 * fVar6 + fVar26 * fVar13;
    param_1[8] = fVar21 * fVar25 + fVar3 * fVar24 + fVar23 * fVar20 + fVar12 * fVar22;
    param_1[9] = fVar25 * fVar2 + fVar24 * fVar19 + fVar23 * fVar18 + fVar11 * fVar22;
    param_1[0x10] = fVar1;
    param_1[10] = fVar9 * fVar25 + fVar24 * fVar4 + fVar5 * fVar23 + fVar10 * fVar22;
    param_1[0xb] = fVar8 * fVar25 + fVar24 * fVar7 + fVar23 * fVar6 + fVar22 * fVar13;
    param_1[0xc] = fVar3 * fVar16 + fVar17 * fVar21 + fVar15 * fVar20 + fVar12 * fVar14;
    param_1[0xd] = fVar2 * fVar17 + fVar16 * fVar19 + fVar15 * fVar18 + fVar11 * fVar14;
    param_1[0xe] = fVar9 * fVar17 + fVar16 * fVar4 + fVar5 * fVar15 + fVar10 * fVar14;
    param_1[0xf] = fVar8 * fVar17 + fVar16 * fVar7 + fVar15 * fVar6 + fVar14 * fVar13;
  }
  return;
}

