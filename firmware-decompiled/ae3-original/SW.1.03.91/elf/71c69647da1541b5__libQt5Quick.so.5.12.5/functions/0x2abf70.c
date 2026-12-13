// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: FUN_002abf70
// address: 0x2abf70
// body: available
// range: 0x2abf70-0x2ac0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002abf70(long param_1)

{
  double *pdVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_18 [8];
  double local_10;
  double dStack_8;
  
  if ((*(long *)(param_1 + 0xc0) == 0) || (-1 < *(char *)(param_1 + 0x10f))) {
    return;
  }
  if ('\x01' < *(char *)(param_1 + 0x110)) {
    QtQml::qmlWarning(*(QObject **)(param_1 + 0xb8));
    FUN_002ae73c(auStack_18,"Possible anchor loop detected on fill.",0,0xffffffff);
    FUN_00229ea8((QQmlInfo *)&local_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
    return;
  }
  *(char *)(param_1 + 0x110) = *(char *)(param_1 + 0x110) + '\x01';
  cVar2 = QQuickAnchors::mirrored(*(QQuickAnchors **)(param_1 + 8));
  pdVar1 = (double *)(param_1 + 0x78);
  if (cVar2 != '\0') {
    pdVar1 = (double *)(param_1 + 0x80);
  }
  local_10 = *pdVar1;
  dStack_8 = *(double *)(param_1 + 0x88);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0xb8) + 8) + 0xd0);
  if (*(long *)(param_1 + 0xc0) != lVar4) {
    lVar3 = *(long *)(*(long *)(param_1 + 0xc0) + 8);
    if (lVar4 != *(long *)(lVar3 + 0xd0)) goto LAB_002abfe4;
    local_10 = local_10 + *(double *)(lVar3 + 0xf0);
    dStack_8 = dStack_8 + *(double *)(lVar3 + 0xf8);
  }
  FUN_002abd60(param_1,(QQmlInfo *)&local_10);
LAB_002abfe4:
  lVar4 = *(long *)(*(long *)(param_1 + 0xc0) + 8);
  local_10 = (*(double *)(lVar4 + 0x100) - *(double *)(param_1 + 0x78)) -
             *(double *)(param_1 + 0x80);
  dStack_8 = (*(double *)(lVar4 + 0x108) - *(double *)(param_1 + 0x88)) -
             *(double *)(param_1 + 0x90);
  FUN_002abf34(param_1,(QQmlInfo *)&local_10);
  *(char *)(param_1 + 0x110) = *(char *)(param_1 + 0x110) + -1;
  return;
}

