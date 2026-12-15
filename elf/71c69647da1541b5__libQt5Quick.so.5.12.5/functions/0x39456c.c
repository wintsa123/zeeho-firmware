// 功能：功能未能确认；可见对 ABS、QPainterPath::elementCount 的调用。
// rea decompile_all
// name: FUN_0039456c
// address: 0x39456c
// body: available
// range: 0x39456c-0x39473b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039456c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 long param_6,char param_7)

{
  QRectF *pQVar1;
  char cVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  
  if (((((*(byte *)(param_6 + 0x80) >> 4 & 1) == 0) || (1.79769313486232e+308 < ABS(param_1))) ||
      (1.79769313486232e+308 < ABS(param_2))) ||
     (((1.79769313486232e+308 < ABS(param_4) || (1.79769313486232e+308 < ABS(param_5))) ||
      ((1.79769313486232e+308 < ABS(param_3) || (param_4 == param_5)))))) {
    return;
  }
  fVar8 = (float)-(param_4 * 57.29577951308232);
  fVar6 = (float)-(param_5 * 57.29577951308232);
  if (param_7 == '\0') {
    if (fVar8 - fVar6 < 360.0) {
      dVar5 = -360.0;
      if (fVar6 <= fVar8) {
        dVar5 = 0.0;
      }
      goto LAB_00394644;
    }
  }
  else if (fVar6 - fVar8 < 360.0) {
    dVar5 = 360.0;
    if (fVar8 <= fVar6) {
      dVar5 = 0.0;
    }
LAB_00394644:
    dVar7 = (double)(fVar6 - fVar8) + dVar5;
    cVar2 = FUN_00392fb8(dVar7 + 1.0);
    if (cVar2 != '\0') {
      dVar4 = -dVar5;
      if (0.0 <= dVar5) {
        dVar4 = dVar5;
      }
      cVar2 = FUN_00392fb8(dVar4,0x4076800000000000);
      if (cVar2 != '\0') {
        dVar7 = dVar5;
      }
    }
    goto LAB_00394684;
  }
  dVar7 = 360.0;
LAB_00394684:
  pQVar1 = (QRectF *)(param_6 + 0x118);
  iVar3 = QPainterPath::elementCount();
  if (iVar3 == 0) {
    QPainterPath::arcMoveTo(pQVar1,(double)fVar8);
  }
  else if (param_3 == 0.0) {
    QPainterPath::lineTo((QPointF *)pQVar1);
    return;
  }
  QPainterPath::arcTo(pQVar1,(double)fVar8,dVar7);
  return;
}

