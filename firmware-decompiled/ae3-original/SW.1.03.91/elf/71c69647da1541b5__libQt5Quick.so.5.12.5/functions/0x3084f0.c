// 功能：功能未能确认；可见对 QQuickTextInputPrivate::addCommand、QString::remove 的调用。
// rea decompile_all
// name: QQuickTextInput::remove
// address: 0x3084f0
// body: available
// range: 0x3084f0-0x30885f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::remove(int, int) */

void __thiscall QQuickTextInput::remove(QQuickTextInput *this,int param_1,int param_2)

{
  QQuickTextInputPrivate *pQVar1;
  int iVar2;
  QQuickTextInputPrivate *this_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  Command local_10 [2];
  undefined2 local_e;
  uint local_c;
  undefined8 local_8;
  
  this_00 = *(QQuickTextInputPrivate **)(this + 8);
  uVar3 = *(uint *)(*(long *)(this_00 + 0x1c0) + 4);
  if ((int)uVar3 < param_1) {
    param_1 = uVar3;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  if ((int)uVar3 < param_2) {
    param_2 = uVar3;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  uVar3 = param_1;
  if (param_1 <= param_2) {
    if (param_1 == param_2) {
      return;
    }
    uVar3 = param_2;
    param_2 = param_1;
  }
  local_8 = *(undefined8 *)(this_00 + 0x27c);
  if ((param_2 < *(int *)(this_00 + 0x280)) && (*(int *)(this_00 + 0x27c) < (int)uVar3)) {
    this_00[0x2ae] = (QQuickTextInputPrivate)((byte)this_00[0x2ae] | 2);
  }
  iVar2 = *(int *)(this_00 + 0x278);
  local_c = *(uint *)(this_00 + 0x264);
  pQVar1 = this_00 + 0x1c0;
  local_e = 0;
  local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 6);
  QQuickTextInputPrivate::addCommand(this_00,local_10);
  uVar5 = *(uint *)(this_00 + 0x264);
  uVar6 = uVar3;
  if (((int)uVar5 < param_2) || ((int)uVar3 <= (int)uVar5)) {
    while (uVar6 = uVar6 - 1, param_2 <= (int)uVar6) {
      local_e = FUN_002fc108(pQVar1,uVar6);
      local_8 = 0xffffffffffffffff;
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 4);
      local_c = uVar6;
      QQuickTextInputPrivate::addCommand(this_00,local_10);
    }
  }
  else {
    do {
      local_e = FUN_002fc108(pQVar1,uVar5);
      uVar6 = uVar5 - 1;
      local_8 = 0x1ffffffff;
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 5);
      local_c = uVar5;
      QQuickTextInputPrivate::addCommand(this_00,local_10);
      uVar5 = uVar6;
      uVar7 = uVar3;
    } while (param_2 <= (int)uVar6);
    while( true ) {
      uVar7 = uVar7 - 1;
      iVar4 = *(int *)(this_00 + 0x264);
      if ((int)uVar7 <= iVar4) break;
      local_e = FUN_002fc108(pQVar1,uVar7);
      local_c = ((uVar7 - iVar4) + param_2) - 1;
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 5);
      local_8 = 0xffffffffffffffff;
      QQuickTextInputPrivate::addCommand(this_00,local_10);
    }
  }
  uVar5 = uVar3 - param_2;
  if (*(long *)(this_00 + 0x208) == 0) {
    QString::remove((int)pQVar1,param_2);
    uVar6 = *(uint *)(this_00 + 0x264);
    if (param_2 < (int)uVar6) {
      uVar7 = uVar6;
      if ((int)uVar3 < (int)uVar6) {
        uVar7 = uVar3;
      }
      *(uint *)(this_00 + 0x264) = uVar6 - (uVar7 - param_2);
    }
    uVar6 = *(uint *)(this_00 + 0x27c);
    if (param_2 < (int)uVar6) {
      uVar7 = uVar6;
      if ((int)uVar3 < (int)uVar6) {
        uVar7 = uVar3;
      }
      *(uint *)(this_00 + 0x27c) = uVar6 - (uVar7 - param_2);
    }
    if ((int)uVar3 < *(int *)(this_00 + 0x280)) {
      *(uint *)(this_00 + 0x280) = *(int *)(this_00 + 0x280) - uVar5;
    }
  }
  else {
    QQuickTextInputPrivate::clearString((uint)this_00,param_2);
    QString::replace((int)pQVar1,param_2,(QString *)(ulong)uVar5);
    FUN_0021a56c(local_10);
    for (iVar4 = 0; iVar4 < (int)uVar5; iVar4 = iVar4 + 1) {
      local_e = FUN_002fc108(pQVar1,iVar4 + param_2);
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 1);
      local_8 = 0xffffffffffffffff;
      local_c = iVar4 + param_2;
      QQuickTextInputPrivate::addCommand(this_00,local_10);
    }
  }
  local_c = *(uint *)(this_00 + 0x264);
  local_8 = *(undefined8 *)(this_00 + 0x27c);
  local_e = 0;
  local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 6);
  QQuickTextInputPrivate::addCommand(this_00,local_10);
  this_00[0x2ae] = (QQuickTextInputPrivate)((byte)this_00[0x2ae] | 1);
  QQuickTextInputPrivate::finishChange(this_00,iVar2,false,true);
  if (*(int *)(this_00 + 0x25c) != *(int *)(this_00 + 0x260)) {
    if (*(int *)(this_00 + 0x25c) != *(int *)(this_00 + 0x27c)) {
      *(int *)(this_00 + 0x25c) = *(int *)(this_00 + 0x27c);
      selectionStartChanged(this);
    }
    if (*(int *)(this_00 + 0x280) != *(int *)(this_00 + 0x260)) {
      *(int *)(this_00 + 0x260) = *(int *)(this_00 + 0x280);
      selectionEndChanged(this);
    }
  }
  return;
}

