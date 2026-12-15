// 功能：功能未能确认。
// rea decompile_all
// name: QV4::SparseArray::rotateLeft
// address: 0x21b564
// body: available
// range: 0x21b564-0x21b5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SparseArray::rotateLeft(QV4::SparseArrayNode*) */

void __thiscall QV4::SparseArray::rotateLeft(SparseArray *this,SparseArrayNode *param_1)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong *puVar4;
  
  puVar2 = *(ulong **)(param_1 + 0x10);
  puVar4 = (ulong *)puVar2[1];
  *(ulong **)(param_1 + 0x10) = puVar4;
  if (puVar4 != (ulong *)0x0) {
    *puVar4 = (ulong)param_1 | *puVar4 & 3;
  }
  *puVar2 = *puVar2 & 3 | *(ulong *)param_1 & 0xfffffffffffffffc;
  uVar3 = *(ulong *)param_1;
  if (*(SparseArrayNode **)(this + 0x18) == param_1) {
    *(ulong **)(this + 0x18) = puVar2;
  }
  else {
    uVar1 = uVar3 & 0xfffffffffffffffc;
    if (*(SparseArrayNode **)(uVar1 + 8) == param_1) {
      *(ulong **)(uVar1 + 8) = puVar2;
    }
    else {
      *(ulong **)(uVar1 + 0x10) = puVar2;
    }
  }
  puVar2[1] = (ulong)param_1;
  uVar1 = puVar2[3];
  *(ulong *)param_1 = (ulong)puVar2 | uVar3 & 3;
  *(int *)(puVar2 + 3) = (int)uVar1 + *(int *)(param_1 + 0x18);
  return;
}

