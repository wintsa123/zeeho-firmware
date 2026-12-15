// 功能：功能未能确认；可见对 allocate、SparseArray::insert 的调用。
// rea decompile_all
// name: QV4::SparseArrayData::push_front
// address: 0x21da94
// body: available
// range: 0x21da94-0x21db1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SparseArrayData::push_front(QV4::Object*, QV4::Value const*, unsigned int) */

void QV4::SparseArrayData::push_front(Object *param_1,Value *param_2,uint param_3)

{
  uint uVar1;
  SparseArray *this;
  long lVar2;
  long lVar3;
  
  for (lVar3 = (long)(int)(param_3 - 1); -1 < (int)lVar3; lVar3 = lVar3 + -1) {
    uVar1 = allocate(param_1,false);
    this = *(SparseArray **)(*(long *)(*(long *)param_1 + 0x10) + 0x18);
    *(undefined8 *)(*(long *)(*(long *)param_1 + 0x10) + (ulong)uVar1 * 8 + 0x28) =
         *(undefined8 *)(param_2 + lVar3 * 8);
    for (lVar2 = *(long *)(this + 0x18); lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
      *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
    }
    lVar2 = SparseArray::insert(this,0);
    *(uint *)(lVar2 + 0x1c) = uVar1;
  }
  return;
}

