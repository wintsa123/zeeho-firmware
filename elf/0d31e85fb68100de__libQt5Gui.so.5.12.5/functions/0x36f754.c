// 功能：功能未能确认；可见对 QTransform::map、QBezier::fromPoints 的调用。
// rea decompile_all
// name: FUN_0036f754
// address: 0x36f754
// body: available
// range: 0x36f754-0x36fae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036f754(double param_1,long param_2,long *param_3,QTransform *param_4,undefined8 param_5,
                 QPointF *param_6)

{
  long *plVar1;
  double *pdVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  int *piVar11;
  int iVar12;
  double *pdVar13;
  double dVar14;
  double local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  double local_80 [6];
  long local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined6 uStack_3e;
  double adStack_38 [7];
  
  plVar1 = (long *)(param_2 + 0x10);
  piVar11 = (int *)*param_3;
  pdVar10 = (double *)param_3[1];
  *(uint *)(param_2 + 0x18) = *(uint *)((long)param_3 + 0x14) & 0xfffffffb;
  if (piVar11 == (int *)0x0) {
    for (iVar12 = 0; iVar12 < (int)param_3[2]; iVar12 = iVar12 + 1) {
      local_40 = (undefined2)*(undefined4 *)(param_2 + 4);
      FUN_0036f6a0(plVar1,&local_40);
      FUN_0036ebe4(param_2,*(int *)(param_2 + 4) + 1);
      QTransform::map(param_4,*pdVar10,pdVar10[1],local_80,(double *)&local_40);
      puVar6 = (undefined4 *)FUN_0036ed20(param_2);
      uVar4 = FUN_001fa1e0(local_80[0] * 32.0);
      *puVar6 = uVar4;
      lVar5 = FUN_0036ed20(param_2);
      uVar4 = FUN_001fa1e0((double)CONCAT62(uStack_3e,local_40) * 32.0);
      *(undefined4 *)(lVar5 + 4) = uVar4;
      pdVar10 = pdVar10 + 2;
    }
  }
  else {
    for (iVar12 = 0; iVar12 < (int)param_3[2]; iVar12 = iVar12 + 1) {
      iVar8 = *piVar11;
      if (iVar8 == 1) {
LAB_0036f810:
        local_40 = (undefined2)*(undefined4 *)(param_2 + 4);
        FUN_0036f6a0(plVar1,&local_40);
        FUN_0036ebe4(param_2,*(int *)(param_2 + 4) + 1);
        QTransform::map(param_4,*pdVar10,pdVar10[1],local_80,(double *)&local_40);
        puVar6 = (undefined4 *)FUN_0036ed20(param_2);
        uVar4 = FUN_001fa1e0(local_80[0] * 32.0);
        *puVar6 = uVar4;
        lVar5 = FUN_0036ed20(param_2);
        uVar4 = FUN_001fa1e0((double)CONCAT62(uStack_3e,local_40) * 32.0);
        *(undefined4 *)(lVar5 + 4) = uVar4;
      }
      else {
        if (iVar8 == 0) {
          if (*(int *)(*plVar1 + 4) != 0) {
            local_40 = 0xffff;
            FUN_0036f6a0(plVar1,&local_40);
          }
          goto LAB_0036f810;
        }
        if (iVar8 == 2) {
          pdVar9 = pdVar10 + -1;
          pdVar13 = local_80 + 1;
          do {
            pdVar2 = pdVar13 + 2;
            QTransform::map(param_4,pdVar9[-1],*pdVar9,pdVar13 + -1,pdVar13);
            pdVar9 = pdVar9 + 2;
            pdVar13 = pdVar2;
          } while (pdVar2 != adStack_38);
          lVar5 = 0;
          do {
            local_80[lVar5] = local_80[lVar5] * param_1;
            lVar5 = lVar5 + 1;
          } while (lVar5 != 8);
          local_c0 = local_80[0];
          local_b8 = local_80[1];
          local_b0 = local_80[2];
          local_a8 = local_80[3];
          local_a0 = local_80[4];
          local_98 = local_80[5];
          local_90 = local_50;
          local_88 = local_48;
          QBezier::fromPoints((QBezier *)&local_c0,(QPointF *)&local_b0,(QPointF *)&local_a0,
                              (QPointF *)&local_90,param_6);
          QBezier::toPolygon(0.5);
          lVar5 = 0;
          while( true ) {
            iVar8 = (int)lVar5;
            lVar5 = lVar5 + 1;
            if (*(int *)(local_90 + 4) <= iVar8 + 1) break;
            local_a0 = CONCAT62(local_a0._2_6_,(short)*(undefined4 *)(param_2 + 4));
            FUN_0036f6a0(plVar1,(QPointF *)&local_a0);
            FUN_0036ebe4(param_2,*(int *)(param_2 + 4) + 1);
            lVar7 = *(long *)(local_90 + 0x10) + lVar5 * 0x10;
            lVar3 = local_90 + lVar7;
            dVar14 = *(double *)(local_90 + lVar7);
            puVar6 = (undefined4 *)FUN_0036ed20(param_2);
            uVar4 = FUN_001fa1e0((dVar14 * 32.0) / param_1);
            dVar14 = *(double *)(lVar3 + 8);
            *puVar6 = uVar4;
            lVar7 = FUN_0036ed20(param_2);
            uVar4 = FUN_001fa1e0((dVar14 * 32.0) / param_1);
            *(undefined4 *)(lVar7 + 4) = uVar4;
          }
          iVar12 = iVar12 + 2;
          FUN_001fa600((QPointF *)&local_90);
          piVar11 = piVar11 + 2;
          pdVar10 = pdVar10 + 4;
        }
      }
      piVar11 = piVar11 + 1;
      pdVar10 = pdVar10 + 2;
    }
  }
  local_40 = 0xffff;
  FUN_0036f6a0(plVar1);
  return;
}

