// 功能：功能未能确认；可见对 QQmlIncubator::clear、QtQml::qmlContext 的调用。
// rea decompile_all
// name: FUN_0032a984
// address: 0x32a984
// body: available
// range: 0x32a984-0x32aa7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32a9cc to 0x329bc4 FUN_00329bc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a984(long param_1,byte param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar3 + 0x1a8);
  if ((bVar1 >> 1 & 1) == param_2) {
    return;
  }
  *(byte *)(lVar3 + 0x1a8) = bVar1 & 0xfc | bVar1 & 1 | (param_2 & 1) << 1;
  if (param_2 == 0) {
    if (*(long *)(lVar3 + 400) != 0) {
      QQmlIncubator::clear();
      if (*(long **)(lVar3 + 0x188) != (long *)0x0) {
        (**(code **)(**(long **)(lVar3 + 0x188) + 0x20))();
      }
      *(undefined8 *)(lVar3 + 0x188) = 0;
    }
    lVar2 = QtQml::qmlContext(*(QObject **)(lVar3 + 0x158));
    if (lVar2 != 0) {
      QQmlContextData::clearContextRecursively();
    }
    if (*(long *)(lVar3 + 0x150) != 0) {
      QQuickItemPrivate::removeItemChangeListener
                (*(QQuickItemPrivate **)(*(long *)(lVar3 + 0x150) + 8),lVar3 + 0x140,0x301);
      QQuickItem::setParentItem(*(QQuickItem **)(lVar3 + 0x150),(QQuickItem *)0x0);
      QQuickItem::setVisible(SUB81(*(undefined8 *)(lVar3 + 0x150),0));
      *(undefined8 *)(lVar3 + 0x150) = 0;
    }
    if (*(long *)(lVar3 + 0x158) != 0) {
      QObject::deleteLater();
      *(undefined8 *)(lVar3 + 0x158) = 0;
      FUN_00329bb0(param_1);
    }
    FUN_00329c00(param_1);
  }
  else if ((bVar1 >> 2 & 1) == 0) {
    FUN_0032a680();
  }
  else {
    FUN_0032a8a0();
  }
  FUN_00329bc4(param_1);
  return;
}

