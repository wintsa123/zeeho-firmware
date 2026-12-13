// 功能：功能未能确认；函数体调用了 FUN_002a050c、FUN_002a061c。
// rea decompile_all
// name: QAbstractItemModelPrivate::invalidatePersistentIndexes
// address: 0x29aaf8
// body: available
// range: 0x29aaf8-0x29aba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::invalidatePersistentIndexes() */

void __thiscall
QAbstractItemModelPrivate::invalidatePersistentIndexes(QAbstractItemModelPrivate *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *local_10;
  long local_8;
  
  lVar5 = *(long *)(this + 0x78);
  lVar2 = *(long *)(lVar5 + 8) + 8;
  lVar3 = lVar2;
  do {
    if (lVar2 + (ulong)*(uint *)(lVar5 + 0x20) * 8 == lVar3) {
      local_8 = lVar5;
      break;
    }
    plVar1 = (long *)(lVar3 + -8);
    lVar3 = lVar3 + 8;
    local_8 = *plVar1;
  } while (lVar5 == *plVar1);
  while (local_8 != lVar5) {
    puVar4 = *(undefined8 **)(local_8 + 0x28);
    *puVar4 = 0xffffffffffffffff;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[4] = 0;
    FUN_002a050c(&local_8);
  }
  local_8 = *(long *)(this + 0x78);
  *(undefined1 **)(this + 0x78) = QHashData::shared_null;
  local_10 = QHashData::shared_null;
  FUN_002a061c(&local_8);
  FUN_002a061c(&local_10);
  return;
}

