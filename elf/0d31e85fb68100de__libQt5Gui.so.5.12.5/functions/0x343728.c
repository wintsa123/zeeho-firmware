// 功能：功能未能确认；可见对 elementCount、elementAt 的调用。
// rea decompile_all
// name: QPainterPath::intersects
// address: 0x343728
// body: available
// range: 0x343728-0x3438b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::intersects(QRectF const&) const */

char QPainterPath::intersects(QRectF *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QPointF *in_x1;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double in_d1;
  double dVar8;
  double in_d2;
  double in_d3;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar2 = elementCount((QPainterPath *)param_1);
  if (iVar2 == 1) {
    elementAt((QPainterPath *)param_1,0);
    cVar1 = QRectF::contains(in_x1);
    if (cVar1 != '\0') {
      return cVar1;
    }
  }
  cVar1 = isEmpty((QPainterPath *)param_1);
  if (cVar1 == '\0') {
    dVar5 = (double)controlPointRect((QPainterPath *)param_1);
    dVar8 = in_d1;
    dVar7 = in_d2;
    dVar9 = in_d3;
    dVar6 = (double)QRectF::normalized();
    dVar10 = dVar5;
    if (dVar5 <= dVar6) {
      dVar10 = dVar6;
    }
    dVar11 = dVar5 + in_d2;
    if (dVar6 + dVar7 < dVar5 + in_d2) {
      dVar11 = dVar6 + dVar7;
    }
    if (dVar10 <= dVar11) {
      dVar7 = in_d1;
      if (in_d1 <= dVar8) {
        dVar7 = dVar8;
      }
      dVar10 = in_d1 + in_d3;
      if (dVar8 + dVar9 < in_d1 + in_d3) {
        dVar10 = dVar8 + dVar9;
      }
      if (dVar7 <= dVar10) {
        cVar1 = FUN_00341db8(param_1);
        if (cVar1 == '\0') {
          FUN_0021c228();
          cVar1 = contains((QPointF *)param_1);
          if (cVar1 == '\0') {
            lVar4 = *(long *)param_1;
            iVar2 = 0;
            while( true ) {
              if (*(int *)(*(long *)(lVar4 + 8) + 4) <= iVar2) {
                return '\0';
              }
              lVar3 = FUN_00346930((long *)(lVar4 + 8),iVar2);
              if ((*(int *)(lVar3 + 0x10) == 0) && (cVar1 = QRectF::contains(in_x1), cVar1 != '\0'))
              break;
              iVar2 = iVar2 + 1;
            }
            return cVar1;
          }
        }
        return '\x01';
      }
    }
  }
  return '\0';
}

