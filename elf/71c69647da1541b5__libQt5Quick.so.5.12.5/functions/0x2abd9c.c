// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: FUN_002abd9c
// address: 0x2abd9c
// body: available
// range: 0x2abd9c-0x2abf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002abd9c(long param_1)

{
  char cVar1;
  QQuickItem *pQVar2;
  QQuickItem *this;
  undefined8 extraout_x1;
  QQuickItem *this_00;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_18 [8];
  double local_10;
  double dStack_8;
  
  if (((*(long *)(param_1 + 200) == 0) || (*(long *)(param_1 + 0xc0) != 0)) ||
     (-1 < *(char *)(param_1 + 0x10f))) {
    return;
  }
  if ('\x01' < *(char *)(param_1 + 0x111)) {
    QtQml::qmlWarning(*(QObject **)(param_1 + 0xb8));
    FUN_002ae73c(auStack_18,"Possible anchor loop detected on centerIn.",0,0xffffffff);
    FUN_00229ea8((QQmlInfo *)&local_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
    return;
  }
  *(char *)(param_1 + 0x111) = *(char *)(param_1 + 0x111) + '\x01';
  cVar1 = QQuickAnchors::mirrored(*(QQuickAnchors **)(param_1 + 8));
  lVar3 = *(long *)(param_1 + 0xb8);
  this = *(QQuickItem **)(param_1 + 200);
  pQVar2 = *(QQuickItem **)(*(long *)(lVar3 + 8) + 0xd0);
  dVar7 = -*(double *)(param_1 + 0xa8);
  if (cVar1 == '\0') {
    dVar7 = *(double *)(param_1 + 0xa8);
  }
  if (this == pQVar2) {
    dVar4 = (double)FUN_002ab430(this);
    dVar5 = (double)FUN_002ab430(lVar3);
    dVar4 = dVar4 - dVar5;
    dVar5 = (double)FUN_002ab46c(extraout_x1);
    dVar6 = (double)FUN_002ab46c(lVar3);
    dStack_8 = (dVar5 - dVar6) + *(double *)(param_1 + 0xa0);
  }
  else {
    if (*(QQuickItem **)(*(long *)(this + 8) + 0xd0) != pQVar2) goto LAB_002abe58;
    dVar5 = (double)QQuickItem::x(this);
    dVar6 = (double)FUN_002ab430(*(undefined8 *)(param_1 + 200));
    dVar4 = (double)FUN_002ab430(*(undefined8 *)(param_1 + 0xb8));
    dVar4 = (dVar5 + dVar6) - dVar4;
    dVar5 = (double)QQuickItem::y(this_00);
    dVar6 = (double)FUN_002ab46c(*(undefined8 *)(param_1 + 200));
    dVar5 = dVar5 + dVar6;
    dVar6 = (double)FUN_002ab46c(*(undefined8 *)(param_1 + 0xb8));
    dStack_8 = (dVar5 - dVar6) + *(double *)(param_1 + 0xa0);
  }
  local_10 = dVar4 + dVar7;
  FUN_002abd60(param_1,&local_10);
LAB_002abe58:
  *(char *)(param_1 + 0x111) = *(char *)(param_1 + 0x111) + -1;
  return;
}

