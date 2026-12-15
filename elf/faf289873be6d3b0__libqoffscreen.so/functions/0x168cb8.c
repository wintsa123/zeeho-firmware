// 功能：功能未能确认；可见对 FT_MulFix、FT_DivFix 的调用。
// rea decompile_all
// name: FUN_00168cb8
// address: 0x168cb8
// body: available
// range: 0x168cb8-0x168fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00168cb8(ulong *param_1,long param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  undefined8 uVar17;
  
  uVar1 = *(ulong *)(param_2 + 8);
  uVar2 = *(ulong *)(param_2 + 0x10);
  lVar13 = *(long *)(param_2 + 0x30);
  param_1[0xd] = 0x80000000;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  iVar3 = *(int *)(param_2 + 0x48);
  iVar4 = *(int *)(param_2 + 0x2c);
  uVar17 = *(undefined8 *)(param_2 + 0x50);
  *param_3 = uVar1;
  *param_4 = uVar2;
  if (0 < iVar3) {
    iVar14 = (int)*(short *)(lVar13 + 0x18);
    lVar9 = 0;
    iVar16 = iVar14;
    while (lVar9 = lVar9 + 1, (int)lVar9 < iVar4) {
      sVar5 = *(short *)(lVar13 + lVar9 * 0x50 + 0x18);
      iVar11 = (int)sVar5;
      if (sVar5 < iVar14) {
        iVar14 = iVar11;
      }
      if (iVar16 < iVar11) {
        iVar16 = iVar11;
      }
    }
    if (iVar14 < iVar16) {
      lVar9 = (long)iVar14;
      lVar13 = FT_MulFix(lVar9,uVar1);
      *param_1 = uVar2 + lVar13;
      lVar13 = FT_MulFix((long)iVar16,uVar1);
      uVar2 = uVar2 + lVar13;
      uVar7 = *param_1;
      uVar8 = uVar2 & 0xffffffffffffffe0;
      param_1[6] = uVar8;
      param_1[1] = uVar2;
      param_1[2] = uVar7 & 0xffffffffffffffc0;
      uVar12 = uVar7 & 0xffffffffffffffe0;
      param_1[3] = uVar2 + 0x3f & 0xffffffffffffffc0;
      param_1[4] = uVar12;
      param_1[5] = uVar12 + 0x20;
      param_1[7] = uVar8 + 0x20;
      if ((long)uVar2 < (long)(uVar12 + 0x20)) {
        param_1[5] = uVar2;
      }
      if ((long)uVar8 < (long)uVar7) {
        param_1[6] = uVar7;
      }
      uVar10 = uVar2 - uVar7;
      param_1[8] = uVar10;
      if ((long)uVar10 < 0x41) {
        param_1[5] = uVar7;
        param_1[6] = uVar2;
      }
      uVar12 = (uVar8 + 0x20) - uVar12;
      param_1[9] = param_1[6] - param_1[5];
      param_1[10] = uVar12;
      if ((long)uVar10 < 0x81) {
        lVar13 = 4;
        if (0x60 < (long)uVar10) {
          lVar13 = 8;
        }
      }
      else {
        lVar13 = 0x10;
      }
      if ((long)(param_1[6] - param_1[5]) < (long)(uVar10 - lVar13)) {
        param_1[9] = uVar10 - lVar13;
      }
      if ((long)(uVar10 + lVar13) < (long)uVar12) {
        param_1[10] = uVar10 + lVar13;
      }
      uVar2 = (long)(uVar10 * 3) / 4;
      if ((long)param_1[9] < (long)uVar2) {
        param_1[9] = uVar2;
      }
      uVar2 = (long)(uVar10 * 5) / 4;
      if ((long)uVar2 < (long)param_1[10]) {
        param_1[10] = uVar2;
      }
      uVar2 = param_1[9];
      for (lVar13 = 0; lVar15 = (int)uVar2 + lVar13, lVar15 <= (long)param_1[10];
          lVar13 = lVar13 + 1) {
        uVar7 = *param_1;
        uVar12 = param_1[1];
        lVar6 = lVar15 - param_1[8];
        uVar8 = uVar7 - lVar6;
        if (lVar15 < (long)param_1[8]) {
          uVar10 = param_1[5];
          if ((long)uVar10 < (long)uVar8) {
            lVar15 = -(uVar8 - uVar10);
            goto LAB_00168f14;
          }
LAB_00168fbc:
          uVar10 = uVar12;
        }
        else {
          uVar10 = param_1[4];
          if ((long)uVar10 <= (long)uVar8) goto LAB_00168fbc;
          lVar15 = uVar10 - uVar8;
LAB_00168f14:
          uVar8 = uVar10;
          uVar10 = lVar15 + uVar12;
        }
        iVar4 = (int)uVar8 - (int)uVar7;
        if ((long)uVar8 < (long)uVar7) {
          iVar4 = (int)uVar7 - (int)uVar8;
        }
        iVar11 = (int)uVar10 - (int)uVar12;
        if ((long)uVar10 < (long)uVar12) {
          iVar11 = (int)uVar12 - (int)uVar10;
        }
        lVar15 = FT_DivFix(lVar6,(long)(iVar16 - iVar14));
        lVar6 = FT_MulFix(lVar9,uVar1 + lVar15);
        FUN_001659ac(param_1,uVar1 + lVar15,uVar8 - lVar6,uVar8,uVar10,(iVar11 + iVar4) * 10,uVar17,
                     iVar3);
      }
      uVar2 = param_1[0xb];
      uVar7 = param_1[0xc];
      lVar15 = uVar2 - uVar1;
      lVar13 = FT_MulFix(lVar9,lVar15);
      *(ulong *)(param_2 + 0x1428) = uVar7 + lVar13;
      lVar13 = FT_MulFix((long)iVar16,lVar15);
      *(ulong *)(param_2 + 0x1430) = uVar7 + lVar13;
      *param_3 = uVar2;
      *param_4 = uVar7;
    }
  }
  return;
}

