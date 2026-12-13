// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00450270
// address: 0x450270
// body: available
// range: 0x450270-0x450353 inclusive
// range: 0x450358-0x450477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00450270(uint *param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  
  iVar9 = *(int *)(param_2 + 4);
  if ((iVar9 == 0) || (iVar12 = *(int *)(param_3 + 4), iVar12 == 0)) {
    return 0;
  }
  uVar6 = param_1[1];
  if ((int)*param_1 < (int)(iVar9 + iVar12 + uVar6)) {
    uVar2 = iVar9 + iVar12 + *param_1;
    lVar4 = FUN_00438090(*(undefined8 *)(param_1 + 2),
                         -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
    if (lVar4 == 0) {
      return 0xc;
    }
    iVar9 = *(int *)(param_2 + 4);
    iVar12 = *(int *)(param_3 + 4);
    uVar6 = param_1[1];
    *param_1 = uVar2;
    *(long *)(param_1 + 2) = lVar4;
  }
  else {
    lVar4 = *(long *)(param_1 + 2);
  }
  lVar16 = *(long *)(param_2 + 8);
  iVar15 = iVar9 + -1;
  lVar14 = *(long *)(param_3 + 8);
  iVar13 = iVar12 + -1;
  iVar7 = uVar6 - 1;
  iVar12 = uVar6 + iVar9 + iVar12;
  iVar9 = *(int *)(lVar16 + (long)iVar15 * 4);
  iVar10 = *(int *)(lVar14 + (long)iVar13 * 4);
  do {
    bVar3 = SBORROW4(iVar9,iVar10);
    iVar1 = iVar9 - iVar10;
    if (iVar9 == iVar10) goto LAB_004502fc;
    while (iVar1 < 0 != bVar3) {
      iVar13 = iVar13 + -1;
      if (iVar13 < 0) goto LAB_00450364;
      iVar10 = *(int *)(lVar14 + (long)iVar13 * 4);
      while( true ) {
        bVar3 = SBORROW4(iVar9,iVar10);
        iVar1 = iVar9 - iVar10;
        if (iVar9 != iVar10) break;
LAB_004502fc:
        if (iVar7 < 0) {
LAB_00450330:
          iVar12 = iVar12 + -1;
          *(int *)(lVar4 + (long)iVar12 * 4) = iVar9;
        }
        else {
          piVar11 = (int *)(lVar4 + (long)iVar7 * 4);
          iVar10 = *(int *)(lVar4 + (long)iVar7 * 4);
          while (iVar9 < iVar10) {
            iVar7 = iVar7 + -1;
            if (iVar7 == -1) goto LAB_00450330;
            piVar11 = piVar11 + -1;
            iVar10 = *piVar11;
          }
          if (iVar10 != iVar9) goto LAB_00450330;
        }
        iVar15 = iVar15 + -1;
        if ((iVar15 < 0) || (iVar13 = iVar13 + -1, iVar13 < 0)) goto LAB_00450364;
        iVar9 = *(int *)(lVar16 + (long)iVar15 * 4);
        iVar10 = *(int *)(lVar14 + (long)iVar13 * 4);
      }
    }
    iVar15 = iVar15 + -1;
    if (iVar15 < 0) {
LAB_00450364:
      uVar6 = param_1[1];
      iVar10 = uVar6 - 1;
      iVar9 = uVar6 + *(int *)(param_2 + 4) + *(int *)(param_3 + 4);
      uVar2 = iVar9 - iVar12;
      uVar8 = (ulong)uVar2;
      iVar9 = iVar9 + -1;
      param_1[1] = uVar6 + uVar2;
      uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
      if ((0 < (int)uVar2 && iVar10 < 0) == (int)uVar2 < 1) {
        lVar14 = (long)iVar9;
        do {
          iVar13 = *(int *)(lVar4 + lVar14 * 4);
          iVar15 = iVar10 + (int)uVar8;
          iVar7 = *(int *)(lVar4 + (long)iVar10 * 4);
          if (iVar7 < iVar13) {
            do {
              uVar6 = (int)uVar8 - 1;
              uVar8 = (ulong)uVar6;
              *(int *)(lVar4 + (long)iVar15 * 4) = iVar13;
              iVar9 = iVar9 + -1;
              if (uVar6 == 0) {
                uVar5 = 0;
                goto LAB_00450400;
              }
              lVar14 = (long)iVar9;
              iVar7 = *(int *)(lVar4 + (long)iVar10 * 4);
              iVar15 = iVar10 + uVar6;
              iVar13 = *(int *)(lVar4 + lVar14 * 4);
            } while (iVar7 < iVar13);
          }
          iVar10 = iVar10 + -1;
          *(int *)(lVar4 + (long)iVar15 * 4) = iVar7;
        } while (iVar10 != -1);
        uVar5 = -(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
      }
LAB_00450400:
      FUN_00401d00(lVar4,lVar4 + (long)iVar12 * 4,uVar5);
      return 0;
    }
    iVar9 = *(int *)(lVar16 + (long)iVar15 * 4);
  } while( true );
}

