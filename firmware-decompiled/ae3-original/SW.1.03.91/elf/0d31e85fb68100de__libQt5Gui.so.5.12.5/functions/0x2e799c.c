// 功能：功能未能确认；函数体调用了 FUN_001fa1e0、FUN_002e7400。
// rea decompile_all
// name: FUN_002e799c
// address: 0x2e799c
// body: available
// range: 0x2e799c-0x2e7d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e799c(long param_1,int param_2,long param_3,int param_4,int param_5,double *param_6,
                 double *param_7,uint *param_8,undefined1 param_9)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 uStack0000000000000000;
  
  dVar24 = *param_6;
  dVar18 = param_6[2];
  dVar19 = param_6[3];
  uVar3 = param_8[2];
  uVar13 = *param_8;
  uVar4 = FUN_001fa1e0(dVar24);
  dVar17 = dVar24 + dVar18;
  uVar5 = FUN_001fa1e0(dVar17);
  dVar20 = param_6[1];
  uVar6 = FUN_001fa1e0(dVar20);
  dVar21 = dVar20 + dVar19;
  uVar7 = FUN_001fa1e0(dVar21);
  uVar10 = uVar5;
  if ((int)uVar4 <= (int)uVar5) {
    uVar10 = uVar4;
    uVar4 = uVar5;
  }
  uVar5 = uVar7;
  if ((int)uVar6 <= (int)uVar7) {
    uVar5 = uVar6;
    uVar6 = uVar7;
  }
  if ((int)uVar13 < (int)uVar10) {
    uVar13 = uVar10;
  }
  uVar10 = uVar3 + 1;
  if ((int)uVar4 < (int)(uVar3 + 1)) {
    uVar10 = uVar4;
  }
  if ((int)uVar13 < (int)uVar10) {
    uVar3 = param_8[1];
    if ((int)param_8[1] < (int)uVar5) {
      uVar3 = uVar5;
    }
    uVar4 = param_8[3] + 1;
    if ((int)uVar6 < (int)(param_8[3] + 1)) {
      uVar4 = uVar6;
    }
    if ((int)uVar3 < (int)uVar4) {
      dVar23 = param_7[2];
      iVar14 = uVar4 - uVar3;
      iVar12 = uVar10 - uVar13;
      dVar22 = *param_7;
      dVar18 = dVar18 / dVar23;
      iVar11 = (int)(65536.0 / dVar18);
      if (0.0 <= dVar18) {
        iVar8 = FUN_002e7400((((double)(int)uVar13 + 0.5) - dVar24) * (double)iVar11);
        uVar10 = (int)(dVar22 * 65536.0) + iVar8 + -1;
      }
      else {
        iVar8 = FUN_002e7408((((double)(int)uVar13 + 0.5) - dVar17) * (double)iVar11);
        uVar10 = (int)((dVar23 + dVar22) * 65536.0) + iVar8 + 1;
      }
      dVar17 = param_7[3];
      dVar19 = dVar19 / dVar17;
      iVar8 = (int)(65536.0 / dVar19);
      dVar18 = param_7[1];
      if (0.0 <= dVar19) {
        iVar9 = FUN_002e7400((((double)(int)uVar3 + 0.5) - dVar20) * (double)iVar8);
        uVar4 = (int)(dVar18 * 65536.0) + iVar9 + -1;
      }
      else {
        iVar9 = FUN_002e7408((((double)(int)uVar3 + 0.5) - dVar21) * (double)iVar8);
        uVar4 = (int)((dVar17 + dVar18) * 65536.0) + iVar9 + 1;
      }
      param_1 = param_1 + (-(ulong)(uVar13 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar13 << 1) +
                          (long)(int)(uVar3 * param_2);
      if (iVar8 < 0 && param_5 <= (int)(uVar4 >> 0x10)) {
        iVar14 = iVar14 + -1;
        uVar4 = uVar4 + iVar8;
      }
      iVar9 = (int)((ulong)(long)param_4 >> 1);
      if ((iVar9 <= (int)(uVar10 >> 0x10)) && (iVar11 < 0)) {
        iVar12 = iVar12 + -1;
        uVar10 = uVar10 + iVar11;
      }
      iVar15 = iVar14 + -1;
      if ((int)(uVar4 + (iVar14 + -1) * iVar8 >> 0x10) < param_5) {
        iVar15 = iVar14;
      }
      iVar14 = iVar12 + -1;
      if ((int)(uVar10 + (iVar12 + -1) * iVar11 >> 0x10) < iVar9) {
        iVar14 = iVar12;
      }
      while (iVar15 = iVar15 + -1, iVar15 != -1) {
        lVar2 = param_3 + (ulong)((uVar4 >> 0x10) * param_4);
        lVar16 = param_1;
        uVar13 = uVar10;
        for (iVar12 = 0; iVar12 < iVar14 + -7; iVar12 = iVar12 + 8) {
          FUN_002e7410(&param_9,lVar16,*(undefined2 *)(lVar2 + (ulong)(uVar13 >> 0x10) * 2));
          uVar3 = iVar11 + uVar13 + iVar11;
          FUN_002e7410(&param_9,lVar16 + 2,
                       *(undefined2 *)(lVar2 + (ulong)(uVar13 + iVar11 >> 0x10) * 2));
          uVar13 = uVar3 + iVar11;
          FUN_002e7410(&param_9,lVar16 + 4,*(undefined2 *)(lVar2 + (ulong)(uVar3 >> 0x10) * 2));
          uVar3 = uVar13 + iVar11;
          FUN_002e7410(&param_9,lVar16 + 6,*(undefined2 *)(lVar2 + (ulong)(uVar13 >> 0x10) * 2));
          uVar13 = uVar3 + iVar11;
          FUN_002e7410(&param_9,lVar16 + 8,*(undefined2 *)(lVar2 + (ulong)(uVar3 >> 0x10) * 2));
          uVar3 = uVar13 + iVar11;
          FUN_002e7410(&param_9,lVar16 + 10,*(undefined2 *)(lVar2 + (ulong)(uVar13 >> 0x10) * 2));
          uVar6 = uVar3 + iVar11;
          FUN_002e7410(&param_9,lVar16 + 0xc,*(undefined2 *)(lVar2 + (ulong)(uVar3 >> 0x10) * 2));
          lVar1 = lVar16 + 0xe;
          uVar13 = uVar6 + iVar11;
          lVar16 = lVar16 + 0x10;
          FUN_002e7410(&param_9,lVar1,*(undefined2 *)(lVar2 + (ulong)(uVar6 >> 0x10) * 2));
        }
        for (lVar16 = 0; iVar12 + (int)lVar16 < iVar14; lVar16 = lVar16 + 1) {
          uVar3 = uVar13 >> 0x10;
          uVar13 = uVar13 + iVar11;
          FUN_002e7410(&param_9,param_1 + (iVar12 + lVar16) * 2,
                       *(undefined2 *)(lVar2 + (ulong)uVar3 * 2));
        }
        uVar4 = uVar4 + iVar8;
        param_1 = param_1 + param_2;
      }
    }
  }
  return;
}

