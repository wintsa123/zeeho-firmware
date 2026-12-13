// 功能：功能未能确认；可见对 QBasicTimer::start、QString::leftRef 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::internalInsert
// address: 0x307264
// body: available
// range: 0x307264-0x30747b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::internalInsert(QString const&) */

void __thiscall
QQuickTextInputPrivate::internalInsert(QQuickTextInputPrivate *this,QString *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  long local_20;
  int local_14;
  Command local_10 [2];
  undefined2 local_e;
  int local_c;
  undefined8 local_8;
  
  if ((*(int *)(this + 0x290) == 2) && (0 < (int)*(uint *)(this + 0x2a8))) {
    QBasicTimer::start((uint)this + 600,(QObject *)(ulong)*(uint *)(this + 0x2a8));
  }
  iVar3 = (int)(this + 0x1c0);
  if (*(long *)(this + 0x208) == 0) {
    if (*(int *)(this + 0x270) != *(int *)(*(long *)(this + 0x1c0) + 4)) {
      QString::leftRef((int)param_1);
      iVar5 = FUN_0030b7c0(&local_20);
      QString::insert(iVar3,(QChar *)(ulong)*(uint *)(this + 0x264),iVar5);
      puVar6 = (undefined2 *)FUN_0030b7c0(&local_20);
      puVar2 = puVar6 + local_14;
      for (; puVar2 != puVar6; puVar6 = puVar6 + 1) {
        local_c = *(int *)(this + 0x264);
        local_e = *puVar6;
        *(int *)(this + 0x264) = local_c + 1;
        local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 1);
        local_8 = 0xffffffffffffffff;
        addCommand(this,local_10);
      }
      this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] | 1);
    }
  }
  else {
    iVar5 = 0;
    maskString((uint)this,(QString *)(ulong)*(uint *)(this + 0x264),SUB81(param_1,0));
    while( true ) {
      if ((int)*(uint *)(local_20 + 4) <= iVar5) break;
      iVar1 = *(int *)(this + 0x264) + iVar5;
      local_e = FUN_002fc108(this + 0x1c0,iVar1);
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 5);
      local_8 = 0xffffffffffffffff;
      local_c = iVar1;
      addCommand(this,local_10);
      iVar1 = *(int *)(this + 0x264);
      local_e = FUN_002fc108(&local_20,iVar5);
      local_c = iVar5 + iVar1;
      iVar5 = iVar5 + 1;
      local_10[0] = (Command)((byte)local_10[0] & 0xf0 | 1);
      local_8 = 0xffffffffffffffff;
      addCommand(this,local_10);
    }
    QString::replace(iVar3,*(int *)(this + 0x264),(QString *)(ulong)*(uint *)(local_20 + 4));
    *(int *)(this + 0x264) = *(int *)(local_20 + 4) + *(int *)(this + 0x264);
    uVar4 = FUN_0030bb78(this);
    *(undefined4 *)(this + 0x264) = uVar4;
    this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] | 1);
    FUN_0021a56c(&local_20);
  }
  return;
}

