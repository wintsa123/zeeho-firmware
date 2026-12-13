// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_00115008
// address: 0x115008
// body: available
// range: 0x115008-0x1150c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115058 to 0x1147f0 FUN_001147f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115008(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (param_2 == 0) {
    if ((*(long *)(param_1 + 0x58) == 0) || (lVar1 = FUN_00116984(), lVar1 == 0)) {
      lVar1 = *(long *)(*(long *)(param_1 + 8) + 0x10);
      while( true ) {
        if (lVar1 == 0) {
          return 0;
        }
        if ((*(byte *)(*(long *)(lVar1 + 8) + 0x20) >> 6 & 1) != 0) break;
        lVar3 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
        if ((lVar3 != 0) && (lVar3 = QQuickItem::window(), lVar3 != 0)) goto LAB_00115024;
        lVar1 = *(long *)(*(long *)(lVar1 + 8) + 0x10);
      }
    }
    else {
      lVar1 = FUN_00116984(*(undefined8 *)(param_1 + 0x58));
    }
  }
  else {
LAB_00115024:
    lVar1 = QQuickItem::window();
  }
  uVar2 = FUN_001147f0(lVar1,param_3);
  return uVar2;
}

