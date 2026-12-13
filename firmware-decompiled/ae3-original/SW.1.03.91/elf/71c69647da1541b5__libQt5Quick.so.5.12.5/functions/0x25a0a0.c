// 功能：功能未能确认；可见对 forwardsPointAt、backwardsPointAt 的调用。
// rea decompile_all
// name: QQuickPath::sequentialPointAt
// address: 0x25a0a0
// body: available
// range: 0x25a0a0-0x25a0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a0b4 to 0x203fb0 QQuickPath::backwardsPointAt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a0c4 to 0x2104e0 QQuickPath::forwardsPointAt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPath::sequentialPointAt(QPainterPath const&, double const&,
   QList<QQuickPath::AttributePoint> const&, QQuickCachedBezier&, double, double*) */

void QQuickPath::sequentialPointAt
               (QPainterPath *param_1,double *param_2,QList *param_3,QQuickCachedBezier *param_4,
               double param_5,double *param_6)

{
  if (param_4[0x60] == (QQuickCachedBezier)0x0) {
    if (param_5 <= 0.5) {
LAB_0025a0c4:
      forwardsPointAt(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
  }
  else if (*(double *)(param_4 + 0x58) <= param_5) goto LAB_0025a0c4;
  backwardsPointAt(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

