// 功能：功能未能确认；函数体调用了 FUN_001fa1e0、FUN_002e7400。
// rea decompile_all
// name: FUN_002e7638
// address: 0x2e7638
// body: available
// range: 0x2e7638-0x2e799b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e7638(long param_1,int param_2,long param_3,int param_4,int param_5,double *param_6,
                 double *param_7,uint *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined2 *puVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  
  dVar25 = *param_6;
  dVar19 = param_6[2];
  dVar20 = param_6[3];
  uVar2 = param_8[2];
  uVar9 = *param_8;
  uVar3 = FUN_001fa1e0(dVar25);
  dVar18 = dVar25 + dVar19;
  uVar4 = FUN_001fa1e0(dVar18);
  dVar21 = param_6[1];
  uVar5 = FUN_001fa1e0(dVar21);
  dVar22 = dVar21 + dVar20;
  uVar6 = FUN_001fa1e0(dVar22);
  uVar13 = uVar4;
  if ((int)uVar3 <= (int)uVar4) {
    uVar13 = uVar3;
    uVar3 = uVar4;
  }
  uVar4 = uVar6;
  if ((int)uVar5 <= (int)uVar6) {
    uVar4 = uVar5;
    uVar5 = uVar6;
  }
  if ((int)uVar9 < (int)uVar13) {
    uVar9 = uVar13;
  }
  uVar13 = uVar2 + 1;
  if ((int)uVar3 < (int)(uVar2 + 1)) {
    uVar13 = uVar3;
  }
  if ((int)uVar9 < (int)uVar13) {
    uVar2 = param_8[1];
    if ((int)param_8[1] < (int)uVar4) {
      uVar2 = uVar4;
    }
    uVar3 = param_8[3] + 1;
    if ((int)uVar5 < (int)(param_8[3] + 1)) {
      uVar3 = uVar5;
    }
    if ((int)uVar2 < (int)uVar3) {
      dVar24 = param_7[2];
      iVar15 = uVar3 - uVar2;
      iVar14 = uVar13 - uVar9;
      dVar23 = *param_7;
      dVar19 = dVar19 / dVar24;
      iVar16 = (int)(65536.0 / dVar19);
      if (0.0 <= dVar19) {
        iVar7 = FUN_002e7400((((double)(int)uVar9 + 0.5) - dVar25) * (double)iVar16);
        uVar13 = (int)(dVar23 * 65536.0) + iVar7 + -1;
      }
      else {
        iVar7 = FUN_002e7408((((double)(int)uVar9 + 0.5) - dVar18) * (double)iVar16);
        uVar13 = (int)((dVar24 + dVar23) * 65536.0) + iVar7 + 1;
      }
      dVar18 = param_7[3];
      dVar20 = dVar20 / dVar18;
      iVar7 = (int)(65536.0 / dVar20);
      dVar19 = param_7[1];
      if (0.0 <= dVar20) {
        iVar8 = FUN_002e7400((((double)(int)uVar2 + 0.5) - dVar21) * (double)iVar7);
        uVar3 = (int)(dVar19 * 65536.0) + iVar8 + -1;
      }
      else {
        iVar8 = FUN_002e7408((((double)(int)uVar2 + 0.5) - dVar22) * (double)iVar7);
        uVar3 = (int)((dVar18 + dVar19) * 65536.0) + iVar8 + 1;
      }
      puVar17 = (undefined2 *)
                (param_1 +
                (-(ulong)(uVar9 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar9 << 1) +
                (long)(int)(uVar2 * param_2));
      if (iVar7 < 0 && param_5 <= (int)(uVar3 >> 0x10)) {
        iVar15 = iVar15 + -1;
        uVar3 = uVar3 + iVar7;
      }
      iVar8 = (int)((ulong)(long)param_4 >> 1);
      if ((iVar8 <= (int)(uVar13 >> 0x10)) && (iVar16 < 0)) {
        iVar14 = iVar14 + -1;
        uVar13 = uVar13 + iVar16;
      }
      iVar12 = iVar15 + -1;
      if ((int)(uVar3 + (iVar15 + -1) * iVar7 >> 0x10) < param_5) {
        iVar12 = iVar15;
      }
      iVar15 = iVar14 + -1;
      if ((int)(uVar13 + (iVar14 + -1) * iVar16 >> 0x10) < iVar8) {
        iVar15 = iVar14;
      }
      while (iVar12 = iVar12 + -1, iVar12 != -1) {
        lVar1 = param_3 + (ulong)((uVar3 >> 0x10) * param_4);
        puVar10 = puVar17;
        uVar9 = uVar13;
        for (iVar14 = 0; iVar14 < iVar15 + -7; iVar14 = iVar14 + 8) {
          *puVar10 = *(undefined2 *)(lVar1 + (ulong)(uVar9 >> 0x10) * 2);
          uVar2 = iVar16 + uVar9 + iVar16;
          puVar10[1] = *(undefined2 *)(lVar1 + (ulong)(uVar9 + iVar16 >> 0x10) * 2);
          uVar9 = uVar2 + iVar16;
          puVar10[2] = *(undefined2 *)(lVar1 + (ulong)(uVar2 >> 0x10) * 2);
          uVar2 = uVar9 + iVar16;
          puVar10[3] = *(undefined2 *)(lVar1 + (ulong)(uVar9 >> 0x10) * 2);
          uVar9 = uVar2 + iVar16;
          puVar10[4] = *(undefined2 *)(lVar1 + (ulong)(uVar2 >> 0x10) * 2);
          uVar2 = uVar9 + iVar16;
          puVar10[5] = *(undefined2 *)(lVar1 + (ulong)(uVar9 >> 0x10) * 2);
          uVar5 = uVar2 + iVar16;
          puVar10[6] = *(undefined2 *)(lVar1 + (ulong)(uVar2 >> 0x10) * 2);
          uVar9 = uVar5 + iVar16;
          puVar10[7] = *(undefined2 *)(lVar1 + (ulong)(uVar5 >> 0x10) * 2);
          puVar10 = puVar10 + 8;
        }
        for (lVar11 = (long)iVar14; (int)lVar11 < iVar15; lVar11 = lVar11 + 1) {
          uVar2 = uVar9 >> 0x10;
          uVar9 = uVar9 + iVar16;
          puVar17[lVar11] = *(undefined2 *)(lVar1 + (ulong)uVar2 * 2);
        }
        puVar17 = (undefined2 *)((long)puVar17 + (long)param_2);
        uVar3 = uVar3 + iVar7;
      }
    }
  }
  return;
}

