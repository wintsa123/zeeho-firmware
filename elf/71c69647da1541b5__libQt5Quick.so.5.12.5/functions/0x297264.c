// 功能：功能未能确认；可见对 QGlyphRun::glyphIndexes、QGlyphRun::positions 的调用。
// rea decompile_all
// name: FUN_00297264
// address: 0x297264
// body: available
// range: 0x297264-0x2974eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00297264(undefined1 param_1 [16],double param_2,double param_3,double param_4,double *param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  QRawFont aQStack_30 [8];
  long local_28;
  double local_20;
  double local_18;
  double local_10;
  double dStack_8;
  
  QGlyphRun::glyphIndexes();
  iVar3 = *(int *)(local_28 + 4);
  QGlyphRun::positions();
  iVar2 = *(int *)((long)local_20 + 4);
  if (iVar3 < *(int *)((long)local_20 + 4)) {
    iVar2 = iVar3;
  }
  FUN_00280adc(&local_20);
  FUN_00277e40((QRawFont *)&local_28);
  dVar10 = 0.0;
  dVar9 = 0.0;
  dVar8 = 0.0;
  dVar11 = 0.0;
  for (lVar5 = 0; (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
    QGlyphRun::rawFont();
    QGlyphRun::glyphIndexes();
    cVar4 = FUN_00229bf8(local_28);
    if (cVar4 != '\0') {
      if ((*(uint *)(local_28 + 8) & 0x7fffffff) == 0) {
        local_28 = QArrayData::allocate(4,8,0,2);
      }
      else {
        FUN_00278340((QRawFont *)&local_28,*(undefined4 *)(local_28 + 4),
                     *(uint *)(local_28 + 8) & 0x7fffffff,0);
      }
    }
    local_20 = (double)QRawFont::boundingRect((uint)aQStack_30);
    local_18 = param_2;
    local_10 = param_3;
    dStack_8 = param_4;
    FUN_00277e40((QRawFont *)&local_28);
    QRawFont::~QRawFont(aQStack_30);
    QGlyphRun::positions();
    cVar4 = FUN_00229bf8(local_28);
    if (cVar4 != '\0') {
      if ((*(uint *)(local_28 + 8) & 0x7fffffff) == 0) {
        local_28 = QArrayData::allocate(0x10,8,0,2);
      }
      else {
        FUN_0025d9ec((QRawFont *)&local_28,*(undefined4 *)(local_28 + 4),
                     *(uint *)(local_28 + 8) & 0x7fffffff,0);
      }
    }
    lVar1 = *(long *)(local_28 + 0x10) + lVar5 * 0x10;
    dVar12 = *(double *)(local_28 + lVar1) + local_20;
    dVar13 = *(double *)(local_28 + lVar1 + 8) + local_18;
    FUN_00280adc((QRawFont *)&local_28);
    param_3 = param_3 + dVar12;
    param_4 = param_4 + dVar13;
    dVar6 = param_4;
    if ((int)lVar5 == 0) {
      dVar9 = dVar12;
      dVar10 = dVar13;
    }
    else {
      if (dVar12 < dVar9) {
        dVar9 = dVar12;
      }
      if (dVar13 < dVar10) {
        dVar10 = dVar13;
      }
      if (param_3 < dVar11) {
        param_3 = dVar11;
      }
      if (param_4 < dVar8) {
        dVar6 = dVar8;
      }
    }
    dVar8 = dVar6;
    dVar11 = param_3;
  }
  QGlyphRun::rawFont();
  dVar6 = (double)QRawFont::ascent();
  local_18 = (param_5[1] - dVar6) + dVar10;
  local_20 = *param_5 + dVar9;
  local_10 = dVar11 - dVar9;
  dStack_8 = dVar8 - dVar10;
  QRawFont::~QRawFont((QRawFont *)&local_28);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = local_20;
  return auVar7;
}

