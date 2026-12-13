// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00141a2c
// address: 0x141a2c
// body: available
// range: 0x141a2c-0x141a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00141a2c(long param_1,long param_2,ulong param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  if ((param_3 & 1) != 0) {
    lVar10 = param_3 - 1;
    if (lVar10 < 0x20) {
      FUN_00141908();
    }
    else {
      FUN_00141a30(param_1,param_2,lVar10);
    }
    lVar4 = param_1 + lVar10 * 8;
    uVar3 = FUN_001403d8(lVar4,param_2,lVar10,*(undefined8 *)(param_2 + lVar10 * 8));
    *(undefined8 *)(param_1 + lVar10 * 0x10) = uVar3;
    uVar3 = FUN_001403d8(lVar4,param_2,param_3,*(undefined8 *)(param_2 + lVar10 * 8));
    *(undefined8 *)(param_1 + (param_3 + lVar10) * 8) = uVar3;
    return;
  }
  lVar11 = (long)param_3 >> 1;
  lVar4 = param_3 * 8;
  plVar13 = (long *)(param_1 + lVar4);
  lVar14 = lVar11 * 8;
  lVar10 = param_2 + lVar14;
  if (lVar11 < 0x20) {
    FUN_00141908();
    iVar2 = FUN_00140460(lVar10,param_2,lVar11);
    if (-1 < iVar2) goto LAB_00141b10;
LAB_00141cb8:
    FUN_00141de0(param_1,param_2,lVar10,lVar11);
    if (0x1f < lVar11) goto LAB_00141cd0;
LAB_00141b28:
    FUN_00141908(param_4,param_1,lVar11);
    if (0 < lVar11) goto LAB_00141b40;
    puVar12 = (ulong *)(param_1 + (param_3 + lVar11) * 8);
    lVar10 = FUN_00140388(plVar13,plVar13,puVar12,lVar11);
    lVar5 = FUN_00141de0(param_1 + lVar14,param_1 + lVar14,param_4,param_3);
    lVar10 = lVar10 - lVar5;
  }
  else {
    FUN_00141a30(plVar13,lVar10,lVar11);
    iVar2 = FUN_00140460(lVar10,param_2,lVar11);
    if (iVar2 < 0) goto LAB_00141cb8;
LAB_00141b10:
    FUN_00141de0(param_1,lVar10,param_2,lVar11);
    if (lVar11 < 0x20) goto LAB_00141b28;
LAB_00141cd0:
    FUN_00141a30(param_4,param_1,lVar11,param_4 + lVar4);
LAB_00141b40:
    puVar1 = (undefined8 *)(param_1 + lVar14);
    puVar8 = puVar1;
    do {
      puVar9 = puVar8 + 1;
      *puVar8 = puVar8[param_3 - lVar11];
      puVar8 = puVar9;
    } while ((undefined8 *)(param_1 + lVar11 * 0x10) != puVar9);
    puVar12 = (ulong *)(param_1 + (param_3 + lVar11) * 8);
    lVar10 = FUN_00140388(plVar13,plVar13,puVar12,lVar11);
    lVar5 = FUN_00141de0(puVar1,puVar1,param_4,param_3);
    lVar10 = lVar10 - lVar5;
    if (0x1f < lVar11) {
      FUN_00141a30(param_4,param_2,lVar11,param_4 + lVar4);
      goto LAB_00141bb0;
    }
  }
  FUN_00141908(param_4,param_2,lVar11);
LAB_00141bb0:
  lVar15 = param_1 + lVar14;
  lVar5 = FUN_00140388(lVar15,lVar15,param_4,param_3);
  if ((lVar5 + lVar10 != 0) &&
     (uVar7 = *puVar12, uVar6 = lVar5 + lVar10 + uVar7, *puVar12 = uVar6, uVar6 < uVar7)) {
    lVar10 = lVar11;
    do {
      puVar12 = puVar12 + 1;
      lVar10 = lVar10 + -1;
      if (lVar10 == 0) break;
      uVar6 = *puVar12;
      *puVar12 = uVar6 + 1;
    } while (uVar6 + 1 == 0);
  }
  lVar10 = 0;
  if (0 < lVar11) {
    do {
      *(undefined8 *)(param_1 + lVar10 * 8) = *(undefined8 *)(param_4 + lVar10 * 8);
      lVar10 = lVar10 + 1;
    } while (lVar11 != lVar10);
  }
  lVar10 = FUN_00140388(lVar15,lVar15,param_4 + lVar14,lVar11);
  if ((lVar10 != 0) &&
     (uVar7 = *(ulong *)(param_1 + lVar4), uVar6 = uVar7 + 1, *(ulong *)(param_1 + lVar4) = uVar6,
     uVar6 < uVar7)) {
    do {
      plVar13 = plVar13 + 1;
      param_3 = param_3 - 1;
      if (param_3 == 0) {
        return;
      }
      lVar10 = *plVar13;
      *plVar13 = lVar10 + 1;
    } while (lVar10 + 1 == 0);
  }
  return;
}

