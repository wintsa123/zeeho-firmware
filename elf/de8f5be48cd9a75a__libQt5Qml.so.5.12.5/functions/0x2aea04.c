// 功能：功能未能确认；可见对 QMapNodeBase::nextNode、QMutex 的调用。
// rea decompile_all
// name: FUN_002aea04
// address: 0x2aea04
// body: available
// range: 0x2aea04-0x2aeaef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2aeadc to 0x2af12c FUN_002af12c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002aea04(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  
  lVar2 = FUN_002af110(param_1 + 1);
  lVar4 = param_1[1];
  while (lVar4 + 8 != lVar2) {
    for (puVar3 = *(undefined8 **)(*(long *)(lVar2 + 0x20) + 8); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)puVar3[2]) {
      if (-1 < *(char *)((long)puVar3 + 0xb)) {
        *puVar3 = 0;
      }
    }
    lVar2 = QMapNodeBase::nextNode();
  }
  lVar2 = FUN_002af110(param_1 + 1);
  lVar4 = param_1[1];
  while (lVar4 + 8 != lVar2) {
    pvVar5 = *(void **)(lVar2 + 0x20);
    if (pvVar5 != (void *)0x0) {
      FUN_002ae96c(pvVar5);
      operator_delete(pvVar5);
    }
    lVar2 = QMapNodeBase::nextNode();
  }
  QMutex::~QMutex((QMutex *)(param_1 + 2));
  cVar1 = FUN_001b88e8(param_1[1]);
  if (cVar1 == '\0') {
    FUN_002af15c(param_1[1]);
  }
  cVar1 = FUN_001b88e8(*param_1);
  if (cVar1 == '\0') {
    FUN_002af12c(*param_1);
    return;
  }
  return;
}

