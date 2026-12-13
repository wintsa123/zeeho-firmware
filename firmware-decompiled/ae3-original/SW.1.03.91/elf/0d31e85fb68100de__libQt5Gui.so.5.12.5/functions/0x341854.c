// 功能：功能未能确认；可见将 0 写入 param_4 偏移 8 处的操作。
// rea decompile_all
// name: qt_find_ellipse_coords
// address: 0x341854
// body: available
// range: 0x341854-0x3419c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_find_ellipse_coords(QRectF const&, double, double, QPointF*, QPointF*) */

void qt_find_ellipse_coords
               (QRectF *param_1,double param_2,double param_3,QPointF *param_4,QPointF *param_5)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_20 [2];
  QPointF *local_10 [2];
  
  cVar1 = FUN_0034674c();
  if (cVar1 == '\0') {
    dVar8 = *(double *)(param_1 + 0x10);
    dVar9 = *(double *)(param_1 + 0x18);
    local_20[0] = param_2;
    local_10[0] = param_4;
    local_10[1] = param_5;
    lVar2 = 0;
    local_20[1] = param_2 + param_3;
    do {
      pdVar4 = *(double **)((long)local_10 + lVar2);
      if (pdVar4 != (double *)0x0) {
        dVar5 = (*(double *)((long)local_20 + lVar2) -
                (double)((int)(*(double *)((long)local_20 + lVar2) / 360.0) * 0x168)) / 90.0;
        uVar3 = (uint)dVar5;
        dVar5 = (double)FUN_00365198((dVar5 - (double)(int)uVar3) * 90.0);
        if ((uVar3 & 1) != 0) {
          dVar5 = 1.0 - dVar5;
        }
        dVar7 = 1.0 - dVar5;
        dVar6 = dVar5 * 3.0 * dVar7 * dVar7;
        dVar10 = dVar7 * 3.0 * dVar5 * dVar5;
        dVar7 = dVar6 + dVar7 * dVar7 * dVar7 + dVar10 * 0.5522847498;
        dVar5 = dVar10 + dVar5 * dVar5 * dVar5 + dVar6 * 0.5522847498;
        if (uVar3 - 1 < 2) {
          dVar7 = -dVar7;
        }
        if (uVar3 < 2) {
          dVar5 = -dVar5;
        }
        dVar10 = (double)FUN_0021c228(param_1);
        *pdVar4 = dVar10 + dVar7 * dVar8 * 0.5;
        pdVar4[1] = dVar6 + dVar5 * dVar9 * 0.5;
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x10);
  }
  else {
    if (param_4 != (QPointF *)0x0) {
      *(undefined8 *)param_4 = 0;
      *(undefined8 *)(param_4 + 8) = 0;
    }
    if (param_5 != (QPointF *)0x0) {
      *(undefined8 *)param_5 = 0;
      *(undefined8 *)(param_5 + 8) = 0;
    }
  }
  return;
}

