// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_001f0278
// address: 0x1f0278
// body: available
// range: 0x1f0278-0x1f05b7 inclusive
// range: 0x1f05cc-0x1f0617 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f0278(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  undefined4 local_c;
  ulong local_8;
  
  plVar1 = param_1 + 2;
  plVar2 = (long *)(param_2 + 8);
  FUN_001ef844(*param_1,plVar1,plVar2);
  FUN_001eff9c(param_1,param_2);
  if (*(int *)((long)param_1 + 0x54) == 0) {
    puVar3 = param_1 + 3;
    FUN_001f53ac(puVar3,param_2 + 0x18);
    if (*(int *)(param_1 + 5) != 0) {
      for (iVar11 = 0; iVar11 < *(int *)(*plVar2 + 4); iVar11 = iVar11 + 1) {
        uVar8 = FUN_001f3238(plVar2,iVar11);
        local_8 = local_8 & 0xffffffff00000000;
        uVar7 = FUN_001f3560(puVar3,uVar8,&local_8);
        local_c = FUN_001ee370(*param_1,uVar7,*(undefined4 *)(param_1 + 5));
        uVar8 = FUN_001f3238(plVar2,iVar11);
        FUN_001f5300(puVar3,uVar8,&local_c);
      }
    }
    FUN_001edebc(param_1 + 1,plVar2);
  }
  puVar3 = param_1 + 4;
  if (*(int *)(param_2 + 0x54) == 0) {
    FUN_001f53ac(puVar3);
    if (*(int *)(param_2 + 0x28) != 0) {
      for (iVar11 = 0; iVar11 < *(int *)(*plVar1 + 4); iVar11 = iVar11 + 1) {
        uVar8 = FUN_001f3238(plVar1,iVar11);
        local_8 = local_8 & 0xffffffff00000000;
        uVar7 = FUN_001f3560(puVar3,uVar8,&local_8);
        local_c = FUN_001ee370(*param_1,uVar7,*(undefined4 *)(param_2 + 0x28));
        uVar8 = FUN_001f3238(plVar1,iVar11);
        FUN_001f5300(puVar3,uVar8,&local_c);
      }
    }
    FUN_001edebc(plVar1,param_2 + 0x10);
  }
  else {
    FUN_001f5220(puVar3,param_2 + 0x20);
    FUN_001f39b4(plVar1,param_2 + 0x10);
  }
  iVar11 = *(int *)(param_1 + 10);
  if (iVar11 != 0x7fffffff) {
    iVar5 = *(int *)(param_1[9] + 4);
    iVar6 = *(int *)(*(long *)(param_2 + 0x38) + 4);
    iVar4 = iVar5 + *(int *)(*(long *)(param_2 + 0x40) + 4);
    if (*(int *)(param_1[7] + 4) < iVar6) {
      if (iVar4 <= iVar6) {
        *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x54) + *(int *)(param_2 + 0x2c);
        *(int *)(param_1 + 6) = *(int *)(param_2 + 0x30) + iVar11;
        QString::operator=((QString *)(param_1 + 7),(QString *)(param_2 + 0x38));
        goto LAB_001f04ac;
      }
    }
    else if (iVar4 <= *(int *)(param_1[7] + 4)) goto LAB_001f04ac;
    *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x54) - iVar5;
    *(int *)(param_1 + 6) = iVar11 - iVar5;
    local_8 = param_1[9];
    FUN_001945ac();
                    /* try { // try from 001f0474 to 001f0477 has its CatchHandler @ 001f05b8 */
    QString::append((QString *)&local_8,(QString *)(param_2 + 0x40));
    uVar9 = param_1[7];
    param_1[7] = local_8;
    local_8 = uVar9;
    FUN_00198570((QString *)&local_8);
  }
LAB_001f04ac:
  if (*(int *)(param_1 + 10) == *(int *)(param_1[8] + 4)) {
    QString::append((QString *)(param_1 + 8),(QString *)(param_2 + 0x40));
  }
  if (*(int *)(param_2 + 0x50) == *(int *)(*(long *)(param_2 + 0x48) + 4)) {
    QString::append((QString *)(param_1 + 9),(QString *)(param_2 + 0x48));
  }
  else {
    QString::operator=((QString *)(param_1 + 9),(QString *)(param_2 + 0x48));
  }
  if ((*(int *)(param_1 + 10) == 0x7fffffff) || (*(int *)(param_2 + 0x50) == 0x7fffffff)) {
    *(undefined4 *)(param_1 + 10) = 0x7fffffff;
  }
  else {
    *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + *(int *)(param_2 + 0x50);
  }
  iVar11 = 0;
  do {
    piVar10 = (int *)FUN_001f3238(param_2 + 0x58,iVar11);
    if (*piVar10 != 0x7fffffff) {
      iVar4 = *piVar10 + *(int *)((long)param_1 + 0x54);
      piVar10 = (int *)FUN_001f3238(param_1 + 0xb,iVar11);
      if (iVar4 < *piVar10) {
        piVar10 = (int *)FUN_001f3e4c(param_1 + 0xb,iVar11);
        *piVar10 = iVar4;
      }
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x40);
  iVar11 = *(int *)((long)param_1 + 0x54) + *(int *)(param_2 + 0x54);
  *(int *)((long)param_1 + 0x54) = iVar11;
  if (iVar11 == 0) {
    uVar7 = FUN_001ee370(*param_1,*(undefined4 *)(param_1 + 5),*(undefined4 *)(param_2 + 0x28));
    *(undefined4 *)(param_1 + 5) = uVar7;
  }
  else {
    *(undefined4 *)(param_1 + 5) = 0;
  }
  return;
}

