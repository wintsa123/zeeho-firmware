// 功能：功能未能确认；可见对 QQuickItem::setVisible、SUB81 的调用。
// rea decompile_all
// name: FUN_00112688
// address: 0x112688
// body: available
// range: 0x112688-0x11276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112688(long *param_1,int param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar5 = param_1[1];
  if (*(int *)(lVar5 + 0x154) != param_2) {
    lVar2 = (**(code **)(*param_1 + 0x188))(param_1,*(int *)(lVar5 + 0x154));
    lVar3 = (**(code **)(*param_1 + 0x188))(param_1,param_2);
    *(int *)(lVar5 + 0x154) = param_2;
    *(undefined1 *)(lVar5 + 0x158) = 1;
    if (lVar2 != 0) {
      QQuickItem::setVisible(SUB81(lVar2,0));
    }
    if (lVar3 != 0) {
      QQuickItem::setVisible(SUB81(lVar3,0));
    }
    cVar1 = QQuickItem::isComponentComplete();
    if (cVar1 != '\0') {
      pcVar4 = *(code **)(*param_1 + 0x198);
      uVar6 = QQuickItem::width();
      uStack_8 = QQuickItem::height();
      local_10 = uVar6;
      (*pcVar4)(param_1,&local_10);
      FUN_00112568(param_1);
    }
  }
  return;
}

