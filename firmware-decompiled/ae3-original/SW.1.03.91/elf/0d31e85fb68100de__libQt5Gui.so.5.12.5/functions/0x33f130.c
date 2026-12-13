// 功能：QPainter：绘制 GlyphRun。
// rea decompile_all
// name: QPainter::drawGlyphRun
// address: 0x33f130
// body: available
// range: 0x33f130-0x33f373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawGlyphRun(QPointF const&, QGlyphRun const&) */

void __thiscall QPainter::drawGlyphRun(QPainter *this,QPointF *param_1,QGlyphRun *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  double *pdVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double dVar15;
  undefined8 *local_480;
  double local_478;
  double local_470;
  QTransform aQStack_468 [88];
  uint local_410 [2];
  undefined8 *local_408;
  undefined8 local_400;
  char *local_3f8;
  
  lVar11 = *(long *)this;
  if (*(long *)(lVar11 + 0xa8) == 0) {
    local_410[0] = 2;
    local_410[1] = 0;
    local_408 = (undefined8 *)0x0;
    local_400 = 0;
    local_3f8 = "default";
    QMessageLogger::warning((char *)local_410,"QPainter::drawGlyphRun: Painter not active");
  }
  else {
    QGlyphRun::rawFont();
    cVar3 = QRawFont::isValid((QRawFont *)&local_480);
    if (cVar3 != '\0') {
      lVar9 = *(long *)param_2;
      uVar14 = *(undefined8 *)(lVar9 + 0x48);
      pdVar12 = *(double **)(lVar9 + 0x58);
      uVar1 = *(uint *)(lVar9 + 0x60);
      if ((int)*(uint *)(lVar9 + 0x50) < (int)*(uint *)(lVar9 + 0x60)) {
        uVar1 = *(uint *)(lVar9 + 0x50);
      }
      if ((int)uVar1 < 0x81) {
        local_408 = &local_400;
        local_410[1] = uVar1;
        local_410[0] = 0x80;
      }
      else {
        local_410[1] = uVar1;
        local_408 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
        local_410[0] = uVar1;
      }
      plVar10 = *(long **)(lVar11 + 0xb8);
      if (plVar10 == (long *)0x0) {
        iVar5 = (**(code **)(**(long **)(lVar11 + 0xa8) + 0xa8))();
        if (iVar5 == 3) {
          bVar4 = 0;
        }
        else {
          bVar4 = QTransform::isAffine();
          bVar4 = bVar4 ^ 1;
        }
      }
      else {
        bVar4 = (**(code **)(*plVar10 + 400))(plVar10,*local_480,*(long *)(lVar11 + 0x10) + 0xd0);
      }
      for (lVar9 = 0; puVar2 = local_408, (int)lVar9 < (int)uVar1; lVar9 = lVar9 + 1) {
        local_470 = *(double *)(param_1 + 8) + pdVar12[1];
        dVar15 = *(double *)param_1 + *pdVar12;
        local_478 = dVar15;
        if (bVar4 != 0) {
          QPaintEngineState::transform();
          local_478 = (double)QTransform::map(aQStack_468,(QPointF *)&local_478);
          local_470 = dVar15;
        }
        pdVar12 = pdVar12 + 2;
        *(int *)(local_408 + lVar9) = (int)(local_478 * 64.0);
        *(int *)((long)local_408 + lVar9 * 8 + 4) = (int)(local_470 * 64.0);
      }
      uVar13 = *local_480;
      uVar6 = QGlyphRun::overline(param_2);
      uVar7 = QGlyphRun::underline(param_2);
      uVar8 = QGlyphRun::strikeOut(param_2);
      FUN_0033ece0(lVar11,uVar14,puVar2,(ulong)uVar1,uVar13,uVar6,uVar7,uVar8);
      if (local_408 != &local_400) {
        free(local_408);
      }
    }
    QRawFont::~QRawFont((QRawFont *)&local_480);
  }
  return;
}

