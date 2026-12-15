// 功能：QQuickShapePath：设置 DashPattern。
// rea decompile_all
// name: QQuickShapePath::setDashPattern
// address: 0x1140d4
// body: available
// range: 0x1140d4-0x11419b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShapePath::setDashPattern(QVector<double> const&) */

void __thiscall QQuickShapePath::setDashPattern(QQuickShapePath *this,QVector *param_1)

{
  long lVar1;
  double *pdVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  lVar7 = *(long *)(this + 8);
  lVar6 = *(long *)param_1;
  lVar4 = *(long *)(lVar7 + 0x180);
  if (lVar4 != lVar6) {
    if (*(int *)(lVar4 + 4) == *(int *)(lVar6 + 4)) {
      lVar1 = lVar4 + *(long *)(lVar4 + 0x10);
      lVar5 = 0;
      do {
        if (lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8 == lVar1 + lVar5) {
          return;
        }
        pdVar2 = (double *)(lVar1 + lVar5);
        lVar5 = lVar5 + 8;
      } while (*pdVar2 == *(double *)(lVar6 + lVar5 + *(long *)(lVar6 + 0x10) + -8));
    }
    FUN_001165ec(&local_8);
    uVar3 = *(undefined8 *)(lVar7 + 0x180);
    *(undefined8 *)(lVar7 + 0x180) = local_8;
    local_8 = uVar3;
    FUN_00116548(&local_8);
    *(uint *)(lVar7 + 0x134) = *(uint *)(lVar7 + 0x134) | 0x40;
    dashPatternChanged(this);
    shapePathChanged(this);
  }
  return;
}

