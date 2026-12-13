// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 4 处的操作。
// rea decompile_all
// name: FUN_001a5eb8
// address: 0x1a5eb8
// body: available
// range: 0x1a5eb8-0x1a613f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a5eb8(long *param_1,int param_2,ulong param_3,int param_4,uint param_5)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  param_3 = param_3 & 0xffffffff;
LAB_001a5eec:
  do {
    lVar12 = (long)param_2;
    lVar9 = *param_1;
    lVar11 = param_1[5];
    lVar14 = lVar12 * 0x10;
    lVar15 = lVar9 + lVar14;
    cVar3 = *(char *)(lVar15 + 8);
    while (iVar5 = (int)param_3, cVar3 != '\x04') {
      iVar7 = *(int *)(lVar11 + lVar14 + 4);
      if (iVar7 == 0) {
        *(undefined4 *)(param_1[3] + (long)iVar5 * 4) = *(undefined4 *)(param_1[3] + lVar12 * 4);
        return 0;
      }
      uVar13 = -(param_3 >> 0x1f) & 0xfffffff000000000 | param_3 << 4;
      lVar12 = lVar11 + uVar13;
      iVar2 = **(int **)(lVar11 + lVar14 + 8);
      if (iVar7 != 1) {
        iVar5 = (int)param_1[2] + -1;
        lVar9 = lVar9 + (long)iVar5 * 0x10;
        bVar4 = *(byte *)(lVar9 + 10);
        *(undefined4 *)(lVar12 + 4) = 0;
        if ((bVar4 & 4) == 0 || iVar5 < 1) goto LAB_001a6000;
        piVar10 = (int *)(param_1[4] + (long)iVar5 * 4);
        goto LAB_001a5f78;
      }
      *(undefined4 *)(lVar12 + 4) = 0;
      if (param_2 == param_4 && param_2 != iVar5) {
        iVar5 = FUN_001a5d80(lVar12,iVar2);
        if (iVar5 < 0) {
          return 0xc;
        }
        return 0;
      }
      param_5 = param_5 | *(uint *)(lVar15 + 8) >> 8 & 0x3ff;
      uVar6 = FUN_001a5cf0(param_1,iVar2,param_5);
      param_3 = (ulong)uVar6;
      if (uVar6 == 0xffffffff) {
        return 0xc;
      }
      iVar5 = FUN_001a5d80(param_1[5] + uVar13,uVar6);
      if (iVar5 < 0) {
        return 0xc;
      }
      lVar9 = *param_1;
      lVar11 = param_1[5];
      lVar12 = (long)iVar2;
      lVar14 = lVar12 * 0x10;
      lVar15 = lVar9 + lVar14;
      param_2 = iVar2;
      cVar3 = *(char *)(lVar15 + 8);
    }
    lVar15 = (long)iVar5 * 0x10;
    param_2 = *(int *)(param_1[3] + lVar12 * 4);
    *(undefined4 *)(lVar11 + lVar15 + 4) = 0;
    uVar6 = FUN_001a5cf0(param_1,param_2,param_5);
    param_3 = (ulong)uVar6;
    if (uVar6 == 0xffffffff) {
      return 0xc;
    }
    lVar9 = param_1[5];
    *(undefined4 *)(param_1[3] + (long)iVar5 * 4) = *(undefined4 *)(param_1[3] + lVar12 * 4);
    iVar5 = FUN_001a5d80(lVar9 + lVar15,uVar6);
    if (iVar5 < 0) {
      return 0xc;
    }
  } while( true );
  while( true ) {
    iVar5 = iVar5 + -1;
    pbVar1 = (byte *)(lVar9 + -6);
    lVar9 = lVar9 + -0x10;
    if ((*pbVar1 & 4) == 0 || iVar5 < 1) break;
LAB_001a5f78:
    iVar7 = *piVar10;
    piVar10 = piVar10 + -1;
    if ((iVar7 == iVar2) && (param_5 == (*(uint *)(lVar9 + 8) >> 8 & 0x3ff))) {
      iVar5 = FUN_001a5d80();
      if (iVar5 < 0) {
        return 0xc;
      }
      goto LAB_001a5fa0;
    }
  }
LAB_001a6000:
  iVar5 = FUN_001a5cf0(param_1,iVar2,param_5);
  if (iVar5 == -1) {
    return 0xc;
  }
  iVar7 = FUN_001a5d80(param_1[5] + uVar13,iVar5);
  if (iVar7 < 0) {
    return 0xc;
  }
  uVar8 = FUN_001a5eb8(param_1,iVar2,iVar5,param_4,param_5);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
LAB_001a5fa0:
  param_2 = *(int *)(*(long *)(param_1[5] + lVar14 + 8) + 4);
  uVar6 = FUN_001a5cf0(param_1,param_2,param_5);
  param_3 = (ulong)uVar6;
  if (uVar6 == 0xffffffff) {
    return 0xc;
  }
  iVar5 = FUN_001a5d80(param_1[5] + uVar13,uVar6);
  if (iVar5 < 0) {
    return 0xc;
  }
  goto LAB_001a5eec;
}

