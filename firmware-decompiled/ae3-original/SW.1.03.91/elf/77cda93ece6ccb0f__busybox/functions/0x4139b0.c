// 功能：功能未能确认；检查 uVar10 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004139b0
// address: 0x4139b0
// body: available
// range: 0x4139b0-0x413bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004139b0(int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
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
    plVar6 = (long *)(param_1 + uVar12 * 2);
    do {
      uVar11 = uVar11 - 1;
      if (uVar11 == 0) break;
      lVar3 = *plVar6;
      plVar6 = plVar6 + -1;
    } while (lVar3 == 0);
  }
  uVar7 = (ulong)(param_3 + 3);
  if (param_3 < 3) {
    uVar11 = uVar11 * 2 + 1;
    uVar7 = (ulong)(param_3 << 1);
    uVar10 = uVar7;
    if ((long)uVar7 <= (long)uVar11) goto joined_r0x00413bdc;
  }
  else {
    uVar11 = uVar11 * 2 + 1;
    uVar10 = uVar7;
    if ((long)uVar7 <= (long)uVar11) goto joined_r0x00413bdc;
  }
  piVar4 = param_2 + (uVar7 + 1) * 2;
  do {
    uVar7 = uVar7 - 1;
    piVar4[0] = 0;
    piVar4[1] = 0;
    piVar4 = piVar4 + -2;
    uVar10 = uVar11;
  } while (uVar7 != uVar11);
joined_r0x00413bdc:
  if ((long)uVar12 < (long)uVar10) {
    uVar11 = 0;
    lVar3 = (uVar10 - uVar12) + 1;
    do {
      if ((uVar10 & 1) == 0) {
        uVar11 = uVar11 + *(long *)(param_1 + ((long)uVar10 / 2) * 2 + 2) *
                          *(long *)(param_1 + ((long)uVar10 / 2) * 2 + 2);
      }
      if (lVar3 + -1 < (long)uVar12) {
        lVar8 = 0;
        lVar5 = lVar3;
        uVar7 = uVar12;
        plVar6 = (long *)(param_1 + (uVar12 + 1) * 2);
        do {
          uVar7 = uVar7 - 1;
          lVar8 = lVar8 + *(long *)(param_1 + lVar5 * 2) * *plVar6;
          bVar1 = lVar5 < (long)uVar7;
          lVar5 = lVar5 + 1;
          plVar6 = plVar6 + -1;
        } while (bVar1);
        lVar8 = lVar8 * 2;
      }
      else {
        lVar8 = 0;
      }
      uVar10 = uVar10 - 1;
      *(ulong *)(param_2 + (uVar12 + 1) * 2 + lVar3 * 2 + -2) = uVar11 + lVar8 & 0xffffff;
      uVar11 = (long)(uVar11 + lVar8) >> 0x18;
      lVar3 = lVar3 + -1;
    } while (uVar12 != uVar10);
    uVar10 = uVar12;
  }
  else {
    uVar11 = 0;
  }
  if (1 < (long)uVar10) {
    plVar6 = (long *)(param_1 + (uVar10 + 1) * 2 + -2);
    puVar13 = (ulong *)(param_2 + (uVar10 + 1) * 2);
    while( true ) {
      if ((uVar10 & 1) == 0) {
        uVar11 = uVar11 + *(long *)(param_1 + ((long)uVar10 >> 1) * 2 + 2) *
                          *(long *)(param_1 + ((long)uVar10 >> 1) * 2 + 2);
      }
      if (uVar10 == 2) break;
      lVar8 = 0;
      lVar3 = 2;
      plVar9 = plVar6;
      do {
        lVar8 = lVar8 + *(long *)(param_1 + lVar3 * 2) * *plVar9;
        bVar1 = lVar3 < (long)(uVar10 - lVar3);
        lVar3 = lVar3 + 1;
        plVar9 = plVar9 + -1;
      } while (bVar1);
      uVar11 = uVar11 + lVar8 * 2;
      uVar10 = uVar10 - 1;
      plVar6 = plVar6 + -1;
      *puVar13 = uVar11 & 0xffffff;
      uVar11 = (long)uVar11 >> 0x18;
      puVar13 = puVar13 + -1;
    }
    uVar7 = uVar11 & 0xffffff;
    uVar10 = 1;
    uVar11 = (long)uVar11 >> 0x18;
    *(ulong *)(param_2 + 6) = uVar7;
  }
  iVar2 = *param_1;
  *(ulong *)(param_2 + uVar10 * 2 + 2) = uVar11;
  param_2[2] = 1;
  param_2[3] = 0;
  if (*(long *)(param_2 + 4) != 0) {
    *param_2 = iVar2 * 2;
    return;
  }
  if (0 < (long)uVar12) {
    lVar3 = 1;
    piVar4 = param_2 + 4;
    do {
      lVar3 = lVar3 + 1;
      *(undefined8 *)piVar4 = *(undefined8 *)(piVar4 + 2);
      piVar4 = piVar4 + 2;
    } while (lVar3 != uVar12 + 1);
  }
  *param_2 = iVar2 * 2 + -1;
  return;
}

