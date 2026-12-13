// 功能：功能未能确认；检查条件 param_6[1] == 0。
// rea decompile_all
// name: FUN_00167974
// address: 0x167974
// body: available
// range: 0x167974-0x167c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167974(long param_1,long param_2,int param_3,undefined8 param_4,uint param_5,
                 long *param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  
  if (param_6[1] == 0) {
LAB_001679c0:
    *(uint *)(param_6 + 2) = param_5 << 1;
    iVar2 = FUN_0010efdc(param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_0010efdc(param_4);
      bVar1 = iVar2 != 0;
    }
    else {
      bVar1 = true;
    }
    lVar4 = FUN_00167c90(param_5 << 1,bVar1);
    param_6[1] = lVar4;
    *(uint *)((long)param_6 + 0x14) = param_5;
  }
  else if (*(int *)((long)param_6 + 0x14) < (int)param_5) {
    FUN_00167d80(param_6[1],(int)param_6[2]);
    goto LAB_001679c0;
  }
  if ((int)param_5 < 0x10) {
    FUN_00166e5c(param_1,param_2,param_4,param_5);
  }
  else {
    FUN_00166f48(param_1,param_2,param_4,param_5,param_6[1]);
  }
  uVar16 = -(ulong)(param_5 >> 0x1f) & 0xfffffff800000000 | (ulong)param_5 << 3;
  param_3 = param_3 - param_5;
  puVar15 = (ulong *)(param_1 + uVar16);
  param_2 = param_2 + uVar16;
  if (param_3 < (int)param_5) goto LAB_00167b54;
  puVar13 = puVar15;
  if (param_6[3] == 0) {
LAB_00167a44:
    *(uint *)(param_6 + 4) = param_5 << 1;
    iVar2 = FUN_0010efdc(param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_0010efdc(param_4);
      bVar1 = iVar2 != 0;
    }
    else {
      bVar1 = true;
    }
    lVar4 = FUN_00167c90(param_5 << 1,bVar1);
    param_6[3] = lVar4;
    *(uint *)((long)param_6 + 0x24) = param_5;
  }
  else if (*(int *)((long)param_6 + 0x24) < (int)param_5) {
    FUN_00167d80(param_6[3],(int)param_6[4]);
    goto LAB_00167a44;
  }
  do {
    if ((int)param_5 < 0x10) {
      FUN_00166e5c(param_6[3],param_2,param_4,param_5);
    }
    else {
      FUN_00166f48(param_6[3],param_2,param_4,param_5,param_6[1]);
    }
    puVar15 = (ulong *)((long)puVar13 + uVar16);
    lVar4 = FUN_0016ad50(puVar13,puVar13,param_6[3],param_5);
    puVar13 = puVar15 + 1;
    uVar9 = *(ulong *)(param_6[3] + uVar16);
    puVar5 = (ulong *)(param_6[3] + uVar16 + 8);
    uVar10 = lVar4 + uVar9;
    *puVar15 = uVar10;
    puVar6 = puVar5;
    puVar14 = puVar13;
    uVar3 = param_5;
    if (uVar10 < uVar9) {
      do {
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) goto LAB_00167b44;
        puVar5 = puVar6 + 1;
        uVar10 = *puVar6;
        puVar13 = puVar14 + 1;
        *puVar14 = uVar10 + 1;
        puVar6 = puVar5;
        puVar14 = puVar13;
      } while (uVar10 + 1 == 0);
    }
    if (puVar13 != puVar5) {
      for (lVar4 = 0; (int)lVar4 < (int)(uVar3 - 1); lVar4 = lVar4 + 1) {
        puVar13[lVar4] = puVar5[lVar4];
      }
    }
LAB_00167b44:
    param_3 = param_3 - param_5;
    param_2 = param_2 + uVar16;
    puVar13 = puVar15;
  } while ((int)param_5 <= param_3);
LAB_00167b54:
  if (param_3 != 0) {
    if (param_3 < 0x10) {
      FUN_00167838(param_6[1],param_4,param_5,param_2,param_3);
    }
    else {
      if (*param_6 == 0) {
        lVar4 = FUN_0010faa8(1,0x28);
        *param_6 = lVar4;
      }
      FUN_00167974(param_6[1],param_4,param_5,param_2,param_3,*param_6);
    }
    lVar4 = FUN_0016ad50(puVar15,puVar15,param_6[1],param_5);
    plVar11 = (long *)((long)puVar15 + uVar16 + 8);
    uVar9 = *(ulong *)(param_6[1] + uVar16);
    plVar7 = (long *)(param_6[1] + uVar16 + 8);
    uVar10 = lVar4 + uVar9;
    *(ulong *)((long)puVar15 + uVar16) = uVar10;
    plVar8 = plVar7;
    plVar12 = plVar11;
    if (uVar10 < uVar9) {
      do {
        param_3 = param_3 + -1;
        if (param_3 == 0) {
          return;
        }
        plVar7 = plVar8 + 1;
        lVar4 = *plVar8;
        plVar11 = plVar12 + 1;
        *plVar12 = lVar4 + 1;
        plVar8 = plVar7;
        plVar12 = plVar11;
      } while (lVar4 + 1 == 0);
    }
    if (plVar11 != plVar7) {
      for (lVar4 = 0; (int)lVar4 < param_3 + -1; lVar4 = lVar4 + 1) {
        plVar11[lVar4] = plVar7[lVar4];
      }
    }
  }
  return;
}

