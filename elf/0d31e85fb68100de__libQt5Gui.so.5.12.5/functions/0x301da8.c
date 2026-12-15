// 功能：功能未能确认；可见对 QTransform::map、QPen::dashOffset 的调用。
// rea decompile_all
// name: FUN_00301da8
// address: 0x301da8
// body: available
// range: 0x301da8-0x30222b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00301da8(long *param_1,undefined8 *param_2)

{
  double *pdVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  byte bVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 local_50;
  double dStack_48;
  undefined8 local_40;
  double dStack_38;
  undefined8 local_30;
  double dStack_28;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  pdVar7 = (double *)param_2[1];
  if (pdVar7 != (double *)0x0) {
    piVar12 = (int *)*param_2;
    if (piVar12 == (int *)0x0) {
      dVar19 = *pdVar7;
      dStack_8 = pdVar7[1];
      local_10 = dVar19;
      uVar15 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
      dVar18 = (double)QPen::dashOffset((QPen *)(*param_1 + 0x1c8));
      dVar20 = *pdVar7;
      *(int *)(param_1 + 0xe) = (int)(dVar18 * 64.0);
      param_1[0x113] = -0x7fffffff80000000;
      pdVar1 = pdVar7 + (*(int *)(param_2 + 2) << 1);
      dVar18 = pdVar1[-2];
      if (((*(uint *)((long)param_2 + 0x14) >> 0xe & 1) == 0) &&
         ((dVar20 != dVar18 || (pdVar7[1] != pdVar1[-1])))) {
        bVar10 = *(byte *)(param_1 + 10);
        bVar4 = false;
      }
      else {
        dStack_8 = pdVar1[-1];
        if ((dVar20 == dVar18) && ((pdVar7[1] == dStack_8 && (2 < *(int *)(param_2 + 2))))) {
          local_10 = pdVar1[-4];
          dStack_8 = pdVar1[-3];
        }
        else {
          local_10 = dVar18;
        }
        QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
        bVar10 = 0;
        bVar4 = true;
        FUN_003019dc(param_1);
      }
      bVar2 = *(byte *)(*param_1 + 0x3fc);
      uVar16 = uVar15;
      dVar18 = dVar19;
      for (pdVar8 = pdVar7 + 2; pdVar8 < pdVar1; pdVar8 = pdVar8 + 2) {
        dVar20 = *pdVar8;
        dStack_8 = pdVar8[1];
        local_10 = dVar20;
        uVar17 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
        if (((!bVar4) && ((char)param_1[10] != '\0')) && (pdVar8 == pdVar1 + -2)) {
          bVar10 = bVar10 | 2;
        }
        cVar5 = (*(code *)param_1[9])(uVar16,dVar18,uVar17,dVar20,param_1,bVar10);
        if (((cVar5 == '\0' && (bVar2 & 10) == 2) && (pdVar8 != pdVar7 + 2)) &&
           (pdVar8 != pdVar1 + -2)) {
          uVar17 = uVar16;
          dVar20 = dVar18;
        }
        dVar18 = dVar20;
        uVar16 = uVar17;
        bVar10 = 0;
      }
      if ((*(uint *)((long)param_2 + 0x14) >> 0xe & 1) != 0) {
        (*(code *)param_1[9])(uVar16,dVar18,uVar15,dVar19,param_1,0);
      }
    }
    else {
      iVar3 = *(int *)(param_2 + 2);
      piVar13 = piVar12;
      while (piVar13 < piVar12 + iVar3) {
        dVar18 = *pdVar7;
        dStack_8 = pdVar7[1];
        local_10 = dVar18;
        local_50 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
        dStack_48 = dVar18;
        dVar18 = (double)QPen::dashOffset((QPen *)(*param_1 + 0x1c8));
        *(int *)(param_1 + 0xe) = (int)(dVar18 * 64.0);
        param_1[0x113] = -0x7fffffff80000000;
        piVar14 = piVar13 + 1;
        for (piVar11 = piVar14; (piVar11 < piVar12 + iVar3 && (*piVar11 != 0));
            piVar11 = piVar11 + 1) {
        }
        lVar9 = (long)piVar11 - (long)piVar13 >> 2;
        lVar6 = (long)(((int)lVar9 + -1) * 2);
        if ((*pdVar7 == pdVar7[lVar6]) && (pdVar7[1] == pdVar7[lVar6 + 1])) {
          bVar10 = 0;
          dVar18 = pdVar7[lVar9 * 2 + -4];
          dStack_8 = pdVar7[lVar9 * 2 + -3];
          local_10 = dVar18;
          uVar15 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
          dVar19 = pdVar7[lVar9 * 2 + -2];
          dStack_8 = pdVar7[lVar9 * 2 + -1];
          bVar4 = true;
          local_10 = dVar19;
          uVar16 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
          FUN_003019dc(uVar15,dVar18,uVar16,dVar19,param_1);
        }
        else {
          bVar10 = *(byte *)(param_1 + 10);
          bVar4 = false;
        }
        pdVar7 = pdVar7 + 2;
        while (piVar13 = piVar14, piVar14 < piVar11) {
          dVar18 = *pdVar7;
          dStack_8 = pdVar7[1];
          local_10 = dVar18;
          local_40 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
          dStack_38 = dVar18;
          if (*piVar14 == 1) {
            if (((!bVar4) && ((char)param_1[10] != '\0')) && (piVar14 == piVar11 + -1)) {
              bVar10 = bVar10 | 2;
            }
            pdVar7 = pdVar7 + 2;
            piVar14 = piVar14 + 1;
            (*(code *)param_1[9])(local_50,dStack_48,local_40,dVar18,param_1,bVar10);
            local_50 = local_40;
            dStack_48 = dStack_38;
          }
          else if (*piVar14 == 2) {
            if (((!bVar4) && ((char)param_1[10] != '\0')) && (piVar14 == piVar11 + -3)) {
              bVar10 = bVar10 | 2;
            }
            dVar18 = pdVar7[2];
            dStack_8 = pdVar7[3];
            piVar14 = piVar14 + 3;
            local_10 = dVar18;
            local_30 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
            dVar19 = pdVar7[4];
            dStack_8 = pdVar7[5];
            pdVar7 = pdVar7 + 6;
            dStack_28 = dVar18;
            local_10 = dVar19;
            local_20 = QTransform::map((QTransform *)(*param_1 + 0xd0),(QPointF *)&local_10);
            dStack_18 = dVar19;
            FUN_00301d48(param_1,&local_50,&local_40,&local_30,&local_20,bVar10);
            local_50 = local_20;
            dStack_48 = dStack_18;
          }
          bVar10 = 0;
        }
      }
    }
    (*(code *)param_1[0x10f])((int)param_1[0x10e],(long)param_1 + 0x76,*param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x10e) = 0;
  }
  return;
}

