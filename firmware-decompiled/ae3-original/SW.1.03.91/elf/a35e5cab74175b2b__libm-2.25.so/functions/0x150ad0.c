// 功能：功能未能确认；检查 uVar10 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00150ad0
// address: 0x150ad0
// body: available
// range: 0x150ad0-0x150ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150ad0(int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  
  if (*(long *)(param_1 + 2) == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  uVar12 = (ulong)param_3;
  uVar11 = uVar12;
  if ((0 < (long)uVar12) && (*(long *)((long)(param_1 + uVar12 * 2) + 8) == 0)) {
    plVar5 = (long *)(param_1 + uVar12 * 2);
    do {
      uVar11 = uVar11 - 1;
      if (uVar11 == 0) break;
      lVar6 = *plVar5;
      plVar5 = plVar5 + -1;
    } while (lVar6 == 0);
  }
  iVar2 = param_3 + 3;
  if (param_3 < 3) {
    iVar2 = param_3 << 1;
  }
  uVar10 = (ulong)iVar2;
  uVar7 = uVar11 * 2 + 1;
  if ((long)uVar7 < (long)uVar10) {
    piVar3 = param_2 + uVar10 * 2;
    do {
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3 = piVar3 + -2;
    } while (piVar3 != param_2 + uVar11 * 4 + 2);
    uVar10 = uVar7;
  }
  if ((long)uVar12 < (long)uVar10) {
    piVar3 = param_2 + uVar10 * 2;
    uVar11 = 0;
    do {
      if ((uVar10 & 1) == 0) {
        uVar11 = uVar11 + *(long *)(param_1 + ((long)uVar10 / 2) * 2 + 2) *
                          *(long *)(param_1 + ((long)uVar10 / 2) * 2 + 2);
      }
      if ((long)(uVar10 - uVar12) < (long)uVar12) {
        lVar9 = 0;
        lVar6 = (1 - uVar12) + uVar10;
        uVar7 = uVar12;
        plVar5 = (long *)(param_1 + (uVar12 + 1) * 2);
        do {
          uVar7 = uVar7 - 1;
          lVar9 = lVar9 + *(long *)(param_1 + lVar6 * 2) * *plVar5;
          bVar1 = lVar6 < (long)uVar7;
          lVar6 = lVar6 + 1;
          plVar5 = plVar5 + -1;
        } while (bVar1);
        uVar11 = uVar11 + lVar9 * 2;
      }
      *(ulong *)(piVar3 + 2) = uVar11 & 0xffffff;
      uVar10 = uVar10 - 1;
      uVar11 = (long)uVar11 >> 0x18;
      piVar3 = piVar3 + -2;
    } while (uVar12 != uVar10);
  }
  else {
    uVar11 = 0;
  }
  if (1 < (long)uVar10) {
    plVar5 = (long *)(param_1 + (uVar10 + 1) * 2 + -2);
    puVar13 = (ulong *)(param_2 + (uVar10 + 1) * 2);
    while( true ) {
      if ((uVar10 & 1) == 0) {
        uVar11 = uVar11 + *(long *)(param_1 + ((long)uVar10 >> 1) * 2 + 2) *
                          *(long *)(param_1 + ((long)uVar10 >> 1) * 2 + 2);
      }
      if (uVar10 == 2) break;
      lVar9 = 0;
      lVar6 = 2;
      plVar8 = plVar5;
      do {
        lVar9 = lVar9 + *(long *)(param_1 + lVar6 * 2) * *plVar8;
        bVar1 = lVar6 < (long)(uVar10 - lVar6);
        lVar6 = lVar6 + 1;
        plVar8 = plVar8 + -1;
      } while (bVar1);
      uVar11 = uVar11 + lVar9 * 2;
      uVar10 = uVar10 - 1;
      plVar5 = plVar5 + -1;
      *puVar13 = uVar11 & 0xffffff;
      uVar11 = (long)uVar11 >> 0x18;
      puVar13 = puVar13 + -1;
    }
    uVar7 = uVar11 & 0xffffff;
    uVar11 = (long)uVar11 >> 0x18;
    uVar10 = 1;
    *(ulong *)(param_2 + 6) = uVar7;
  }
  iVar2 = *param_1;
  *(ulong *)(param_2 + uVar10 * 2 + 2) = uVar11;
  param_2[2] = 1;
  param_2[3] = 0;
  if (*(long *)(param_2 + 4) == 0) {
    if (0 < (long)uVar12) {
      piVar3 = param_2 + 4;
      do {
        piVar4 = piVar3 + 2;
        *(undefined8 *)piVar3 = *(undefined8 *)(piVar3 + 2);
        piVar3 = piVar4;
      } while (param_2 + 4 + (long)param_3 * 2 != piVar4);
    }
    *param_2 = iVar2 * 2 + -1;
  }
  else {
    *param_2 = iVar2 * 2;
  }
  return;
}

