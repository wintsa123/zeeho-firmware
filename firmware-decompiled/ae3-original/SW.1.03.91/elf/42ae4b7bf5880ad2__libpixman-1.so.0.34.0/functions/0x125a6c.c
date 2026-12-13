// 功能：功能未能确认；可见调用方 pixman_filter_create_separable_convolution。
// rea decompile_all
// name: FUN_00125a6c
// address: 0x125a6c
// body: available
// range: 0x125a6c-0x125c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00125a6c(double param_1,int *param_2,uint param_3,ulong param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  dVar17 = param_1 * *(double *)(&DAT_00156a08 + (param_4 & 0xffffffff) * 0x18);
  dVar15 = *(double *)(&DAT_00156a08 + (ulong)param_3 * 0x18);
  *param_2 = (int)(dVar17 + dVar15);
  uVar3 = (int)(dVar17 + dVar15) * param_5;
  piVar5 = malloc(-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
  if (piVar5 != (int *)0x0) {
    piVar7 = piVar5;
    for (iVar8 = 0; iVar8 < param_5; iVar8 = iVar8 + 1) {
      dVar18 = 0.0;
      dVar16 = (double)iVar8 * (1.0 / (double)param_5) + (1.0 / (double)param_5) * 0.5;
      iVar6 = (int)((dVar16 - (double)*param_2 * 0.5) - 0.5);
      iVar1 = *param_2 + iVar6;
      for (iVar9 = iVar6; iVar9 < iVar1; iVar9 = iVar9 + 1) {
        dVar11 = -dVar15 * 0.5;
        dVar14 = dVar15 + dVar11;
        dVar12 = ((double)iVar9 + 0.5) - dVar16;
        dVar10 = dVar12 - dVar17 * 0.5;
        if ((dVar14 < dVar10) || (dVar13 = dVar17 + dVar10, dVar13 < dVar11)) {
          dVar10 = 0.0;
        }
        else {
          if (dVar10 <= dVar11) {
            dVar10 = dVar11;
          }
          if (dVar14 <= dVar13) {
            dVar13 = dVar14;
          }
          dVar10 = (double)FUN_001257f4(dVar10,1.0 / param_1,dVar10 - dVar12,dVar13 - dVar10,param_3
                                        ,param_4 & 0xffffffff);
        }
        dVar18 = dVar18 + dVar10;
        *piVar7 = (int)(dVar10 * 65536.0 + 0.5);
        piVar7 = piVar7 + 1;
      }
      iVar2 = *param_2;
      iVar9 = 0;
      piVar7 = piVar7 + -(long)iVar2;
      for (; iVar6 < iVar1; iVar6 = iVar6 + 1) {
        iVar4 = (int)((1.0 / dVar18) * (double)*piVar7 + 0.5);
        iVar9 = iVar9 + iVar4;
        *piVar7 = iVar4;
        piVar7 = piVar7 + 1;
      }
      if (iVar9 != 0x10000) {
        piVar7[-(long)(iVar2 / 2)] = piVar7[-(long)(iVar2 / 2)] + (0x10000 - iVar9);
      }
    }
  }
  return piVar5;
}

