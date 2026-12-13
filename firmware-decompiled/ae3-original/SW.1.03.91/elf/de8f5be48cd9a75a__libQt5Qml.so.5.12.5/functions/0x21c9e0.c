// 功能：功能未能确认。
// rea decompile_all
// name: QV4::SimpleArrayData::pop_front
// address: 0x21c9e0
// body: available
// range: 0x21c9e0-0x21ca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SimpleArrayData::pop_front(QV4::Object*) */

ulong QV4::SimpleArrayData::pop_front(Object *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(*(long *)param_1 + 0x10);
  if (*(int *)(lVar5 + 0x20) == 0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(uint *)(lVar5 + 0xc);
    uVar2 = *(uint *)(lVar5 + 0x24);
    uVar3 = uVar1 - uVar2;
    if (uVar1 < uVar2) {
      uVar3 = uVar1;
    }
    uVar4 = *(ulong *)(lVar5 + (ulong)uVar3 * 8 + 0x28);
    *(int *)(lVar5 + 0x20) = *(int *)(lVar5 + 0x20) + -1;
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = (uVar1 + 1) / uVar2;
    }
    if (uVar4 >> 0x20 == 0x20000) {
      uVar4 = 0;
    }
    *(uint *)(lVar5 + 0xc) = (uVar1 + 1) - uVar3 * uVar2;
  }
  return uVar4;
}

