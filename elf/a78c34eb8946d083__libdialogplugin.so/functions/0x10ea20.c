// 功能：功能未能确认；可见对 QQuickItem::setX、QObject::sender 的调用。
// rea decompile_all
// name: FUN_0010ea20
// address: 0x10ea20
// body: available
// range: 0x10ea20-0x10eb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ea20(long *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined1 *)((long)param_1 + 0x4c) = 1;
  iVar1 = *(int *)((long)param_1 + 0x3c);
  *(int *)((long)param_1 + 0x3c) = param_2;
  *(int *)((long)param_1 + 0x44) = (param_2 - iVar1) + *(int *)((long)param_1 + 0x44);
  lVar3 = (**(code **)(*param_1 + 0x90))();
  if (lVar3 == 0) {
    if (param_1[5] == 0) {
      if (param_1[4] != 0) {
        QQuickItem::setX((double)param_2);
      }
    }
    else {
      lVar3 = QObject::sender();
      if (param_1[5] != lVar3) {
        QWindow::setX((int)param_1[5]);
      }
    }
  }
  lVar3 = FUN_0010e590();
  cVar2 = FUN_00110524(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_0010e590();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    FUN_001102f4(aQStack_28,param_2);
    QDebug::~QDebug(aQStack_28);
  }
  FUN_0011822c(param_1);
  return;
}

