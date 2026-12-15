// 功能：功能未能确认；可见对 QFontMetrics::QFontMetrics、QGuiApplication::layoutDirection 的调用。
// rea decompile_all
// name: FUN_00394b90
// address: 0x394b90
// body: available
// range: 0x394b90-0x394cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPainterPath *
FUN_00394b90(QPainterPath *param_1,double param_2,double param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QFontMetrics aQStack_18 [8];
  double local_10;
  double dStack_8;
  
  QFontMetrics::QFontMetrics(aQStack_18,(QFont *)(param_4 + 0xe8));
  iVar1 = FUN_00394ad0(*(undefined4 *)(param_4 + 0xfc),aQStack_18);
  iVar2 = *(int *)(param_4 + 0xf8);
  if (iVar2 == 0) {
    iVar2 = QGuiApplication::layoutDirection();
    if (iVar2 != 0) goto LAB_00394c08;
  }
  else if (iVar2 == 1) {
    iVar2 = QGuiApplication::layoutDirection();
    if (iVar2 == 0) {
LAB_00394c08:
      iVar2 = QFontMetrics::width((QString *)aQStack_18,param_5);
      goto LAB_00394c48;
    }
  }
  else {
    if (iVar2 == 3) goto LAB_00394c08;
    if (iVar2 == 4) {
      iVar2 = QFontMetrics::width((QString *)aQStack_18,param_5);
      iVar2 = iVar2 / 2;
      goto LAB_00394c48;
    }
  }
  iVar2 = 0;
LAB_00394c48:
  QPainterPath::QPainterPath(param_1);
  iVar3 = QFontMetrics::ascent();
  dStack_8 = (double)iVar3 + (param_3 - (double)iVar1);
  local_10 = param_2 - (double)iVar2;
  QPainterPath::addText((QPointF *)param_1,(QFont *)&local_10,(QString *)(param_4 + 0xe8));
  QFontMetrics::~QFontMetrics(aQStack_18);
  return param_1;
}

