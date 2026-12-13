// 功能：功能未能确认；可见对 QGuiApplication::topLevelWindows、QWindow::type 的调用。
// rea decompile_all
// name: FUN_001f5574
// address: 0x1f5574
// body: available
// range: 0x1f5574-0x1f567b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001f5574(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  QWindow *this;
  Data *local_8;
  
  lVar7 = 0;
  *param_1 = &QListData::shared_null;
  QGuiApplication::topLevelWindows((QGuiApplication *)&QListData::shared_null);
  while( true ) {
    if (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 8) <= (int)lVar7) break;
    this = *(QWindow **)(local_8 + (lVar7 + *(int *)(local_8 + 8)) * 8 + 0x10);
    iVar2 = QWindow::type(this);
    if ((((iVar2 != 9) && (iVar2 = QWindow::type(this), iVar2 != 0x11)) &&
        (plVar3 = (long *)(**(code **)(*(long *)this + 0x78))(this), plVar3 != (long *)0x0)) &&
       (lVar4 = (**(code **)(*plVar3 + 0x18))(), lVar4 != 0)) {
      uVar5 = (**(code **)(*plVar3 + 0x18))(plVar3);
      if (*(uint *)*param_1 < 2) {
        puVar6 = (undefined8 *)QListData::append();
      }
      else {
        puVar6 = (undefined8 *)FUN_001f5868(param_1,0x7fffffff,1);
      }
      *puVar6 = uVar5;
    }
    lVar7 = lVar7 + 1;
  }
  cVar1 = FUN_001f3758();
  if (cVar1 == '\0') {
    QListData::dispose(local_8);
  }
  return param_1;
}

