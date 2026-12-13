// 功能：功能未能确认；函数体调用了 FUN_00438090、FUN_00401d00。
// rea decompile_all
// name: FUN_0044e810
// address: 0x44e810
// body: available
// range: 0x44e810-0x44e95b inclusive
// range: 0x44e960-0x44e973 inclusive
// range: 0x44e978-0x44e9ab inclusive
// range: 0x44e9b0-0x44e9e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044e810(uint *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  
  if ((param_2 == 0) || (uVar2 = *(uint *)(param_2 + 4), uVar2 == 0)) {
    return 0;
  }
  uVar1 = param_1[1];
  if ((int)*param_1 < (int)(uVar1 + uVar2 * 2)) {
    uVar2 = uVar2 + *param_1;
    uVar4 = uVar2 * 2;
    lVar5 = FUN_00438090(*(undefined8 *)(param_1 + 2),
                         -(ulong)((uVar2 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                         (ulong)uVar4 << 2);
    if (lVar5 == 0) {
      return 0xc;
    }
    uVar1 = param_1[1];
    uVar2 = *(uint *)(param_2 + 4);
    *param_1 = uVar4;
    *(long *)(param_1 + 2) = lVar5;
  }
  if (uVar1 == 0) {
    uVar7 = *(undefined8 *)(param_2 + 8);
    param_1[1] = uVar2;
    FUN_00401d00(*(undefined8 *)(param_1 + 2),uVar7,(long)*(int *)(param_2 + 4) << 2);
  }
  else {
    iVar13 = uVar1 + uVar2 * 2;
    iVar8 = uVar2 - 1;
    iVar6 = uVar1 - 1;
LAB_0044e858:
    if ((iVar8 >= 0 && iVar6 < 0) == iVar8 < 0) {
      while( true ) {
        iVar12 = *(int *)(*(long *)(param_1 + 2) + (long)iVar6 * 4);
        iVar10 = *(int *)(*(long *)(param_2 + 8) + (long)iVar8 * 4);
        if (iVar12 == iVar10) break;
        if (iVar10 <= iVar12) {
          iVar6 = iVar6 + -1;
          goto LAB_0044e858;
        }
        iVar13 = iVar13 + -1;
        iVar8 = iVar8 + -1;
        *(int *)(*(long *)(param_1 + 2) + (long)iVar13 * 4) = iVar10;
        if ((iVar8 >= 0 && iVar6 < 0) != iVar8 < 0) goto LAB_0044e898;
      }
      iVar8 = iVar8 + -1;
      iVar6 = iVar6 + -1;
      goto LAB_0044e858;
    }
LAB_0044e898:
    if (-1 < iVar8) {
      uVar2 = iVar8 + 1;
      iVar13 = iVar13 - uVar2;
      FUN_00401d00(*(long *)(param_1 + 2) + (long)iVar13 * 4,*(undefined8 *)(param_2 + 8),
                   -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
    }
    uVar2 = param_1[1];
    iVar8 = uVar2 + *(int *)(param_2 + 4) * 2;
    uVar1 = iVar8 - iVar13;
    uVar9 = (ulong)uVar1;
    iVar8 = iVar8 + -1;
    if (uVar1 != 0) {
      iVar6 = uVar2 - 1;
      lVar5 = *(long *)(param_1 + 2);
      lVar11 = (long)iVar8;
      param_1[1] = uVar2 + uVar1;
      do {
        iVar10 = *(int *)(lVar5 + lVar11 * 4);
        iVar12 = iVar6 + (int)uVar9;
        iVar3 = *(int *)(lVar5 + (long)iVar6 * 4);
        if (iVar3 < iVar10) {
          do {
            uVar2 = (int)uVar9 - 1;
            uVar9 = (ulong)uVar2;
            *(int *)(lVar5 + (long)iVar12 * 4) = iVar10;
            iVar8 = iVar8 + -1;
            if (uVar2 == 0) {
              return 0;
            }
            lVar11 = (long)iVar8;
            iVar3 = *(int *)(lVar5 + (long)iVar6 * 4);
            iVar12 = iVar6 + uVar2;
            iVar10 = *(int *)(lVar5 + lVar11 * 4);
          } while (iVar3 < iVar10);
        }
        iVar6 = iVar6 + -1;
        *(int *)(lVar5 + (long)iVar12 * 4) = iVar3;
      } while (-1 < iVar6);
      FUN_00401d00(lVar5,lVar5 + (long)iVar13 * 4,-(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2
                  );
      return 0;
    }
  }
  return 0;
}

