// 功能：功能未能确认；可见对 QQuickFlickable::contentX、QQuickFlickable::contentY 的调用。
// rea decompile_all
// name: FUN_003699c0
// address: 0x3699c0
// body: available
// range: 0x3699c0-0x369ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x369a80 to 0x205fb0 <EXTERNAL>::QQmlTableInstanceModel::setDelegate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003699c0(long param_1)

{
  long lVar1;
  long lVar2;
  QQmlComponent *pQVar3;
  QQuickFlickable *this;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  this = *(QQuickFlickable **)(param_1 + 8);
  uVar5 = QQuickFlickable::contentX(this);
  uVar6 = QQuickFlickable::contentY(this);
  uVar7 = QQuickItem::width((QQuickItem *)this);
  uVar8 = QQuickItem::height((QQuickItem *)this);
  *(undefined8 *)(param_1 + 0x5d8) = uVar5;
  *(undefined8 *)(param_1 + 0x5e0) = uVar6;
  *(undefined8 *)(param_1 + 0x5e8) = uVar7;
  *(undefined8 *)(param_1 + 0x5f0) = uVar8;
  if (*(char *)(param_1 + 0x668) != '\0') {
    *(undefined4 *)(param_1 + 0x600) = 0;
    *(undefined4 *)(param_1 + 0x604) = *(undefined4 *)(param_1 + 0x608);
    *(undefined4 *)(param_1 + 0x608) = 0;
    *(undefined1 *)(param_1 + 0x668) = 0;
  }
  lVar1 = param_1 + 0x550;
  FUN_00369830(param_1);
  lVar2 = FUN_002375c8(lVar1);
  if (lVar2 != 0) {
    lVar4 = *(long *)(param_1 + 0x580);
    FUN_002375c8(lVar1);
    lVar2 = QQmlTableInstanceModel::delegate();
    if (lVar4 == lVar2) {
      return;
    }
  }
  lVar2 = FUN_002375c8(lVar1);
  if (lVar2 == 0) {
    FUN_00365170(param_1);
  }
  pQVar3 = (QQmlComponent *)FUN_002375c8(lVar1);
  QQmlTableInstanceModel::setDelegate(pQVar3);
  return;
}

