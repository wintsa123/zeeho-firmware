// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0041fb18
// address: 0x41fb18
// body: available
// range: 0x41fb18-0x41fbb3 inclusive
// range: 0x41fbb8-0x41fd43 inclusive
// range: 0x41fd48-0x41fdb3 inclusive
// range: 0x41fdb8-0x41fdd3 inclusive
// range: 0x41fdd8-0x41fe5b inclusive
// range: 0x41fe60-0x41feab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041fb18(long param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  if ((param_4 & 1) != 0) {
    lVar10 = param_4 - 1;
    if (lVar10 < 0x20) {
      FUN_0041f9f0();
    }
    else {
      FUN_0041fb18();
    }
    lVar5 = param_1 + lVar10 * 8;
    uVar3 = FUN_0047a930(lVar5,param_2,lVar10,*(undefined8 *)(param_3 + lVar10 * 8));
    *(undefined8 *)(param_1 + lVar10 * 0x10) = uVar3;
    uVar3 = FUN_0047a930(lVar5,param_3,param_4,*(undefined8 *)(param_2 + lVar10 * 8));
    *(undefined8 *)(param_1 + (param_4 + lVar10) * 8) = uVar3;
    return;
  }
  lVar4 = param_4 * 8;
  lVar14 = (long)param_4 >> 1;
  lVar13 = lVar14 * 8;
  puVar11 = (ulong *)(param_1 + lVar4);
  lVar10 = param_2 + lVar13;
  lVar5 = param_3 + lVar13;
  if (lVar14 < 0x20) {
    FUN_0041f9f0(puVar11,lVar10,lVar5,lVar14);
    iVar2 = FUN_0041f518(lVar10,param_2,lVar14);
    if (iVar2 < 0) goto LAB_0041fdf0;
LAB_0041fc08:
    bVar1 = false;
    FUN_00420370(param_1,lVar10,param_2,lVar14);
    iVar2 = FUN_0041f518(lVar5,param_3,lVar14);
    if (-1 < iVar2) goto LAB_0041fc34;
LAB_0041fe1c:
    FUN_00420370(param_1 + lVar13,param_3,lVar5,lVar14);
    if (0x1f < lVar14) goto LAB_0041fe3c;
LAB_0041fc58:
    FUN_0041f9f0(param_5,param_1,param_1 + lVar13,lVar14);
    if (lVar14 < 1) goto LAB_0041fc98;
  }
  else {
    FUN_0041fb18();
    iVar2 = FUN_0041f518(lVar10,param_2,lVar14);
    if (-1 < iVar2) goto LAB_0041fc08;
LAB_0041fdf0:
    bVar1 = true;
    FUN_00420370(param_1,param_2,lVar10,lVar14);
    iVar2 = FUN_0041f518(lVar5,param_3,lVar14);
    if (iVar2 < 0) goto LAB_0041fe1c;
LAB_0041fc34:
    bVar1 = (bool)(bVar1 ^ 1);
    FUN_00420370(param_1 + lVar13,lVar5,param_3,lVar14);
    if (lVar14 < 0x20) goto LAB_0041fc58;
LAB_0041fe3c:
    FUN_0041fb18(param_5,param_1,param_1 + lVar13,lVar14,param_5 + lVar4);
  }
  lVar10 = 0;
  do {
    *(undefined8 *)(param_1 + lVar13 + lVar10 * 8) = *(undefined8 *)(param_1 + lVar4 + lVar10 * 8);
    lVar10 = lVar10 + 1;
  } while (lVar14 != lVar10);
LAB_0041fc98:
  lVar12 = param_1 + lVar13;
  lVar10 = param_4 + lVar14;
  plVar9 = (long *)(param_1 + lVar10 * 8);
  lVar5 = FUN_0041f4c8(puVar11,puVar11,plVar9,lVar14);
  if (bVar1) {
    lVar6 = FUN_00420370(lVar12,lVar12,param_5,param_4);
    lVar6 = -lVar6;
  }
  else {
    lVar6 = FUN_0041f4c8(lVar12,lVar12,param_5,param_4);
  }
  if (lVar14 < 0x20) {
    FUN_0041f9f0(param_5,param_2,param_3,lVar14);
  }
  else {
    FUN_0041fb18(param_5,param_2,param_3,lVar14,param_5 + lVar4);
  }
  lVar4 = FUN_0041f4c8(lVar12,lVar12,param_5,param_4);
  lVar4 = lVar5 + lVar6 + lVar4;
  if ((lVar4 != 0) &&
     (uVar8 = *(ulong *)(param_1 + lVar10 * 8), uVar7 = lVar4 + uVar8,
     *(ulong *)(param_1 + lVar10 * 8) = uVar7, uVar7 < uVar8)) {
    lVar10 = lVar14;
    do {
      plVar9 = plVar9 + 1;
      lVar10 = lVar10 + -1;
      if (lVar10 == 0) break;
      lVar5 = *plVar9;
      *plVar9 = lVar5 + 1;
    } while (lVar5 + 1 == 0);
  }
  lVar10 = 0;
  if (0 < lVar14) {
    do {
      *(undefined8 *)(param_1 + lVar10 * 8) = *(undefined8 *)(param_5 + lVar10 * 8);
      lVar10 = lVar10 + 1;
    } while (lVar14 != lVar10);
  }
  lVar10 = FUN_0041f4c8(lVar12,lVar12,param_5 + lVar13,lVar14);
  if ((lVar10 != 0) && (uVar8 = *puVar11, uVar7 = uVar8 + 1, *puVar11 = uVar7, uVar7 < uVar8)) {
    do {
      puVar11 = puVar11 + 1;
      param_4 = param_4 - 1;
      if (param_4 == 0) {
        return;
      }
      uVar7 = *puVar11;
      *puVar11 = uVar7 + 1;
    } while (uVar7 + 1 == 0);
  }
  return;
}

