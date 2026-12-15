// 功能：功能未能确认；可见对 QCursor、QObject 的调用。
// rea decompile_all
// name: FUN_0031e990
// address: 0x31e990
// body: available
// range: 0x31e990-0x31ea4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31ea4c to 0x2050a0 QQuickItemPrivate::~QQuickItemPrivate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031e990(QQuickItemPrivate *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  QCursor *this;
  
  *(undefined ***)param_1 = &PTR_FUN_00437d50;
  if (*(long **)(param_1 + 0x150) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x150) + 0x20))();
  }
  this = *(QCursor **)(param_1 + 0x1c0);
  if (this != (QCursor *)0x0) {
    QCursor::~QCursor(this);
    operator_delete(this);
  }
  *(undefined ***)(param_1 + 0x200) = &PTR_LAB_00442120;
  QObject::~QObject((QObject *)(param_1 + 0x200));
  *(undefined ***)(param_1 + 0x1c8) = &PTR_metaObject_004420b0;
  QObject::~QObject((QObject *)(param_1 + 0x1c8));
  if (*(int *)(param_1 + 0x1bc) != 0) {
    QBasicTimer::stop();
  }
  piVar4 = *(int **)(param_1 + 0x158);
  if (piVar4 != (int *)0x0) {
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (*(void **)(param_1 + 0x158) != (void *)0x0)) {
      operator_delete(*(void **)(param_1 + 0x158));
    }
  }
  QQuickItemPrivate::~QQuickItemPrivate(param_1);
  return;
}

