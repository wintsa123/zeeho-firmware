// 功能：功能未能确认；可见对 realloc、QPen::dashPattern 的调用。
// rea decompile_all
// name: QDashedStrokeProcessor::process
// address: 0x36d494
// body: available
// range: 0x36d494-0x36d863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDashedStrokeProcessor::process(QVectorPath const&, QPen const&, QRectF const&,
   QFlags<QPainter::RenderHint>) */

void QDashedStrokeProcessor::process
               (undefined1 param_1_00 [16],double param_2_00,double param_3_00,double param_4,
               uint *param_1,long *param_2,QPen *param_3,undefined8 *param_8,undefined8 param_9)

{
  QStrokerOps *this;
  QPointF *pQVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  char cVar7;
  void *pvVar8;
  long *plVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  QPointF *pQVar15;
  QPointF *pQVar16;
  int *piVar17;
  int iVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  long local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  undefined8 local_40 [8];
  
  uVar13 = (undefined4)((ulong)param_9 >> 0x20);
  uVar12 = (undefined4)param_9;
  lVar4 = param_2[2];
  piVar17 = (int *)*param_2;
  pQVar1 = (QPointF *)param_2[1];
  cVar7 = FUN_00326a7c(param_3,uVar12);
  uVar2 = *(uint *)((long)param_2 + 0x14);
  param_1[1] = 0;
  param_1[5] = 0;
  lVar5 = param_2[2];
  if ((int)*param_1 < (int)lVar5) {
    if (*param_1 != 0) goto LAB_0036d508;
    uVar10 = 1;
    while( true ) {
      *param_1 = uVar10;
LAB_0036d508:
      uVar10 = *param_1;
      if ((int)lVar5 <= (int)uVar10) break;
      uVar10 = uVar10 << 1;
    }
    pvVar8 = realloc(*(void **)(param_1 + 2),
                     -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3);
    *(void **)(param_1 + 2) = pvVar8;
  }
  lVar5 = param_2[2];
  if ((int)param_1[4] < (int)lVar5) {
    if (param_1[4] != 0) goto LAB_0036d548;
    uVar10 = 1;
    while( true ) {
      param_1[4] = uVar10;
LAB_0036d548:
      uVar10 = param_1[4];
      if ((int)lVar5 <= (int)uVar10) break;
      uVar10 = uVar10 << 1;
    }
    pvVar8 = realloc(*(void **)(param_1 + 6),
                     -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2);
    *(void **)(param_1 + 6) = pvVar8;
  }
  dVar22 = *(double *)(*(long *)param_3 + 8);
  if (dVar22 == 0.0) {
    dVar22 = 1.0;
  }
  QPen::dashPattern();
  if (local_60 != *(long *)(param_1 + 0x24)) {
    FUN_00326ab8(local_40,&local_60);
    uVar11 = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x24) = local_40[0];
    local_40[0] = uVar11;
    FUN_00326b94(local_40);
  }
  FUN_00326b94(&local_60);
  if (cVar7 == '\0') {
    dVar20 = dVar22;
  }
  else {
    dVar20 = dVar22 * *(double *)(param_1 + 0x2c);
  }
  *(double *)(param_1 + 0x28) = dVar20;
  uVar11 = QPen::dashOffset(param_3);
  *(undefined8 *)(param_1 + 0x26) = uVar11;
  uVar11 = QPen::miterLimit(param_3);
  *(undefined8 *)(param_1 + 0x2a) = uVar11;
  uVar11 = param_8[1];
  *(undefined8 *)(param_1 + 0xe) = *param_8;
  *(undefined8 *)(param_1 + 0x10) = uVar11;
  uVar11 = param_8[3];
  *(undefined8 *)(param_1 + 0x12) = param_8[2];
  *(undefined8 *)(param_1 + 0x14) = uVar11;
  if (2.5 <= dVar22) {
    if (cVar7 != '\0') {
      fVar23 = 0.3926991;
      fVar21 = (float)(dVar22 * 0.5);
      goto LAB_0036d640;
    }
  }
  else if ((cVar7 != '\0') || (param_2_00 = 1.0, *(double *)(param_1 + 0x2c) == 1.0)) {
    fVar21 = 0.5;
    fVar23 = (float)(0.39269908169872414 / *(double *)(param_1 + 0x2c));
    goto LAB_0036d640;
  }
  fVar21 = (float)(*(double *)(param_1 + 0x2c) * dVar22);
  fVar23 = (float)(0.39269908169872414 / *(double *)(param_1 + 0x2c));
