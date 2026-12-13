// 功能：功能未能确认；可见对 QQuickItem::isEnabled、QQuickItem::isVisible 的调用。
// rea decompile_all
// name: FUN_0033f254
// address: 0x33f254
// body: available
// range: 0x33f254-0x33f35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33f294 to 0x215bb0 QQuickItem::childMouseEventFilter (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33f2d8 to 0x33f07c FUN_0033f07c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0033f254(QQuickItem *param_1,QEvent *param_2,long param_3)

{
  ushort uVar1;
  char cVar2;
  ulong uVar3;
  
  cVar2 = QQuickItem::isEnabled(param_1);
  if ((cVar2 != '\0') && (cVar2 = QQuickItem::isVisible(param_1), cVar2 != '\0')) {
    uVar1 = *(ushort *)(param_3 + 0x10);
    if (uVar1 == 5) {
LAB_0033f2c4:
      uVar3 = FUN_0033f07c(param_1,param_3);
      return uVar3;
    }
    if (uVar1 < 6) {
      if (uVar1 - 2 < 2) goto LAB_0033f2c4;
    }
    else if (0xc1 < uVar1) {
      if (uVar1 < 0xc4) {
        cVar2 = FUN_0033e3c4(param_1,param_3);
        if (cVar2 == '\0') {
          return 0;
        }
        FUN_0033e774(param_1,param_3);
        return (ulong)(byte)param_1[0x78];
      }
      if (uVar1 == 0xc4) {
        cVar2 = FUN_0033e3c4(param_1,param_3);
        if (cVar2 == '\0') {
          return 0;
        }
        FUN_0033e774(param_1,param_3);
        FUN_0033e278(param_1);
      }
    }
  }
  uVar3 = QQuickItem::childMouseEventFilter(param_1,param_2);
  return uVar3;
}

