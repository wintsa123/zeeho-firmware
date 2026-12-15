// 功能：功能未能确认；可见对 strcmp、FT_Remove_Module 的调用。
// rea decompile_all
// name: FT_Add_Module
// address: 0x129e94
// body: available
// range: 0x129e94-0x12a103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Add_Module(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int local_8;
  int local_4;
  
  if (param_1 == (long *)0x0) {
    return 0x21;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 6;
  }
  if (0x20009 < (long)param_2[4]) {
    return 4;
  }
  uVar1 = *(uint *)((long)param_1 + 0x14);
  plVar3 = param_1 + 3;
  do {
    if (param_1 + 3 + uVar1 == plVar3) goto LAB_00129f18;
    plVar10 = (long *)*plVar3;
    lVar11 = *plVar10;
    iVar2 = strcmp(*(char **)(lVar11 + 0x10),(char *)param_2[2]);
    plVar3 = plVar3 + 1;
  } while (iVar2 != 0);
  if ((long)param_2[3] <= *(long *)(lVar11 + 0x18)) {
    return 5;
  }
  FT_Remove_Module(param_1,plVar10);
LAB_00129f18:
  local_8 = 0;
  lVar11 = *param_1;
  if (0x1f < *(uint *)((long)param_1 + 0x14)) {
    return 0x30;
  }
  plVar3 = (long *)FUN_00125d64(lVar11,param_2[1],&local_8);
  if (local_8 != 0) {
    return local_8;
  }
  uVar4 = *param_2;
  *plVar3 = (long)param_2;
  plVar3[1] = (long)param_1;
  plVar3[2] = lVar11;
  if (((uint)uVar4 >> 1 & 1) != 0) {
    lVar12 = *param_1;
    lVar7 = FUN_00125d64(lVar12,0x18,&local_4);
    if (local_4 != 0) {
      local_8 = local_4;
      goto LAB_0012a06c;
    }
    lVar9 = *plVar3;
    iVar2 = *(int *)(lVar9 + 0x48);
    plVar3[3] = lVar9;
    *(int *)(plVar3 + 4) = iVar2;
    if ((iVar2 == 0x6f75746c) &&
       (pcVar8 = *(code **)(*(long *)(lVar9 + 0x70) + 8), pcVar8 != (code *)0x0)) {
      local_4 = (*pcVar8)(lVar12,plVar3 + 0xd);
      if (local_4 == 0) {
        plVar3[0xe] = *(long *)(*(long *)(lVar9 + 0x70) + 0x20);
        plVar3[0xf] = *(long *)(lVar9 + 0x50);
        goto LAB_0012a024;
      }
    }
    else {
LAB_0012a024:
      *(long **)(lVar7 + 0x10) = plVar3;
      FT_List_Add(param_1 + 0x23,lVar7);
      lVar9 = FUN_00123a0c(param_1,0x6f75746c,0);
      param_1[0x25] = lVar9;
    }
    if (local_4 == 0) {
      local_8 = 0;
    }
    else {
      FUN_00126124(lVar12,lVar7);
      local_8 = local_4;
      if (local_4 != 0) goto LAB_0012a06c;
    }
  }
  puVar5 = (ulong *)*plVar3;
  uVar6 = *puVar5;
  if (((uint)uVar6 >> 2 & 1) != 0) {
    param_1[0x26] = (long)plVar3;
  }
  if ((uVar6 & 1) != 0) {
    plVar3[3] = (long)puVar5;
  }
  if (((code *)param_2[6] == (code *)0x0) || (local_8 = (*(code *)param_2[6])(plVar3), local_8 == 0)
     ) {
    uVar1 = *(uint *)((long)param_1 + 0x14);
    *(uint *)((long)param_1 + 0x14) = uVar1 + 1;
    param_1[(ulong)uVar1 + 3] = (long)plVar3;
    return local_8;
  }
LAB_0012a06c:
  if ((((((uint)*(undefined8 *)*plVar3 >> 1 & 1) != 0) && (lVar7 = plVar3[3], lVar7 != 0)) &&
      (*(int *)(lVar7 + 0x48) == 0x6f75746c)) && (plVar3[0xd] != 0)) {
    (**(code **)(*(long *)(lVar7 + 0x70) + 0x28))();
  }
  FUN_00126124(lVar11,plVar3);
  return local_8;
}

