// 功能：QQuickTextInputPrivate：移除 SelectedText。
// rea decompile_all
// name: QQuickTextInputPrivate::removeSelectedText
// address: 0x3075b8
// body: available
// range: 0x3075b8-0x307833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::removeSelectedText() */

void __thiscall QQuickTextInputPrivate::removeSelectedText(QQuickTextInputPrivate *this)

{
  QQuickTextInputPrivate *pQVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  Command local_10 [2];
  undefined2 local_e;
  int local_c;
  undefined8 local_8;
  
  if ((*(int *)(this + 0x280) <= *(int *)(this + 0x27c)) ||
     (*(int *)(*(long *)(this + 0x1c0) + 4) < *(int *)(this + 0x280))) {
    return;
  }
  pQVar1 = this + 0x1c0;
  QBasicTimer::stop();
  iVar5 = *(int *)(this + 0x264);
  iVar4 = *(int *)(this + 0x280);
  if ((iVar5 < *(int *)(this + 0x27c)) || (iVar4 <= iVar5)) {
    while (iVar4 = iVar4 + -1, *(int *)(this + 0x27c) <= iVar4) {
      local_e = FUN_002fc108(pQVar1,iVar4);
      local_8 = 0xffffffffffffffff;
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 4);
      local_c = iVar4;
      addCommand(this,local_10);
    }
  }
  else {
    for (; *(int *)(this + 0x27c) <= iVar5; iVar5 = iVar5 + -1) {
      local_e = FUN_002fc108(pQVar1,iVar5);
      local_8 = 0x1ffffffff;
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 5);
      local_c = iVar5;
      addCommand(this,local_10);
    }
    iVar5 = *(int *)(this + 0x280);
    while( true ) {
      iVar5 = iVar5 + -1;
      iVar4 = *(int *)(this + 0x264);
      iVar2 = *(int *)(this + 0x27c);
      if (iVar5 <= iVar4) break;
      local_e = FUN_002fc108(pQVar1,iVar5);
      local_c = (iVar5 - iVar4) + iVar2 + -1;
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 5);
      local_8 = 0xffffffffffffffff;
      addCommand(this,local_10);
    }
  }
  uVar3 = *(uint *)(this + 0x27c);
  iVar5 = *(int *)(this + 0x280);
  if (*(long *)(this + 0x208) == 0) {
    QString::remove((int)pQVar1,uVar3);
  }
  else {
    clearString((uint)this,uVar3);
    QString::replace((int)pQVar1,uVar3,(QString *)(ulong)(iVar5 - uVar3));
    FUN_0021a56c(local_10);
    for (iVar5 = 0; iVar5 < *(int *)(this + 0x280) - *(int *)(this + 0x27c); iVar5 = iVar5 + 1) {
      iVar4 = *(int *)(this + 0x27c) + iVar5;
      local_e = FUN_002fc108(pQVar1,iVar4);
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 1);
      local_8 = 0xffffffffffffffff;
      local_c = iVar4;
      addCommand(this,local_10);
    }
  }
  iVar5 = *(int *)(this + 0x264);
  if (*(int *)(this + 0x27c) < iVar5) {
    iVar4 = *(int *)(this + 0x280);
    if (iVar5 < *(int *)(this + 0x280)) {
      iVar4 = iVar5;
    }
    *(int *)(this + 0x264) = iVar5 - (iVar4 - *(int *)(this + 0x27c));
  }
  FUN_0030ba94(this);
  this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] | 1);
  return;
}

