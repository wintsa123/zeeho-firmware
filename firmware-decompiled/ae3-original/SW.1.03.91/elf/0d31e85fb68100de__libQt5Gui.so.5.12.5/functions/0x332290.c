// 功能：QRasterPaintEngine：绘制 Ellipse。
// rea decompile_all
// name: QRasterPaintEngine::drawEllipse
// address: 0x332290
// body: available
// range: 0x332290-0x33265f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawEllipse(QRectF const&) */

void QRasterPaintEngine::drawEllipse(QRectF *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  QRectF *in_x1;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double in_d2;
  double dVar17;
  double in_d3;
  double dVar18;
  double dVar19;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  double local_40;
  double dStack_38;
  double local_30;
  double local_28;
  undefined1 auStack_20 [32];
  
  lVar11 = *(long *)(param_1 + 0x18);
  lVar9 = FUN_003289a0();
  FUN_003346f8(param_1);
  iVar8 = *(int *)(*(long *)(lVar9 + 0x1c8) + 0x18);
  if (iVar8 == 1) {
    if ((*(byte *)(lVar9 + 0x3fc) >> 1 & 1) == 0) goto LAB_003322f0;
  }
  else if (iVar8 != 0) goto LAB_003322f0;
  if ((*(byte *)(lVar9 + 0x3fc) >> 3 & 1) != 0) goto LAB_003322f0;
  dVar16 = *(double *)(in_x1 + 0x18);
  if (*(double *)(in_x1 + 0x18) <= *(double *)(in_x1 + 0x10)) {
    dVar16 = *(double *)(in_x1 + 0x10);
  }
  dVar15 = 32767.0;
  if ((32767.0 <= dVar16) || (cVar7 = FUN_00332a84(), cVar7 != '\0')) goto LAB_003322f0;
  iVar8 = QTransform::type((QTransform *)(lVar9 + 0xd0));
  if (2 < iVar8) goto LAB_003322f0;
  FUN_00334770(param_1);
  local_40 = (double)QTransform::mapRect((QRectF *)(lVar9 + 0xd0));
  lVar12 = *(long *)(*(long *)(lVar11 + 0x10) + 8);
  dStack_38 = dVar15;
  if (lVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0x332660);
    (*pcVar6)();
  }
  lVar2 = lVar9 + 0x1d0;
  local_30 = in_d2;
  local_28 = in_d3;
  if (((*(byte *)(lVar12 + 0x3f4) >> 1 & 1) == 0) &&
     (iVar8 = QTransform::type((QTransform *)(lVar12 + 200)), 1 < iVar8)) {
LAB_003323c4:
    uVar13 = *(undefined8 *)(lVar9 + 0x1d8);
  }
  else {
    if ((*(byte *)(lVar12 + 0x3f4) >> 1 & 1) == 0) {
      dVar16 = (double)QPen::widthF((QPen *)(lVar12 + 0x1c0));
      iVar8 = (int)dVar16;
    }
    else {
      iVar8 = 1;
    }
    cVar7 = FUN_00332c0c(lVar11,&local_40,iVar8);
    if (cVar7 == '\0') goto LAB_003323c4;
    uVar13 = *(undefined8 *)(lVar9 + 0x1e0);
  }
  cVar7 = FUN_00332c0c(lVar11,&local_40,0);
  lVar12 = lVar9 + 0x2e0;
  local_50 = (int)local_40;
  puVar5 = (undefined8 *)(lVar9 + 0x2e8);
  if (cVar7 != '\0') {
    puVar5 = (undefined8 *)(lVar9 + 0x2f0);
  }
  uVar3 = *puVar5;
  local_4c = (int)dStack_38;
  local_48 = (int)(local_40 + local_30) + -1;
  local_44 = (int)(dStack_38 + local_28) + -1;
  FUN_0024c478(auStack_20,&local_50);
  cVar7 = FUN_00332aa8(auStack_20,&local_40);
  if (cVar7 != '\0') {
    lVar11 = lVar11 + 0x218;
    iVar10 = ((local_44 - local_4c) + 2) / 2;
    dVar15 = (double)((local_48 - local_50) + 1) * 0.5;
    iVar14 = 0;
    dVar16 = (double)((local_44 - local_4c) + 1) * 0.5;
    dVar19 = dVar15 * dVar15;
    dVar18 = dVar16 * dVar16;
    dVar15 = (dVar18 - dVar19 * dVar16) + dVar15 * 0.25 * dVar15;
    iVar8 = 0;
    while( true ) {
      iVar1 = iVar8 + 1;
      iVar4 = iVar10 + -1;
      if ((double)(iVar10 * 2 + -1) * dVar19 <= (double)iVar1 * (dVar16 + dVar16) * dVar16) break;
      dVar17 = (double)(iVar1 * 2 + 1) * dVar18;
      if (0.0 <= dVar15) {
        dVar17 = dVar17 + (double)(iVar10 * -2 + 2) * dVar19;
        FUN_0032912c(iVar14,iVar10,(iVar8 - iVar14) + 1,&local_50,lVar11,uVar13,uVar3,lVar2,lVar12);
        iVar10 = iVar4;
        iVar14 = iVar1;
      }
      else {
      }
      dVar15 = dVar15 + dVar17;
      iVar8 = iVar1;
    }
    FUN_0032912c(iVar14,iVar10,(iVar8 - iVar14) + 1,&local_50,lVar11,uVar13,uVar3,lVar2,lVar12);
    iVar1 = local_44 - local_4c;
    iVar14 = iVar10 * -2 + 3;
    dVar16 = ((double)(iVar4 * iVar4) - dVar18) * dVar19 +
             dVar18 * ((double)iVar8 + 0.5) * ((double)iVar8 + 0.5);
    while ((int)(iVar1 + 1U & 1) < iVar10) {
      dVar15 = (double)iVar14 * dVar19;
      if (dVar16 < 0.0) {
        iVar8 = iVar8 + 1;
        dVar15 = dVar15 + (double)(iVar8 * 2) * dVar18;
      }
      dVar16 = dVar16 + dVar15;
      iVar10 = iVar10 + -1;
      iVar14 = iVar14 + 2;
      FUN_0032912c(iVar8,iVar10,1,&local_50,lVar11,uVar13,uVar3,lVar2,lVar12);
    }
    return;
  }
LAB_003322f0:
  QPaintEngineEx::drawEllipse((QPaintEngineEx *)param_1,in_x1);
  return;
}

