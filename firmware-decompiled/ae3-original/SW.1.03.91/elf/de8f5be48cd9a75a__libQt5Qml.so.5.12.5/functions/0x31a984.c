// 功能：功能未能确认；可见将 5 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: QQmlObjectCreator::clear
// address: 0x31a984
// body: available
// range: 0x31a984-0x31aa6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::clear() */

void __thiscall QQmlObjectCreator::clear(QQmlObjectCreator *this)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long local_10;
  long *local_8;
  
  iVar2 = *(int *)(this + 8);
  if (iVar2 == 0 || (iVar2 == 4 || iVar2 == 5)) {
    return;
  }
  while( true ) {
    lVar5 = *(long *)(this + 0x58);
    if (*(int *)(lVar5 + 0x44) == 0) break;
    uVar1 = *(int *)(lVar5 + 0x44) - 1;
    *(uint *)(lVar5 + 0x44) = uVar1;
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
    lVar4 = *(long *)(*(long *)(lVar5 + 0x38) + uVar3);
    plVar6 = *(long **)(*(long *)(lVar5 + 0x38) + uVar3 + 8);
    if (lVar4 != 0) {
      FUN_001c0a20(lVar4);
    }
    FUN_001c0c3c(*(long *)(lVar5 + 0x38) + (long)*(int *)(lVar5 + 0x44) * 0x10);
    local_10 = lVar4;
    local_8 = plVar6;
    if (((lVar4 != 0) && (iVar2 = FUN_0020f97c(lVar4 + 4), iVar2 != 0)) && (local_8 != (long *)0x0))
    {
      (**(code **)(*local_8 + 0x20))();
    }
    FUN_001c0c3c(&local_10);
  }
  while (*(long *)(*(long *)(this + 0x58) + 0x50) != 0) {
    FUN_0031e2f8();
  }
  *(undefined4 *)(this + 8) = 5;
  return;
}

