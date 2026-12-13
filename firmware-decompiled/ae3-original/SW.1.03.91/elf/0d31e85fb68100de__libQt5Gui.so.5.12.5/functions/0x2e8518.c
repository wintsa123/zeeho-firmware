// 功能：功能未能确认；函数体调用了 FUN_001fa1e0、FUN_002e7400。
// rea decompile_all
// name: FUN_002e8518
// address: 0x2e8518
// body: available
// range: 0x2e8518-0x2e87d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e8518(long param_1,int param_2,long param_3,int param_4,int param_5,double *param_6,
                 double *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  dVar22 = *param_6;
  dVar16 = param_6[2];
  dVar18 = param_6[3];
  uVar1 = param_8[2];
  uVar10 = *param_8;
  uVar2 = FUN_001fa1e0(dVar22);
  dVar15 = dVar22 + dVar16;
  uVar3 = FUN_001fa1e0(dVar15);
  dVar19 = param_6[1];
  uVar4 = FUN_001fa1e0(dVar19);
  dVar20 = dVar19 + dVar18;
  uVar5 = FUN_001fa1e0(dVar20);
  uVar11 = uVar3;
  if ((int)uVar2 <= (int)uVar3) {
    uVar11 = uVar2;
    uVar2 = uVar3;
  }
  uVar3 = uVar5;
  if ((int)uVar4 <= (int)uVar5) {
    uVar3 = uVar4;
    uVar4 = uVar5;
  }
  if ((int)uVar10 < (int)uVar11) {
    uVar10 = uVar11;
  }
  uVar11 = uVar1 + 1;
  if ((int)uVar2 < (int)(uVar1 + 1)) {
    uVar11 = uVar2;
  }
  if ((int)uVar10 < (int)uVar11) {
    uVar1 = param_8[1];
    if ((int)param_8[1] < (int)uVar3) {
      uVar1 = uVar3;
    }
    uVar2 = param_8[3] + 1;
    if ((int)uVar4 < (int)(param_8[3] + 1)) {
      uVar2 = uVar4;
    }
    if ((int)uVar1 < (int)uVar2) {
      dVar21 = param_7[2];
      dVar16 = dVar16 / dVar21;
      iVar12 = uVar2 - uVar1;
      iVar13 = uVar11 - uVar10;
      dVar17 = *param_7;
      iVar14 = (int)(65536.0 / dVar16);
      if (0.0 <= dVar16) {
        iVar6 = FUN_002e7400((((double)(int)uVar10 + 0.5) - dVar22) * (double)iVar14);
        iVar6 = iVar6 + -1;
      }
      else {
        iVar6 = FUN_002e7408((((double)(int)uVar10 + 0.5) - dVar15) * (double)iVar14);
        dVar17 = dVar21 + dVar17;
        iVar6 = iVar6 + 1;
      }
      dVar15 = param_7[3];
      uVar11 = (int)(dVar17 * 65536.0) + iVar6;
      dVar16 = param_7[1];
      dVar18 = dVar18 / dVar15;
      iVar6 = (int)(65536.0 / dVar18);
      if (0.0 <= dVar18) {
        iVar7 = FUN_002e7400((((double)(int)uVar1 + 0.5) - dVar19) * (double)iVar6);
        uVar2 = (int)(dVar16 * 65536.0) + iVar7 + -1;
      }
      else {
        iVar7 = FUN_002e7408((((double)(int)uVar1 + 0.5) - dVar20) * (double)iVar6);
        uVar2 = (int)((dVar15 + dVar16) * 65536.0) + iVar7 + 1;
      }
      param_1 = param_1 + (-(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2) +
                          (long)(int)(param_2 * uVar1);
      if (iVar6 < 0 && param_5 <= (int)(uVar2 >> 0x10)) {
        iVar12 = iVar12 + -1;
        uVar2 = uVar2 + iVar6;
      }
      iVar7 = (int)((ulong)(long)param_4 >> 2);
      if ((iVar7 <= (int)(uVar11 >> 0x10)) && (iVar14 < 0)) {
        iVar13 = iVar13 + -1;
        uVar11 = uVar11 + iVar14;
      }
      iVar8 = iVar12 + -1;
      if ((int)(uVar2 + (iVar12 + -1) * iVar6 >> 0x10) < param_5) {
        iVar8 = iVar12;
      }
      iVar12 = iVar13 + -1;
      if ((int)(uVar11 + (iVar13 + -1) * iVar14 >> 0x10) < iVar7) {
        iVar12 = iVar13;
      }
      while (iVar8 = iVar8 + -1, iVar8 != -1) {
        uVar10 = uVar11;
        for (lVar9 = 0; (int)lVar9 < iVar12; lVar9 = lVar9 + 1) {
          uVar1 = uVar10 >> 0x10;
          uVar10 = uVar10 + iVar14;
          *(undefined4 *)(param_1 + lVar9 * 4) =
               *(undefined4 *)(param_3 + (ulong)((uVar2 >> 0x10) * param_4) + (ulong)uVar1 * 4);
        }
        param_1 = param_1 + param_2;
        uVar2 = uVar2 + iVar6;
      }
    }
  }
  return;
}

