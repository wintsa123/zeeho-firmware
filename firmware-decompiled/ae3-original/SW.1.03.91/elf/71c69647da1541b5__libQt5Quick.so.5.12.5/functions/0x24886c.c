// 功能：功能未能确认；可见对 sincos、sqrt 的调用。
// rea decompile_all
// name: QQuickSvgParser::pathArc
// address: 0x24886c
// body: available
// range: 0x24886c-0x248c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSvgParser::pathArc(QPainterPath&, double, double, double, int, int, double, double, double,
   double) */

void QQuickSvgParser::pathArc
               (QPainterPath *param_1,double param_2,double param_3,double param_4,int param_5,
               int param_6,double param_7,double param_8,double param_9,double param_10)

{
  double dVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double local_40;
  double local_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  if (param_2 < 0.0) {
    param_2 = -param_2;
  }
  if (param_3 < 0.0) {
    param_3 = -param_3;
  }
  sincos(param_4 * 0.017453292519943295,&local_38,&local_40);
  dVar2 = local_38;
  dVar1 = local_40;
  dVar4 = -local_38;
  dVar13 = (param_10 - param_8) * 0.5;
  dVar7 = (param_9 - param_7) * 0.5;
  dVar5 = local_38 * dVar13 + local_40 * dVar7;
  dVar7 = dVar13 * local_40 + dVar7 * dVar4;
  dVar5 = (dVar5 * dVar5) / (param_2 * param_2) + (dVar7 * dVar7) / (param_3 * param_3);
  if (1.0 < dVar5) {
    dVar7 = sqrt(dVar5);
    param_2 = param_2 * dVar7;
    dVar5 = sqrt(dVar5);
    param_3 = param_3 * dVar5;
  }
  dVar7 = param_10 * (dVar2 / param_2) + (dVar1 / param_2) * param_9;
  dVar13 = param_8 * (dVar2 / param_2) + (dVar1 / param_2) * param_7;
  dVar16 = param_10 * (dVar1 / param_3) + (-dVar2 / param_3) * param_9;
  dVar9 = param_8 * (dVar1 / param_3) + (-dVar2 / param_3) * param_7;
  dVar15 = dVar13 - dVar7;
  dVar14 = dVar9 - dVar16;
  dVar5 = 1.0 / (dVar14 * dVar14 + dVar15 * dVar15) - 0.25;
  if (dVar5 < 0.0) {
    dVar5 = 0.0;
  }
  dVar5 = sqrt(dVar5);
  if (param_6 == param_5) {
    dVar5 = -dVar5;
  }
  dVar14 = (dVar7 + dVar13) * 0.5 - dVar14 * dVar5;
  dVar15 = dVar15 * dVar5 + (dVar16 + dVar9) * 0.5;
  dVar5 = atan2(dVar16 - dVar15,dVar7 - dVar14);
  dVar7 = atan2(dVar9 - dVar15,dVar13 - dVar14);
  dVar7 = dVar7 - dVar5;
  if (0.0 <= dVar7) {
    if ((dVar7 <= 0.0) || (param_6 != 0)) goto LAB_00248a44;
  }
  else {
    if (param_6 != 0) {
      dVar7 = dVar7 + 6.283185307179586;
      goto LAB_00248a44;
    }
    if (dVar7 <= 0.0) goto LAB_00248a44;
  }
  dVar7 = dVar7 - 6.283185307179586;
LAB_00248a44:
  dVar13 = dVar7 / 1.5717963267948964;
  if (dVar13 < 0.0) {
    dVar13 = -dVar13;
  }
  iVar3 = 0;
  while (iVar3 < (int)dVar13) {
    dVar9 = (double)iVar3;
    dVar16 = (double)(int)dVar13;
    iVar3 = iVar3 + 1;
    dVar6 = (dVar9 * dVar7) / dVar16 + dVar5;
    sincos(dVar6,&local_38,&local_40);
    dVar12 = local_38;
    dVar9 = local_40;
    dVar8 = ((double)iVar3 * dVar7) / dVar16 + dVar5;
    sincos(dVar8,&local_38,&local_40);
    dVar20 = local_38;
    dVar16 = local_40;
    dVar10 = dVar1 * param_2;
    dVar18 = dVar2 * param_2;
    dVar19 = dVar1 * param_3;
    dVar11 = dVar4 * param_3;
    dVar8 = (dVar8 - dVar6) * 0.5;
    dVar6 = sin(dVar8 * 0.5);
    dVar8 = sin(dVar8);
    dVar17 = dVar14 + dVar16;
    dVar8 = (dVar6 * 2.6666666666666665 * dVar6) / dVar8;
    dVar21 = (dVar14 + dVar9) - dVar12 * dVar8;
    dVar12 = dVar15 + dVar12 + dVar9 * dVar8;
    dVar6 = dVar15 + dVar20;
    dVar20 = dVar17 + dVar20 * dVar8;
    dVar9 = dVar6 - dVar16 * dVar8;
    dStack_28 = dVar19 * dVar6 + dVar17 * dVar18;
    local_10 = dVar11 * dVar12 + dVar21 * dVar10;
    dStack_8 = dVar19 * dVar12 + dVar21 * dVar18;
    local_20 = dVar11 * dVar9 + dVar20 * dVar10;
    dStack_18 = dVar19 * dVar9 + dVar20 * dVar18;
    local_30 = dVar11 * dVar6 + dVar17 * dVar10;
    QPainterPath::cubicTo((QPointF *)param_1,(QPointF *)&local_10,(QPointF *)&local_20);
  }
  return;
}

