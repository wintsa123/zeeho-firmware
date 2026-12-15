// 功能：功能未能确认；可见对 QPen::miterLimit、join 的调用。
// rea decompile_all
// name: QTriangulatingStroker::process
// address: 0x36cf3c
// body: available
// range: 0x36cf3c-0x36d493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTriangulatingStroker::process(QVectorPath const&, QPen const&, QRectF const&,
   QFlags<QPainter::RenderHint>) */

void __thiscall
QTriangulatingStroker::process
          (QTriangulatingStroker *this,undefined8 *param_1,QPen *param_2,undefined8 param_4,
          undefined4 param_5)

{
  int *piVar1;
  double *pdVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  double *pdVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  long lVar12;
  bool bVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double *local_10;
  double *local_8;
  
  local_10 = (double *)param_1[1];
  iVar10 = *(int *)(param_1 + 2);
  if (iVar10 < 2) {
    return;
  }
  piVar14 = (int *)*param_1;
  fVar18 = (float)*(double *)(*(long *)param_2 + 8);
  if (fVar18 == 0.0) {
    fVar18 = 1.0;
  }
  *(float *)(this + 0x20) = fVar18 * 0.5;
  cVar7 = FUN_00326a7c(param_2,param_5);
  if (cVar7 != '\0') {
    *(float *)(this + 0x20) = (float)((double)*(float *)(this + 0x20) * *(double *)(this + 0x48));
  }
  uVar3 = *(undefined4 *)(*(long *)param_2 + 0x20);
  uVar4 = *(undefined4 *)(*(long *)param_2 + 0x1c);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x58) = uVar3;
  *(undefined4 *)(this + 0x5c) = uVar4;
  dVar15 = (double)QPen::miterLimit(param_2);
  *(double *)(this + 0x28) = *(double *)(*(long *)param_2 + 8) * dVar15;
  if (2.5 <= fVar18) {
    if (cVar7 == '\0') goto LAB_0036d1f8;
    *(undefined4 *)(this + 0x50) = 0x3ec90fdb;
    *(float *)(this + 0x54) = fVar18 * 0.5;
    fVar18 = fVar18 * 3.1415927 * 0.125;
LAB_0036d1e8:
    iVar9 = (int)fVar18;
    if (iVar9 < 4) {
      iVar9 = 4;
    }
  }
  else {
    if ((cVar7 == '\0') && (*(double *)(this + 0x48) != 1.0)) {
LAB_0036d1f8:
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x20);
      fVar18 = (float)(0.39269908169872414 / *(double *)(this + 0x48)) * fVar18;
      *(float *)(this + 0x50) = (float)(0.39269908169872414 / *(double *)(this + 0x48));
      goto LAB_0036d1e8;
    }
    if (*(int *)(this + 0x5c) == 0x20) {
      *(undefined4 *)(this + 0x5c) = 0x10;
    }
    if (*(int *)(this + 0x58) == 0x80) {
      *(undefined4 *)(this + 0x58) = 0;
    }
    iVar9 = 1;
    *(float *)(this + 0x50) = (float)(0.39269908169872414 / *(double *)(this + 0x48));
    *(undefined4 *)(this + 0x54) = 0x3f000000;
  }
  *(int *)(this + 0x30) = iVar9;
  if (0x18 < *(int *)(this + 0x30)) {
    *(undefined4 *)(this + 0x30) = 0x18;
  }
  local_8 = (double *)0x0;
  uVar3 = *(undefined4 *)(this + 0x5c);
  uVar8 = (uint)((3.141592653589793 / (double)*(int *)(this + 0x30)) * 40.74366543152521);
  dVar17 = *(double *)(&qt_sine_table + ((ulong)uVar8 & 0xff) * 8);
  dVar15 = 3.141592653589793 / (double)*(int *)(this + 0x30) -
           (double)(int)uVar8 * 0.02454369260617026;
  dVar16 = *(double *)(&qt_sine_table + ((ulong)(uVar8 + 0x40) & 0xff) * 8);
  pdVar2 = local_10 + (iVar10 << 1);
  *(double *)(this + 0x38) = dVar17 + (dVar16 - dVar17 * 0.5 * dVar15) * dVar15;
  *(double *)(this + 0x40) = dVar16 - dVar15 * (dVar17 + dVar15 * dVar16 * 0.5);
  if (piVar14 != (int *)0x0) {
    iVar10 = 0;
    bVar13 = false;
    pdVar6 = local_10;
    pdVar11 = local_10;
    while (local_10 = pdVar6, local_10 < pdVar2) {
      iVar9 = *piVar14;
      if (iVar9 == 1) {
        if ((*(float *)(this + 0x10) != (float)*local_10) ||
           (*(float *)(this + 0x14) != (float)local_10[1])) {
          if (iVar10 != 0) {
            join(this,local_10);
          }
          FUN_0036d96c(this,local_10);
          iVar10 = 1;
          pdVar11 = local_10;
        }
        piVar14 = piVar14 + 1;
        pdVar6 = local_10 + 2;
      }
      else if (iVar9 == 0) {
        if (iVar10 != 0) {
          endCapOrJoinClosed(this,local_8,pdVar11,
                             (bool)((byte)(*(uint *)((long)param_1 + 0x14) >> 0xe) & 1),bVar13);
        }
        local_8 = local_10;
        FUN_0036c37c(&local_8,pdVar2);
        if (pdVar2 <= local_8 + 2) {
          return;
        }
        lVar12 = 2;
        do {
          iVar10 = (int)lVar12;
          if ((int)(((long)pdVar2 - (long)local_10 >> 3) / 2) <= iVar10) break;
          piVar1 = piVar14 + lVar12;
          lVar12 = lVar12 + 1;
        } while (*piVar1 != 0);
        iVar10 = iVar10 << 1;
        if (((float)*local_8 == (float)local_10[(long)iVar10 + -2]) &&
           ((float)local_8[1] == (float)local_10[(long)iVar10 + -1])) {
          bVar13 = true;
LAB_0036d3cc:
          *(undefined4 *)(this + 0x5c) = 0;
        }
        else {
          bVar13 = false;
          if ((*(uint *)((long)param_1 + 0x14) >> 0xe & 1) != 0) goto LAB_0036d3cc;
        }
        moveTo(this,local_8);
        piVar14 = piVar14 + 1;
        *(undefined4 *)(this + 0x5c) = uVar3;
        iVar10 = 0;
        pdVar6 = local_10 + 2;
        pdVar11 = local_10;
      }
      else {
        pdVar6 = local_10;
        if (iVar9 == 2) {
          if ((*(float *)(this + 0x10) == (float)*local_10) &&
             (*(float *)(this + 0x14) == (float)local_10[1])) {
            if (((float)*local_10 != (float)local_10[2]) ||
               ((((float)local_10[1] != (float)local_10[3] ||
                 ((float)local_10[2] != (float)local_10[4])) ||
                ((float)local_10[3] != (float)local_10[5])))) goto LAB_0036d464;
          }
          else {
            if (iVar10 != 0) {
              join(this,local_10);
            }
LAB_0036d464:
            cubicTo((double *)this);
            iVar10 = 2;
            pdVar11 = local_10 + 4;
          }
          piVar14 = piVar14 + 3;
          pdVar6 = local_10 + 6;
        }
      }
    }
    if (iVar10 == 0) {
      return;
    }
    bVar5 = (byte)(*(uint *)((long)param_1 + 0x14) >> 0xe) & 1;
    goto LAB_0036d23c;
  }
  FUN_0036c37c(&local_10,pdVar2);
  if (pdVar2 == local_10 + 2) {
    return;
  }
  local_8 = local_10;
  if (((float)*local_10 == (float)pdVar2[-2]) && ((float)local_10[1] == (float)pdVar2[-1])) {
    bVar13 = true;
LAB_0036d158:
    *(undefined4 *)(this + 0x5c) = 0;
  }
  else {
    bVar13 = false;
    if ((*(uint *)((long)param_1 + 0x14) >> 0xe & 1) != 0) goto LAB_0036d158;
  }
  moveTo(this,local_10);
  *(undefined4 *)(this + 0x5c) = uVar3;
  local_10 = local_10 + 2;
  FUN_0036c37c(&local_10,pdVar2);
  while( true ) {
    FUN_0036d96c(this,local_10);
    local_10 = local_10 + 2;
    FUN_0036c37c(&local_10,pdVar2);
    if (pdVar2 <= local_10) break;
    join(this,local_10);
  }
  pdVar11 = local_10 + -2;
  bVar5 = (byte)(*(uint *)((long)param_1 + 0x14) >> 0xe);
LAB_0036d23c:
  endCapOrJoinClosed(this,local_8,pdVar11,(bool)(bVar5 & 1),bVar13);
  return;
}

