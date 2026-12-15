// 功能：QQuickItemPrivate：处理 PointerEvent。
// rea decompile_all
// name: QQuickItemPrivate::handlePointerEvent
// address: 0x2b9f04
// body: available
// range: 0x2b9f04-0x2b9fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::handlePointerEvent(QQuickPointerEvent*, bool) */

undefined8 __thiscall
QQuickItemPrivate::handlePointerEvent
          (QQuickItemPrivate *this,QQuickPointerEvent *param_1,bool param_2)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  QQuickPointerHandler *this_00;
  QQuickPointerHandler *local_8;
  
  if ((*(ulong *)(this + 0x70) & 0xfffffffffffffffc) == 0) {
    uVar5 = 0;
  }
  else {
    lVar1 = (*(ulong *)(this + 0x70) & 0xfffffffffffffffc) + 0x48;
    lVar6 = *(long *)(param_1 + 0x10);
    puVar3 = (undefined8 *)FUN_002bfed0(lVar1);
    puVar4 = (undefined8 *)FUN_002bfefc(lVar1);
    uVar5 = 0;
    for (; puVar4 != puVar3; puVar3 = puVar3 + 1) {
      this_00 = (QQuickPointerHandler *)*puVar3;
      local_8 = this_00;
      if (((!param_2) ||
          (cVar2 = (**(code **)(*(long *)param_1 + 0x110))(param_1,this_00), cVar2 == '\0')) &&
         (cVar2 = FUN_002be708(lVar6 + 0x28,&local_8), cVar2 == '\0')) {
        uVar5 = 1;
        QQuickPointerHandler::handlePointerEvent(this_00,param_1);
      }
    }
  }
  return uVar5;
}

