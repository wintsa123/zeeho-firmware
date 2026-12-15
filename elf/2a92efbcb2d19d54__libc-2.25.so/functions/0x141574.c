// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00141574
// address: 0x141574
// body: available
// range: 0x141574-0x141577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00141574(long param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  if ((param_4 & 1) != 0) {
    lVar13 = param_4 - 1;
    if (lVar13 < 0x20) {
      FUN_00141448();
    }
    else {
      FUN_00141578();
    }
    lVar8 = param_1 + lVar13 * 8;
    uVar4 = FUN_001403d8(lVar8,param_2,lVar13,*(undefined8 *)(param_3 + lVar13 * 8));
    *(undefined8 *)(param_1 + lVar13 * 0x10) = uVar4;
    uVar4 = FUN_001403d8(lVar8,param_3,param_4,*(undefined8 *)(param_2 + lVar13 * 8));
    *(undefined8 *)(param_1 + (param_4 + lVar13) * 8) = uVar4;
    return;
  }
  lVar17 = (long)param_4 >> 1;
  lVar5 = param_4 * 8;
  lVar16 = lVar17 * 8;
  plVar14 = (long *)(param_1 + lVar5);
  lVar13 = param_2 + lVar16;
  lVar8 = param_3 + lVar16;
  if (lVar17 < 0x20) {
    FUN_00141448();
    iVar3 = FUN_00140460(lVar13,param_2,lVar17);
    if (iVar3 < 0) goto LAB_00141890;
LAB_00141660:
    bVar2 = false;
    FUN_00141de0(param_1,lVar13,param_2,lVar17);
    iVar3 = FUN_00140460(lVar8,param_3,lVar17);
    if (iVar3 < 0) goto LAB_001418c8;
LAB_00141694:
    bVar2 = (bool)(bVar2 ^ 1);
    FUN_00141de0(param_1 + lVar16,lVar8,param_3,lVar17);
    if (0x1f < lVar17) goto LAB_001418e0;
LAB_001416b8:
    FUN_00141448(param_5,param_1,param_1 + lVar16,lVar17);
    if (lVar17 < 1) goto LAB_001416f0;
  }
  else {
    FUN_00141578(plVar14,lVar13,lVar8,lVar17);
    iVar3 = FUN_00140460(lVar13,param_2,lVar17);
    if (-1 < iVar3) goto LAB_00141660;
LAB_00141890:
    bVar2 = true;
    FUN_00141de0(param_1,param_2,lVar13,lVar17);
    iVar3 = FUN_00140460(lVar8,param_3,lVar17);
    if (-1 < iVar3) goto LAB_00141694;
LAB_001418c8:
    FUN_00141de0(param_1 + lVar16,param_3,lVar8,lVar17);
    if (lVar17 < 0x20) goto LAB_001416b8;
LAB_001418e0:
    FUN_00141578(param_5,param_1,param_1 + lVar16,lVar17,param_5 + lVar5);
  }
  puVar6 = (undefined8 *)(param_1 + lVar16);
  do {
    puVar7 = puVar6 + 1;
    *puVar6 = puVar6[param_4 - lVar17];
    puVar6 = puVar7;
  } while ((undefined8 *)(param_1 + lVar17 * 0x10) != puVar7);
LAB_001416f0:
  lVar15 = param_1 + lVar16;
  lVar13 = param_4 + lVar17;
  plVar12 = (long *)(param_1 + lVar13 * 8);
  lVar8 = FUN_00140388(plVar14,plVar14,plVar12,lVar17);
  if (bVar2) {
    lVar9 = FUN_00141de0(lVar15);
    lVar9 = -lVar9;
  }
  else {
    lVar9 = FUN_00140388(lVar15,lVar15,param_5,param_4);
  }
  if (lVar17 < 0x20) {
    FUN_00141448(param_5,param_2,param_3,lVar17);
  }
  else {
    FUN_00141578(param_5,param_2,param_3,lVar17,param_5 + lVar5);
  }
  lVar10 = FUN_00140388(lVar15,lVar15,param_5,param_4);
  lVar10 = lVar8 + lVar9 + lVar10;
  if ((lVar10 != 0) &&
     (uVar11 = *(ulong *)(param_1 + lVar13 * 8), uVar1 = lVar10 + uVar11,
     *(ulong *)(param_1 + lVar13 * 8) = uVar1, uVar1 < uVar11)) {
    lVar13 = lVar17;
    do {
      plVar12 = plVar12 + 1;
      lVar13 = lVar13 + -1;
      if (lVar13 == 0) break;
      lVar8 = *plVar12;
      *plVar12 = lVar8 + 1;
    } while (lVar8 + 1 == 0);
  }
  lVar13 = 0;
  if (0 < lVar17) {
    do {
      *(undefined8 *)(param_1 + lVar13 * 8) = *(undefined8 *)(param_5 + lVar13 * 8);
      lVar13 = lVar13 + 1;
    } while (lVar17 != lVar13);
  }
  lVar13 = FUN_00140388(lVar15,lVar15,param_5 + lVar16,lVar17);
  if ((lVar13 != 0) &&
     (uVar11 = *(ulong *)(param_1 + lVar5), uVar1 = uVar11 + 1, *(ulong *)(param_1 + lVar5) = uVar1,
     uVar1 < uVar11)) {
    do {
      plVar14 = plVar14 + 1;
      param_4 = param_4 - 1;
      if (param_4 == 0) {
        return;
      }
      lVar13 = *plVar14;
      *plVar14 = lVar13 + 1;
    } while (lVar13 + 1 == 0);
  }
  return;
}

