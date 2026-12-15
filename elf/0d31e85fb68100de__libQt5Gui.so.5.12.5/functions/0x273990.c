// 功能：功能未能确认；可见对 QTransform::map 的调用。
// rea decompile_all
// name: QFontEngine::getGlyphPositions
// address: 0x273990
// body: available
// range: 0x273990-0x273e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::getGlyphPositions(QGlyphLayout const&, QTransform const&,
   QFlags<QTextItem::RenderFlag>, QVarLengthArray<unsigned int, 256>&, QVarLengthArray<QFixedPoint,
   256>&) */

void __thiscall
QFontEngine::getGlyphPositions
          (QFontEngine *this,long *param_1,QTransform *param_2,ulong param_4,long param_5,
          long param_6)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  int local_48;
  undefined4 local_44;
  double local_40;
  double local_38;
  double local_30;
  undefined4 *local_28;
  int *local_20;
  undefined4 local_8;
  
  dVar13 = *(double *)param_2;
  if ((((dVar13 == 1.0) && (dVar13 = *(double *)(param_2 + 8), dVar13 == 0.0)) &&
      (dVar13 = *(double *)(param_2 + 0x10), dVar13 == 0.0)) &&
     (dVar13 = *(double *)(param_2 + 0x18), dVar13 == 1.0)) {
    bVar2 = false;
    iVar9 = (int)(*(double *)(param_2 + 0x20) * 64.0);
    iVar11 = (int)(*(double *)(param_2 + 0x28) * 64.0);
  }
  else {
    iVar11 = 0;
    iVar9 = 0;
    bVar2 = true;
  }
  uVar1 = *(uint *)(param_1 + 5);
  if ((param_4 & 1) == 0) {
    FUN_00276a20(param_6);
    FUN_00276ad0(param_5,(int)param_1[5]);
    if (bVar2) {
      iVar10 = 0;
      for (lVar4 = 0; (int)lVar4 < (int)param_1[5]; lVar4 = lVar4 + 1) {
        if ((*(byte *)(param_1[4] + lVar4) >> 1 & 1) == 0) {
          dVar12 = (double)(iVar9 + *(int *)(*param_1 + lVar4 * 8)) * 0.015625;
          local_28 = (undefined4 *)
                     ((double)(iVar11 + *(int *)(*param_1 + lVar4 * 8 + 4)) * 0.015625);
          local_30 = dVar12;
          dVar13 = (double)QTransform::map(param_2,(QPointF *)&local_30);
          lVar6 = (long)iVar10;
          iVar10 = iVar10 + 1;
          lVar8 = lVar6 * 8;
          *(int *)(*(long *)(param_6 + 8) + lVar8) = (int)(dVar13 * 64.0);
          *(int *)(*(long *)(param_6 + 8) + lVar8 + 4) = (int)(dVar12 * 64.0);
          lVar8 = lVar4 * 4;
          *(undefined4 *)(*(long *)(param_5 + 8) + lVar6 * 4) = *(undefined4 *)(param_1[1] + lVar8);
          iVar9 = iVar9 + *(int *)(param_1[2] + lVar8) + (*(uint *)(param_1[3] + lVar8) >> 8);
        }
      }
    }
    else {
      iVar10 = 0;
      for (lVar4 = 0; (int)lVar4 < (int)param_1[5]; lVar4 = lVar4 + 1) {
        if ((*(byte *)(param_1[4] + lVar4) >> 1 & 1) == 0) {
          lVar8 = *param_1;
          lVar6 = (long)iVar10;
          lVar7 = lVar6 * 8;
          iVar10 = iVar10 + 1;
          *(int *)(*(long *)(param_6 + 8) + lVar7) = *(int *)(lVar8 + lVar4 * 8) + iVar9;
          *(int *)(*(long *)(param_6 + 8) + lVar7 + 4) = *(int *)(lVar8 + lVar4 * 8 + 4) + iVar11;
          lVar8 = lVar4 * 4;
          *(undefined4 *)(*(long *)(param_5 + 8) + lVar6 * 4) = *(undefined4 *)(param_1[1] + lVar8);
          iVar9 = iVar9 + *(int *)(param_1[2] + lVar8) + (*(uint *)(param_1[3] + lVar8) >> 8);
        }
      }
    }
  }
  else {
    iVar10 = 0;
    lVar4 = (long)(int)uVar1 + -1;
    lVar8 = lVar4 - (ulong)uVar1;
    for (; lVar4 != lVar8; lVar4 = lVar4 + -1) {
      if ((*(byte *)(param_1[4] + lVar4) >> 1 & 1) == 0) {
        lVar6 = lVar4 * 4;
        iVar9 = iVar9 + *(int *)(param_1[2] + lVar6) + (*(uint *)(param_1[3] + lVar6) >> 8);
        iVar10 = iVar10 + (uint)(*(byte *)(param_1[3] + lVar6) >> 2);
      }
    }
    FUN_00276a20(param_6,iVar10 + uVar1);
    FUN_00276ad0(param_5,iVar10 + (int)param_1[5]);
    iVar10 = 0;
    for (lVar4 = 0; (int)lVar4 < (int)param_1[5]; lVar4 = lVar4 + 1) {
      if ((*(byte *)(param_1[4] + lVar4) >> 1 & 1) == 0) {
        lVar8 = lVar4 * 4;
        iVar9 = iVar9 - *(int *)(param_1[2] + lVar8);
        iVar5 = iVar9 + *(int *)(*param_1 + lVar4 * 8);
        iVar3 = iVar11 + *(int *)(*param_1 + lVar4 * 8 + 4);
        if (bVar2) {
          local_30 = (double)iVar5 * 0.015625;
          local_28 = (undefined4 *)((double)iVar3 * 0.015625);
          dVar12 = (double)QTransform::map(param_2,(QPointF *)&local_30);
          iVar5 = (int)(dVar12 * 64.0);
          iVar3 = (int)(dVar13 * 64.0);
        }
        lVar6 = (long)iVar10;
        lVar7 = lVar6 * 8;
        *(int *)(*(long *)(param_6 + 8) + lVar7) = iVar5;
        iVar10 = iVar10 + 1;
        *(int *)(*(long *)(param_6 + 8) + lVar7 + 4) = iVar3;
        *(undefined4 *)(*(long *)(param_5 + 8) + lVar6 * 4) = *(undefined4 *)(param_1[1] + lVar8);
        if ((*(byte *)(param_1[3] + lVar8) & 0xfc) == 0) {
          iVar9 = iVar9 - (*(uint *)(param_1[3] + lVar8) >> 8);
        }
        else {
          local_44 = (**(code **)(*(long *)this + 0x50))(this,0x640);
          local_48 = 0;
          local_8 = 1;
          local_20 = &local_48;
          local_28 = &local_44;
          (**(code **)(*(long *)this + 0x60))(this,&local_30,0);
          for (lVar6 = 0; (uint)lVar6 < (uint)(*(byte *)(param_1[3] + lVar8) >> 2);
              lVar6 = lVar6 + 1) {
            iVar9 = iVar9 - local_48;
            iVar5 = iVar9 + *(int *)(*param_1 + lVar4 * 8);
            iVar3 = iVar11 + *(int *)(*param_1 + lVar4 * 8 + 4);
            if (bVar2) {
              local_40 = (double)iVar5 * 0.015625;
              local_38 = (double)iVar3 * 0.015625;
              dVar12 = (double)QTransform::map(param_2,(QPointF *)&local_40);
              dVar13 = dVar13 * 64.0;
              iVar5 = (int)(dVar12 * 64.0);
              iVar3 = (int)dVar13;
            }
            lVar7 = (iVar10 + lVar6) * 8;
            *(int *)(*(long *)(param_6 + 8) + lVar7) = iVar5;
            *(int *)(*(long *)(param_6 + 8) + lVar7 + 4) = iVar3;
            *(undefined4 *)(*(long *)(param_5 + 8) + (iVar10 + lVar6) * 4) = local_44;
          }
          iVar10 = iVar10 + (uint)lVar6;
        }
      }
    }
  }
  FUN_00276a20(param_6,iVar10);
  FUN_00276ad0(param_5,iVar10);
  return;
}

