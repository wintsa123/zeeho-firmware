// 功能：功能未能确认；可见对 QEasingCurve::QEasingCurve、QEasingCurve 的调用。
// rea decompile_all
// name: FUN_0035fe04
// address: 0x35fe04
// body: available
// range: 0x35fe04-0x36042f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035fe04(double param_1,double param_2,long *param_3,long *param_4)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  bool bVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_18 [2];
  double local_8;
  
  if (*(int *)((long)param_3 + 0x71c) == 1) {
    if (param_4 == param_3 + 0x4c) {
      bVar2 = (int)param_3[0xa5] == 1;
LAB_0035fe50:
      if (bVar2) {
        return;
      }
      goto LAB_0035fe54;
    }
  }
  else if ((*(int *)((long)param_3 + 0x71c) == 2) && (param_4 == param_3 + 0x2a)) {
    bVar2 = (int)param_3[0xa5] == 2;
    goto LAB_0035fe50;
  }
  *(byte *)(param_3 + 0xfd) = *(byte *)(param_3 + 0xfd) & 0xfe;
  if (*(int *)((long)param_3 + 0x58c) == 2) {
    uVar4 = (undefined4)param_3[0x91];
  }
  else {
    uVar4 = 1;
  }
  *(undefined4 *)(param_3 + 0x91) = uVar4;
  bVar2 = (bool)(*(byte *)((long)param_3 + 0x719) & 1);
  if ((*(byte *)((long)param_3 + 0x719) & 1) != 0) {
    bVar2 = (int)param_3[0xd7] == 2;
  }
  cVar3 = (**(code **)(*param_3 + 0xd0))(param_3);
  if (cVar3 == '\0') {
    dVar10 = (double)FUN_0034ff8c(param_3);
  }
  else {
    dVar9 = (double)FUN_0034ff8c(param_3);
    dVar10 = (double)FUN_0034ffcc(param_3);
    dVar10 = -dVar9 - dVar10;
  }
  if (((int)param_3[0xe7] == 0) || (*(int *)((long)param_3 + 0x58c) == 1)) {
    if ((param_3[0xb4] == 0) || ((bVar2 == false || (*(int *)((long)param_3 + 0x58c) == 1)))) {
      FUN_00328bf8(param_1,param_2,param_3,param_4);
      goto LAB_003603b0;
    }
    (**(code **)(*param_3 + 0x140))(param_3);
    dVar9 = (double)FUN_00361d5c(param_3[0xb4]);
    dVar12 = (double)FUN_00362010(param_3[0xb4]);
    if (dVar10 < (dVar12 + dVar9) - (double)param_3[0xd9]) {
      dVar10 = (double)FUN_00362010(param_3[0xb4]);
      dVar10 = (dVar10 + dVar9) - (double)param_3[0xd9];
    }
    dVar12 = dVar9 - (double)param_3[0xd8];
    if (dVar10 <= dVar9 - (double)param_3[0xd8]) {
      dVar12 = dVar10;
    }
    cVar3 = (**(code **)(*param_3 + 0xd0))(param_3);
    if (cVar3 != '\0') {
      dVar10 = (double)FUN_0034ffcc(param_3);
      dVar12 = -dVar12 - dVar10;
    }
    FUN_0023aff8(param_3 + 0x6e,param_4);
    dVar10 = (double)FUN_0034ff8c(param_3);
    if (dVar10 != dVar12) {
      dVar12 = -dVar12;
      if ((int)param_3[0x91] != 1) {
        if (((int)param_3[0x91] != 2) || ((*(byte *)(param_4 + 0x21) >> 3 & 1) == 0))
        goto LAB_0036020c;
        QEasingCurve::QEasingCurve((QEasingCurve *)&local_8,2);
        iVar1 = (int)param_3[0x8f];
        goto LAB_0036037c;
      }
      goto LAB_003603c4;
    }
  }
  else {
    cVar3 = (**(code **)(*param_3 + 0xd0))(param_3);
    if (cVar3 == '\0') {
      dVar10 = (double)FUN_0034ff8c(param_3);
    }
    else {
      dVar9 = (double)FUN_0034ff8c(param_3);
      dVar10 = (double)FUN_0034ffcc(param_3);
      dVar10 = -dVar9 - dVar10;
    }
    if (((int)param_3[0xe7] == 2) && (*(int *)((long)param_3 + 0x58c) == 2)) {
      dVar9 = (double)param_4[2] - (double)param_4[10];
      if (((double)param_4[0x10] <= 0.0) ||
         ((dVar9 <= 30.0 || (dVar12 = (double)param_3[0xe5] * 0.5, dVar12 <= dVar9)))) {
        if ((0.0 <= (double)param_4[0x10]) || (-30.0 <= dVar9)) {
          dVar12 = 0.0;
        }
        else {
          dVar12 = -((double)param_3[0xe5] * 0.5);
          if (dVar9 <= dVar12) {
            dVar12 = 0.0;
          }
        }
      }
      cVar3 = (**(code **)(*param_3 + 0xd0))(param_3);
      if (cVar3 != '\0') {
        dVar12 = -dVar12;
      }
      dVar10 = dVar10 - dVar12;
    }
    lVar5 = FUN_0035b120(dVar10 + (double)param_3[0xd8],param_3);
    if (((bVar2 != false) && (param_3[0xb4] != 0)) &&
       ((lVar5 == 0 ||
        ((*(int *)(lVar5 + 0x10) != *(int *)((long)param_3 + 0x59c) && ((int)param_3[0x91] == 1)))))
       ) {
      (**(code **)(*param_3 + 0x140))(param_3);
      lVar5 = param_3[0xb4];
    }
    lVar6 = FUN_0035b120(dVar10 + (double)param_3[0xd9],param_3);
    if (((bVar2 != false) && (param_3[0xb4] != 0)) &&
       ((lVar6 == 0 ||
        ((*(int *)(lVar6 + 0x10) != *(int *)((long)param_3 + 0x59c) && ((int)param_3[0x91] == 1)))))
       ) {
      (**(code **)(*param_3 + 0x140))(param_3);
      lVar6 = param_3[0xb4];
    }
    dVar9 = (double)FUN_0034ff8c(param_3);
    if ((-dVar9 <= param_2) || (dVar9 = (double)FUN_0034ff8c(param_3), param_1 < -dVar9)) {
      if (lVar5 == 0) goto LAB_0035fe54;
      bVar8 = false;
      if (bVar2 != false) goto LAB_003600f8;
LAB_003603f8:
      if (lVar6 == 0 || !bVar8) {
LAB_0035fe54:
        FUN_00328bf8(param_1,param_2,param_3,param_4);
        return;
      }
      cVar3 = (**(code **)(*param_3 + 0xd0))(param_3);
      if (cVar3 == '\0') {
        local_18[0] = (double)FUN_00361d5c(lVar6);
        dVar10 = (double)param_3[0xd9];
LAB_003601a4:
        local_18[0] = local_18[0] - dVar10;
      }
      else {
        dVar10 = (double)param_3[0xd9];
LAB_00360230:
        dVar9 = (double)FUN_00361d5c(lVar6);
        local_18[0] = (double)FUN_0034ffcc(param_3);
        local_18[0] = (dVar10 - dVar9) - local_18[0];
      }
      local_18[1] = -param_2;
      pdVar7 = local_18;
      if (-param_2 <= local_18[0]) {
        pdVar7 = local_18 + 1;
      }
      local_8 = -param_1;
      if (*pdVar7 < -param_1) {
        pdVar7 = &local_8;
      }
      dVar12 = *pdVar7;
    }
    else {
      if (lVar5 == 0) {
        bVar8 = true;
        goto LAB_003603f8;
      }
LAB_003600f8:
      if ((*(int *)(lVar5 + 0x10) != 0) || ((long *)param_3[0xdc] == (long *)0x0)) {
LAB_00360178:
        cVar3 = (**(code **)(*param_3 + 0xd0))(param_3);
        if (cVar3 != '\0') {
          dVar10 = (double)param_3[0xd8];
          lVar6 = lVar5;
          goto LAB_00360230;
        }
        local_18[0] = (double)FUN_00361d5c(lVar5);
        dVar10 = (double)param_3[0xd8];
        goto LAB_003601a4;
      }
      dVar9 = (double)param_3[0xd8];
      dVar12 = (double)(**(code **)(*(long *)param_3[0xdc] + 0x10))();
      dVar11 = (double)(**(code **)(*(long *)param_3[0xdc] + 0x20))();
      if ((dVar12 + dVar11 * 0.5 <= dVar10 + dVar9) || (bVar2 != false)) goto LAB_00360178;
      cVar3 = (**(code **)(*param_3 + 0xd0))(param_3);
      if (cVar3 == '\0') {
        dVar12 = (double)(**(code **)(*(long *)param_3[0xdc] + 0x10))();
        dVar12 = dVar12 - (double)param_3[0xd8];
      }
      else {
        dVar9 = (double)param_3[0xd8];
        dVar10 = (double)(**(code **)(*(long *)param_3[0xdc] + 0x10))();
        dVar12 = (double)FUN_0034ffcc(param_3);
        dVar12 = (dVar9 - dVar10) - dVar12;
      }
    }
    dVar10 = dVar12 + (double)param_4[2];
    if (dVar10 < 0.0) {
      dVar10 = -dVar10;
    }
    if (dVar10 <= 0.0) goto LAB_003603b0;
    FUN_0023aff8(param_3 + 0x6e,param_4);
    dVar12 = -dVar12;
    if ((int)param_3[0x91] == 1) {
LAB_003603c4:
      FUN_0023b504(dVar12,param_3 + 0x6e,param_4);
    }
    else {
LAB_0036020c:
      QEasingCurve::QEasingCurve((QEasingCurve *)&local_8,3);
      iVar1 = (int)param_3[0x8f];
LAB_0036037c:
      FUN_0023b9e4(dVar12,param_3 + 0x6e,param_4,(QEasingCurve *)&local_8,iVar1 / 2);
      QEasingCurve::~QEasingCurve((QEasingCurve *)&local_8);
      *(byte *)(param_4 + 0x21) = *(byte *)(param_4 + 0x21) | 8;
    }
  }
  uVar4 = FUN_0023ac08(param_3 + 0x6e);
  *(undefined4 *)((long)param_3 + 0x48c) = uVar4;
LAB_003603b0:
  *(byte *)(param_4 + 0x21) = *(byte *)(param_4 + 0x21) & 0xef;
  *(undefined4 *)(param_3 + 0x91) = 0;
  return;
}

