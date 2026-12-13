// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: QAbstractItemModelPrivate::allowMove
// address: 0x29a2a0
// body: available
// range: 0x29a2a0-0x29a393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::allowMove(QModelIndex const&, int, int, QModelIndex const&, int,
   Qt::Orientation) */

bool __thiscall
QAbstractItemModelPrivate::allowMove
          (undefined8 param_1_00,undefined8 param_1,int param_2,int param_3,undefined8 *param_4,
          int param_5,int param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  cVar4 = FUN_002a03e8(param_4);
  if (cVar4 == '\0') {
    local_18 = *param_4;
    uStack_10 = param_4[1];
    local_8 = param_4[2];
    iVar5 = (int)local_18;
    if (param_7 != 2) {
      iVar5 = (int)((ulong)local_18 >> 0x20);
    }
    while (cVar4 = FUN_002a03e8(&local_18,param_1), cVar4 == '\0') {
      cVar4 = FUN_002a03c0(&local_18);
      if (cVar4 == '\0') {
        return true;
      }
      piVar1 = (int *)&local_18;
      if (param_7 != 2) {
        piVar1 = (int *)((long)&local_18 + 4);
      }
      iVar5 = *piVar1;
      FUN_002a0434(&local_40,&local_18);
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
    }
    bVar2 = iVar5 < param_2 || SBORROW4(param_3,iVar5);
    bVar3 = param_2 <= iVar5 && param_3 - iVar5 < 0;
  }
  else {
    if (param_5 < param_2) {
      return (bool)cVar4;
    }
    bVar2 = SBORROW4(param_3 + 1,param_5);
    bVar3 = (param_3 + 1) - param_5 < 0;
  }
  return bVar3 != bVar2;
}

