// 功能：功能未能确认；可见对 QRawFont::isValid、QRawFont::boundingRect 的调用。
// rea decompile_all
// name: QGlyphRun::boundingRect
// address: 0x2cd0b0
// body: available
// range: 0x2cd0b0-0x2cd1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGlyphRun::boundingRect() const */

undefined1  [16] QGlyphRun::boundingRect(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long *in_x0;
  long lVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double in_d1;
  double in_d2;
  double in_d3;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_20;
  
  lVar4 = *in_x0;
  if (((0.0 < *(double *)(lVar4 + 0x30)) && (0.0 < *(double *)(lVar4 + 0x38))) ||
     (cVar3 = QRawFont::isValid((QRawFont *)(lVar4 + 0x18)), cVar3 == '\0')) {
    local_20 = *(double *)(*in_x0 + 0x20);
  }
  else {
    dVar7 = 0.0;
    lVar4 = 0;
    iVar1 = *(int *)(*in_x0 + 0x50);
    iVar2 = *(int *)(*in_x0 + 0x60);
    dVar9 = 0.0;
    dVar11 = 0.0;
    local_20 = 0.0;
    if (iVar1 < iVar2) {
      iVar2 = iVar1;
    }
    for (; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
      dVar5 = (double)QRawFont::boundingRect((int)*in_x0 + 0x18);
      dVar5 = *(double *)(*(long *)(*in_x0 + 0x58) + lVar4 * 0x10) + dVar5;
      in_d1 = *(double *)(*(long *)(*in_x0 + 0x58) + lVar4 * 0x10 + 8) + in_d1;
      in_d2 = in_d2 + dVar5;
      in_d3 = in_d3 + in_d1;
      dVar8 = in_d3;
      dVar10 = in_d2;
      if ((int)lVar4 != 0) {
        if (dVar5 < local_20) {
          local_20 = dVar5;
        }
        dVar5 = local_20;
        if (in_d1 < dVar11) {
          dVar11 = in_d1;
        }
        in_d1 = dVar11;
        if (in_d2 < dVar9) {
          dVar10 = dVar9;
        }
        if (in_d3 < dVar7) {
          dVar8 = dVar7;
        }
      }
      dVar7 = dVar8;
      dVar9 = dVar10;
      dVar11 = in_d1;
      local_20 = dVar5;
    }
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = local_20;
  return auVar6;
}

