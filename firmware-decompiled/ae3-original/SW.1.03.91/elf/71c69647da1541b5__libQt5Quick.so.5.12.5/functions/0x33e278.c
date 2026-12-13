// 功能：功能未能确认；可见对 QQuickItem::setKeepMouseGrab、QQuickItem::setKeepTouchGrab 的调用。
// rea decompile_all
// name: FUN_0033e278
// address: 0x33e278
// body: available
// range: 0x33e278-0x33e3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033e278(QQuickItem *param_1)

{
  QQuickItem *pQVar1;
  long *plVar2;
  long lVar3;
  undefined8 *local_10;
  undefined8 *local_8;
  
  param_1[0x78] = (QQuickItem)0x0;
  QQuickItem::setKeepMouseGrab(param_1,false);
  QQuickItem::setKeepTouchGrab(param_1,false);
  QQuickItem::ungrabTouchPoints(param_1);
  if (*(int *)(*(long *)(param_1 + 0x28) + 4) != 0) {
    pQVar1 = param_1 + 0x28;
    local_8 = (undefined8 *)FUN_0033f974(pQVar1);
    lVar3 = *(long *)(param_1 + 0x28);
    while ((undefined8 *)(lVar3 + 8) != local_8) {
      FUN_0033d628(local_8[4],0);
      FUN_0033f990(&local_8);
    }
    FUN_0033fcd0(&local_8,pQVar1);
    FUN_0033d154(param_1,&local_8);
    FUN_0022a1a8(&local_8);
    FUN_0033e0b0(param_1);
    local_8 = (undefined8 *)FUN_0033f974(pQVar1);
    lVar3 = *(long *)(param_1 + 0x28);
    while ((undefined8 *)(lVar3 + 8) != local_8) {
      plVar2 = (long *)local_8[4];
      if ((char)plVar2[0xe] == '\0') {
        (**(code **)(*plVar2 + 0x20))();
      }
      else {
        *(undefined1 *)((long)plVar2 + 0x71) = 0;
      }
      FUN_0033f990(&local_8);
    }
    local_8 = *(undefined8 **)(param_1 + 0x28);
    *(undefined8 **)(param_1 + 0x28) = &QMapDataBase::shared_null;
    local_10 = &QMapDataBase::shared_null;
    FUN_0033fa54(&local_8);
    FUN_0033fa54(&local_10);
    local_8 = &QListData::shared_null;
    FUN_0033d1b4(param_1,&local_8);
    FUN_0022a1a8(&local_8);
  }
  return;
}

