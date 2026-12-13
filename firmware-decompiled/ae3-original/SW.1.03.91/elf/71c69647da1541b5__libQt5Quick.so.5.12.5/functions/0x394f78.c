// 功能：功能未能确认；可见对 QPainterPath::elementCount、ABS 的调用。
// rea decompile_all
// name: FUN_00394f78
// address: 0x394f78
// body: available
// range: 0x394d90-0x394f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00394f78(double param_1,double param_2,long param_3)

{
  QPointF *pQVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double extraout_d16;
  double dVar13;
  double extraout_d17;
  double dVar14;
  double extraout_d18;
  double extraout_d19;
  undefined1 auVar15 [16];
  long local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  bool abStack_b0 [88];
  QPointF aQStack_58 [88];
  
  if ((*(byte *)(param_3 + 0x80) >> 4 & 1) == 0) {
    return 0;
  }
  pQVar1 = (QPointF *)(param_3 + 0x118);
  dVar9 = param_2;
  iVar5 = QPainterPath::elementCount();
  if (((iVar5 != 0) && (ABS(param_1) <= 1.79769313486232e+308)) &&
     (ABS(param_2) <= 1.79769313486232e+308)) {
    local_d0 = param_1;
    dStack_c8 = param_2;
    FUN_003a1ff4(abStack_b0,param_3 + 0x10);
    QTransform::inverted(abStack_b0);
    local_c0 = (double)QTransform::map(aQStack_58);
    if ((ABS(local_c0) <= 1.79769313486232e+308) && (ABS(dVar9) <= 1.79769313486232e+308)) {
      dStack_b8 = dVar9;
      QPainterPath::setFillRule(pQVar1,*(undefined4 *)(param_3 + 0x84));
      bVar4 = QPainterPath::contains(pQVar1);
      if (bVar4 != 0) {
        return (uint)bVar4;
      }
      QMatrix::QMatrix((QMatrix *)aQStack_58);
      QPainterPath::toFillPolygon((QMatrix *)pQVar1);
      lVar6 = *(long *)(local_d8 + 0x10);
      uVar8 = (ulong)*(uint *)(local_d8 + 4);
      dVar9 = *(double *)(local_d8 + lVar6);
      pdVar7 = (double *)(local_d8 + lVar6 + 0x10);
      dVar10 = *(double *)(local_d8 + lVar6 + 8);
      iVar5 = 1;
      dVar11 = local_c0;
      dVar12 = dStack_b8;
      do {
        if ((int)uVar8 <= iVar5) {
          FUN_00280adc(&local_d8);
          return 0;
        }
        auVar15 = FUN_00392fb8((dVar11 - dVar9) * (pdVar7[1] - dVar10),
                               (dVar12 - dVar10) * (*pdVar7 - dVar9));
        if ((auVar15._0_8_ & 0xff) != 0) {
          dVar13 = extraout_d16;
          if (extraout_d16 < 0.0) {
            dVar13 = -extraout_d16;
          }
          dVar14 = extraout_d17;
          if (extraout_d17 < 0.0) {
            dVar14 = -extraout_d17;
          }
          if (dVar13 <= dVar14) {
            if ((dVar10 <= dVar12) && (dVar12 <= extraout_d19)) goto LAB_00394f28;
            if (extraout_d19 <= dVar12) {
              bVar3 = NAN(dVar10) || NAN(dVar12);
              bVar2 = dVar10 < dVar12;
              goto LAB_00394f24;
            }
          }
          else {
            if ((dVar9 <= dVar11) && (dVar11 <= extraout_d18)) goto LAB_00394f28;
            if (extraout_d18 <= dVar11) {
              bVar2 = false;
              bVar3 = true;
              if (!NAN(dVar9) && !NAN(dVar11)) {
                bVar2 = dVar9 < dVar11;
                bVar3 = false;
              }
LAB_00394f24:
              if (bVar2 == bVar3) {
LAB_00394f28:
                FUN_00280adc(&local_d8);
                return auVar15._0_4_ & 0xff;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
        pdVar7 = (double *)(auVar15._8_8_ + 0x10);
        dVar9 = extraout_d18;
        dVar10 = extraout_d19;
      } while( true );
    }
  }
  return 0;
}

