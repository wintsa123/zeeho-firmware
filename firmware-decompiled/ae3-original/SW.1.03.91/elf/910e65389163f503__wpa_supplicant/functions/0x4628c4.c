// 功能：功能未能确认；可见比较两个字符串、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_004628c4
// address: 0x4628c4
// body: available
// range: 0x4628c4-0x462bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004628c4(long param_1,char *param_2,undefined8 param_3,int param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  if (param_2 == (char *)0x0) {
    return (long *)0x0;
  }
  if (*param_2 == '\0') {
    return (long *)0x0;
  }
  lVar14 = *(long *)(param_1 + 0x30);
  for (lVar13 = 0; lVar13 != lVar14; lVar13 = lVar13 + 1) {
    plVar12 = *(long **)(*(long *)(param_1 + 0x68) + lVar13 * 8);
    iVar3 = strcmp((char *)(plVar12 + 4),param_2);
    if (iVar3 == 0) {
      pcVar11 = " --> new PHY";
      if (plVar12 != (long *)0x0) {
        pcVar11 = "";
      }
      goto LAB_0046293c;
    }
  }
  pcVar11 = " --> new PHY";
  plVar12 = (long *)0x0;
LAB_0046293c:
  FUN_004161dc(3,"Configuration file: %s (phy %s)%s",param_3,param_2,pcVar11);
  if (plVar12 == (long *)0x0) {
    plVar12 = (long *)FUN_004614c8(param_1,param_3);
    if (plVar12 == (long *)0x0) {
      return (long *)0x0;
    }
    FUN_0041b444(plVar12 + 4,param_2,0x10);
    *plVar12 = param_1;
    lVar13 = 0;
    plVar8 = plVar12;
LAB_00462b28:
    lVar13 = lVar13 * 8;
    for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
      lVar14 = *(long *)(*(long *)(plVar12[8] + lVar13) + 0x10);
      iVar2 = *(int *)(lVar14 + 0x48);
      if (iVar2 != 0) {
        *(int *)(lVar14 + 0x48) = iVar2 + -1;
      }
    }
    if (**(char **)(*(long *)plVar12[3] + lVar13) != '\0') {
      return plVar12;
    }
    iVar3 = FUN_0046ddc0(*(undefined8 *)(plVar12[8] + lVar13));
    if (iVar3 != 0) {
      return plVar12;
    }
    FUN_004161dc(5,"Interface name not specified in %s",param_3);
    if (plVar8 != (long *)0x0) {
      FUN_004627ec(plVar8);
    }
  }
  else {
    puVar4 = (undefined8 *)(**(code **)(param_1 + 8))(param_3);
    if (puVar4 == (undefined8 *)0x0) {
      return (long *)0x0;
    }
    if ((ulong)puVar4[2] < 2) {
      pcVar11 = *(char **)*puVar4;
      if (*pcVar11 != '\0') {
        lVar14 = *(long *)(param_1 + 0x30);
        for (lVar13 = 0; lVar13 != lVar14; lVar13 = lVar13 + 1) {
          lVar16 = *(long *)(*(long *)(param_1 + 0x68) + lVar13 * 8);
          lVar10 = *(long *)(lVar16 + 0x38);
          for (lVar15 = 0; lVar15 != lVar10; lVar15 = lVar15 + 1) {
            iVar3 = strcmp(pcVar11,*(char **)(*(long *)(*(long *)(lVar16 + 0x40) + lVar15 * 8) +
                                             0x10));
            if (iVar3 == 0) {
              FUN_004161dc(5,"Interface name %s already in use",pcVar11);
              goto LAB_00462988;
            }
          }
        }
      }
      uVar1 = ((undefined8 *)plVar12[3])[2] + 1;
      if (uVar1 >> 0x3d == 0) {
        puVar5 = realloc(*(void **)plVar12[3],uVar1 * 8);
      }
      else {
        puVar5 = (undefined8 *)0x0;
      }
      if (plVar12[7] + 1U >> 0x3d == 0) {
        pvVar6 = realloc((void *)plVar12[8],(plVar12[7] + 1U) * 8);
        if (pvVar6 != (void *)0x0) {
          plVar12[8] = (long)pvVar6;
        }
      }
      else {
        pvVar6 = (void *)0x0;
      }
      if (puVar5 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)plVar12[3];
        uVar9 = *puVar5;
        *puVar7 = puVar5;
        puVar7[1] = uVar9;
      }
      if (pvVar6 != (void *)0x0 && puVar5 != (undefined8 *)0x0) {
        plVar8 = (long *)plVar12[3];
        lVar13 = plVar8[2];
        uVar9 = *(undefined8 *)*puVar4;
        *(undefined8 *)(*plVar8 + lVar13 * 8) = uVar9;
        plVar8[2] = lVar13 + 1;
        lVar14 = FUN_00461384(plVar12,plVar8,uVar9);
        lVar13 = plVar12[3];
        if (lVar14 != 0) {
          *(undefined8 *)(lVar13 + 8) = uVar9;
          lVar13 = plVar12[7];
          *(long *)(plVar12[8] + lVar13 * 8) = lVar14;
          *(long *)(lVar14 + 0x948) = lVar14;
          plVar12[7] = lVar13 + 1;
          puVar4[2] = puVar4[2] + -1;
          *(undefined8 *)*puVar4 = 0;
          FUN_00465164(puVar4);
          plVar8 = (long *)0x0;
          goto LAB_00462b28;
        }
        *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + -1;
      }
    }
    else {
      FUN_004161dc(5,"Multiple BSSes specified in BSS-config");
    }
LAB_00462988:
    FUN_00465164(puVar4);
  }
  return (long *)0x0;
}

