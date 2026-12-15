// 功能：功能未能确认；可见对 QRegion::QRegion、QHighDpiScaling::scaleAndOrigin 的调用。
// rea decompile_all
// name: FUN_001fa4c4
// address: 0x1fa4c4
// body: available
// range: 0x1fa4c4-0x1fa5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QRegion * FUN_001fa4c4(QRegion *param_1,QRegion *param_2,QWindow *param_3)

{
  double dVar1;
  int *piVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  undefined1 *local_18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (QHighDpiScaling::m_active == '\0') {
    QRegion::QRegion(param_1,param_2);
  }
  else {
    dVar1 = (double)QHighDpiScaling::scaleAndOrigin(param_3,(QPoint *)0x0);
    QRegion::QRegion((QRegion *)&local_18);
    piVar2 = (int *)QRegion::begin(param_2);
    piVar3 = (int *)QRegion::end(param_2);
    for (; piVar3 != piVar2; piVar2 = piVar2 + 4) {
      dVar5 = (double)*piVar2 / dVar1;
      dVar4 = (double)piVar2[1] / dVar1;
      local_10 = (int)dVar5;
      local_c = (int)dVar4;
      local_8 = (int)(((double)((piVar2[2] - *piVar2) + 1) / dVar1 + dVar5) - 1.0);
      local_4 = (int)(((double)((piVar2[3] - piVar2[1]) + 1) / dVar1 + dVar4) - 1.0);
      QRegion::operator+=((QRegion *)&local_18,(QRect *)&local_10);
    }
    *(undefined1 **)param_1 = local_18;
    local_18 = QRegion::shared_empty;
    QRegion::~QRegion((QRegion *)&local_18);
  }
  return param_1;
}