LAB_0036d640:
  if (1 < (int)lVar4) {
    iVar3 = (int)lVar4 << 1;
    if ((uVar2 >> 0xe & 1) == 0) {
      bVar6 = false;
    }
    else {
      param_2_00 = *(double *)pQVar1;
      if (param_2_00 == *(double *)(pQVar1 + (long)iVar3 * 8 + -0x10)) {
        param_2_00 = *(double *)(pQVar1 + (long)iVar3 * 8 + -8);
        bVar6 = param_2_00 != *(double *)(pQVar1 + 8);
      }
      else {
        bVar6 = true;
      }
    }
    this = (QStrokerOps *)(param_1 + 8);
    plVar9 = *(long **)(param_1 + 0x22);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x10))(plVar9,param_1);
    }
    QStrokerOps::begin(this,param_1);
    if (piVar17 == (int *)0x0) {
      FUN_00326cd0(*(undefined8 *)pQVar1,*(undefined8 *)(pQVar1 + 8),this);
      pQVar16 = pQVar1;
      while (pQVar15 = pQVar16 + 0x10, pQVar15 < pQVar1 + (long)iVar3 * 8) {
        FUN_00326d2c(*(undefined8 *)pQVar15,*(undefined8 *)(pQVar16 + 0x18),this);
        pQVar16 = pQVar15;
      }
    }
    else {
      pQVar16 = pQVar1;
LAB_0036d73c:
      if (pQVar16 < pQVar1 + (long)iVar3 * 8) {
        iVar18 = *piVar17;
        if (iVar18 == 1) {
          param_2_00 = *(double *)(pQVar16 + 8);
          FUN_00326d2c(*(undefined8 *)pQVar16,this);
        }
        else {
          if (iVar18 != 0) {
            if (iVar18 == 2) {
              QBezier::fromPoints((QBezier *)(pQVar16 + -0x10),pQVar16,pQVar16 + 0x10,pQVar16 + 0x20
                                  ,(QPointF *)CONCAT44(uVar13,uVar12));
              iVar18 = 0;
              local_60 = QBezier::bounds();
              dVar22 = param_4;
              if (param_4 <= param_3_00) {
                dVar22 = param_3_00;
              }
              fVar19 = ((float)dVar22 + fVar21) * fVar23;
              if (64.0 < fVar19) {
                fVar19 = 64.0;
              }
              iVar14 = (int)fVar19;
              if (iVar14 < 4) {
                iVar14 = 4;
              }
              dStack_58 = param_2_00;
              local_50 = param_3_00;
              dStack_48 = param_4;
              do {
                dVar22 = (double)iVar18;
                iVar18 = iVar18 + 1;
                FUN_002e6630(dVar22 / (double)(iVar14 + -1),local_40);
                FUN_00326d2c(this);
              } while (iVar18 < iVar14);
              pQVar16 = pQVar16 + 0x30;
              piVar17 = piVar17 + 3;
            }
            goto LAB_0036d73c;
          }
          param_2_00 = *(double *)(pQVar16 + 8);
          FUN_00326cd0(*(undefined8 *)pQVar16,this);
        }
        pQVar16 = pQVar16 + 0x10;
        piVar17 = piVar17 + 1;
        goto LAB_0036d73c;
      }
    }
    if (bVar6) {
      FUN_00326d2c(*(undefined8 *)pQVar1,*(undefined8 *)(pQVar1 + 8),this);
    }
    QStrokerOps::end(this);
    if (*(long **)(param_1 + 0x22) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x22) + 0x18))();
    }
  }
  return;
}

