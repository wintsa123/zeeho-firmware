// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: FUN_0034ce5c
// address: 0x34ce5c
// body: available
// range: 0x34ce5c-0x34d333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0034ce5c(double param_1,double param_2,undefined8 param_3,double param_4,long *param_5,
            long param_6,undefined8 param_7)

{
  long *plVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  int extraout_w1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_18 [24];
  
  *(byte *)(param_6 + 0x108) = *(byte *)(param_6 + 0x108) & 0xf7;
  *(undefined4 *)((long)param_5 + 0x58c) = 2;
  if ((((*(byte *)((long)param_5 + 0x719) & 1) == 0) || ((int)param_5[0xd7] != 2)) &&
     (*(int *)((long)param_5 + 0x734) == 0)) {
    uVar3 = FUN_003259a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar3;
  }
  cVar4 = (**(code **)(*param_5 + 0xd0))(param_5);
  if (cVar4 == '\0') {
    dVar5 = *(double *)(param_6 + 0x10);
  }
  else {
    dVar5 = (double)FUN_0034ffcc(param_5);
    dVar5 = dVar5 - *(double *)(param_6 + 0x10);
  }
  dVar9 = *(double *)(param_6 + 0x10);
  if (param_4 <= 0.0) {
    if (dVar9 <= param_2) {
      dVar9 = 0.0;
    }
    else if (*(int *)((long)param_5 + 0x734) == 2) {
      dVar6 = (double)FUN_003492fc(param_5);
      dVar6 = dVar6 * 0.5;
      if (dVar6 <= -(dVar9 - *(double *)(param_6 + 0x50))) {
        dVar6 = 0.0;
      }
      cVar4 = (**(code **)(*param_5 + 0xd0))(param_5);
      if (cVar4 != '\0') {
        dVar6 = -dVar6;
      }
      dVar6 = (double)FUN_00349e5c(dVar6 - dVar5,param_5);
      dVar9 = -dVar6 - *(double *)(param_6 + 0x10);
      *(double *)(param_6 + 0x88) = -dVar6;
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
      param_4 = -(double)param_5[0x8b];
    }
    else {
      dVar9 = param_2 - dVar9;
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
    }
    if ((*(int *)((long)param_5 + 0x734) == 0) && ((int)param_5[0xd7] != 2)) {
      *(double *)(param_6 + 0x88) = param_2;
    }
  }
  else {
    if (param_1 <= dVar9) {
      dVar9 = 0.0;
    }
    else if (*(int *)((long)param_5 + 0x734) == 2) {
      dVar9 = dVar9 - *(double *)(param_6 + 0x50);
      dVar6 = (double)FUN_003492fc(param_5);
      dVar6 = dVar6 * 0.5;
      if (dVar6 <= dVar9) {
        dVar6 = 0.0;
      }
      cVar4 = (**(code **)(*param_5 + 0xd0))(param_5);
      if (cVar4 != '\0') {
        dVar6 = -dVar6;
      }
      dVar6 = (double)FUN_00349e5c(-dVar5 - dVar6,param_5);
      dVar9 = -dVar6 - *(double *)(param_6 + 0x10);
      *(double *)(param_6 + 0x88) = -dVar6;
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
      param_4 = (double)param_5[0x8b];
    }
    else {
      dVar9 = param_1 - dVar9;
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
    }
    if ((*(int *)((long)param_5 + 0x734) == 0) && ((int)param_5[0xd7] != 2)) {
      *(double *)(param_6 + 0x88) = param_1;
    }
  }
  plVar1 = param_5 + 0x6e;
  uVar2 = *(uint *)((long)param_5 + 0x52c) & 2;
  if ((dVar9 <= 0.0) && (uVar2 == 0)) {
    FUN_0023aff8(plVar1,param_6);
    (**(code **)(*param_5 + 0x80))(param_1,param_2,param_5,param_6);
    return 0;
  }
  dVar6 = (double)param_5[0x8b];
  if (dVar6 == -1.0) {
LAB_0034d29c:
    dVar6 = param_4;
  }
  else {
    dVar12 = -param_4;
    if (0.0 <= param_4) {
      dVar12 = param_4;
    }
    if (dVar12 <= dVar6) goto LAB_0034d29c;
    if (param_4 < 0.0) {
      dVar6 = -dVar6;
    }
  }
  dVar12 = dVar6 * dVar6;
  dVar11 = (double)param_5[0x8a];
  if (((dVar9 <= 0.0) || (dVar11 <= dVar12 / (dVar9 + dVar9))) &&
     (*(int *)((long)param_5 + 0x734) != 2)) {
    if (0.0 < param_4) {
      param_2 = param_1;
    }
    *(double *)(param_6 + 0x88) = param_2;
    if (uVar2 == 0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = (double)FUN_0032441c(param_3,param_5);
    }
    goto LAB_0034d16c;
  }
  dVar10 = dVar12 / (dVar11 + dVar11);
  dVar7 = (double)FUN_003492fc(param_5);
  dVar10 = dVar10 + dVar7 * 0.25;
  if (dVar9 <= dVar10) {
    dVar10 = dVar9;
  }
  if (0.0 < dVar6) {
    dVar10 = -dVar10;
  }
  if (extraout_w1 != 2) {
    cVar4 = (**(code **)(*param_5 + 0xd0))(param_5);
    dVar7 = -dVar10;
    if (cVar4 == '\0') {
      dVar7 = dVar10;
    }
    dVar5 = (double)FUN_00349e5c(dVar7 - dVar5,param_5);
    *(double *)(param_6 + 0x88) = -dVar5;
  }
  cVar4 = (**(code **)(*param_5 + 0xd0))(param_5);
  if (cVar4 == '\0') {
    dVar5 = *(double *)(param_6 + 0x88);
  }
  else {
    dVar5 = (double)FUN_0034ffcc(param_5);
    dVar5 = dVar5 - *(double *)(param_6 + 0x88);
  }
  *(double *)(param_6 + 0x88) = dVar5;
  if (uVar2 == 0) {
LAB_0034d2d0:
    dVar5 = 0.0;
  }
  else {
    if (dVar5 < param_1) {
      if (param_2 < dVar5) goto LAB_0034d2d0;
      dVar5 = (double)FUN_0032441c(param_3,param_5);
      dVar7 = *(double *)(param_6 + 0x88) - dVar5;
    }
    else {
      dVar5 = (double)FUN_0032441c(param_3,param_5);
      dVar7 = *(double *)(param_6 + 0x88) + dVar5;
    }
    *(double *)(param_6 + 0x88) = dVar7;
  }
  dVar7 = *(double *)(param_6 + 0x10) - *(double *)(param_6 + 0x88);
  if (dVar7 < 0.0) {
    dVar7 = -dVar7;
  }
  dVar8 = -dVar10;
  if (0.0 <= dVar10) {
    dVar8 = dVar10;
  }
  if ((dVar8 < dVar7) && (dVar11 = (dVar11 + dVar11) * dVar7, dVar12 < dVar11)) {
    dVar6 = sqrt(dVar11);
    if (0.0 < dVar10) {
      dVar6 = -dVar6;
    }
    dVar12 = dVar11;
  }
  dVar11 = dVar12 / (dVar7 + dVar7);
LAB_0034d16c:
  FUN_0023aff8(plVar1,param_6);
  FUN_0023b6c4(dVar6,dVar11,dVar5 + dVar9,plVar1,param_6);
  FUN_0023acb8(auStack_18,param_6,param_7,param_5);
  FUN_0023b458(plVar1,auStack_18);
  return 1;
}

