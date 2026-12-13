// 功能：功能未能确认；可见对 status、QObject::deleteLater 的调用。
// rea decompile_all
// name: QQmlIncubator::clear
// address: 0x2d202c
// body: available
// range: 0x2d202c-0x2d216b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlIncubator::clear() */

void __thiscall QQmlIncubator::clear(QQmlIncubator *this)

{
  int iVar1;
  long lVar2;
  QQmlEnginePrivate *this_00;
  undefined8 *local_20;
  undefined8 local_18;
  long local_10;
  undefined1 local_8 [8];
  
  local_10 = *(long *)(this + 8);
  local_8[0] = 0;
  if (*(undefined1 **)(local_10 + 200) != (undefined1 *)0x0) {
    **(undefined1 **)(local_10 + 200) = 1;
  }
  *(undefined1 **)(local_10 + 200) = local_8;
  iVar1 = status(this);
  if (iVar1 != 0) {
    this_00 = *(QQmlEnginePrivate **)(*(long *)(this + 8) + 0x78);
    if (iVar1 == 2) {
      lVar2 = FUN_001c2f98(*(long *)(this + 8) + 0x50);
      if (lVar2 != 0) {
        FUN_001c2f98(*(long *)(this + 8) + 0x50);
        QObject::deleteLater();
      }
      FUN_002ce134(*(long *)(this + 8) + 0x50,0);
    }
    FUN_002d216c(*(undefined8 *)(this + 8));
    local_18 = *(undefined8 *)(*(long *)(this + 8) + 0x40);
    *(undefined8 **)(*(long *)(this + 8) + 0x40) = &QListData::shared_null;
    local_20 = &QListData::shared_null;
    FUN_002094b4((QQmlError *)&local_18);
    FUN_002094b4(&local_20);
    lVar2 = *(long *)(this + 8);
    *(undefined4 *)(lVar2 + 0x48) = 0;
    FUN_002ce134(lVar2 + 0x50,0);
    if ((iVar1 == 2) &&
       (iVar1 = *(int *)(this_00 + 0xa8), *(int *)(this_00 + 0xa8) = iVar1 + -1, iVar1 + -1 == 0)) {
      while (*(long *)(this_00 + 0xa0) != 0) {
        FUN_002d2cd8((QQmlError *)&local_18);
        QQmlEnginePrivate::warning(this_00,(QQmlError *)&local_18);
        QQmlError::~QQmlError((QQmlError *)&local_18);
      }
    }
    FUN_002d1ecc(*(undefined8 *)(this + 8),0);
  }
  FUN_002d2d24(&local_10);
  return;
}

