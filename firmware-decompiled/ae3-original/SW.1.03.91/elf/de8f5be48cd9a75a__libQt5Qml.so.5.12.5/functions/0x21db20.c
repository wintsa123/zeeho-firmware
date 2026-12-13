// 功能：功能未能确认；可见对 Object::initSparseArray、SparseArray::insert 的调用。
// rea decompile_all
// name: QV4::ArrayData::insert
// address: 0x21db20
// body: available
// range: 0x21db20-0x21dc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21dbe4 to 0x21c914 FUN_0021c914 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ArrayData::insert(QV4::Object*, unsigned int, QV4::Value const*, bool) */

void QV4::ArrayData::insert(Object *param_1,uint param_2,Value *param_3,bool param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  if (((param_4) || (lVar3 = *(long *)(*(long *)param_1 + 0x10), *(short *)(lVar3 + 8) == 1)) ||
     ((0xfff < param_2 && (*(uint *)(lVar3 + 0x20) + (*(uint *)(lVar3 + 0x20) >> 2) <= param_2)))) {
    Object::initSparseArray(param_1);
    lVar3 = SparseArray::insert(*(SparseArray **)(*(long *)(*(long *)param_1 + 0x10) + 0x18),param_2
                               );
    if (*(int *)(lVar3 + 0x1c) == -1) {
      uVar1 = SparseArrayData::allocate(param_1,param_4);
      *(undefined4 *)(lVar3 + 0x1c) = uVar1;
    }
    lVar2 = *(long *)(*(long *)param_1 + 0x10);
    uVar4 = *(uint *)(lVar3 + 0x1c);
    *(undefined8 *)(lVar2 + (ulong)uVar4 * 8 + 0x28) = *(undefined8 *)param_3;
    if (param_4) {
      *(undefined8 *)(lVar2 + (ulong)(uVar4 + 1) * 8 + 0x28) = *(undefined8 *)(param_3 + 8);
    }
    return;
  }
  if (*(uint *)(lVar3 + 0x24) <= param_2) {
    realloc(param_1,0,param_2 + 1,0);
    lVar3 = *(long *)(*(long *)param_1 + 0x10);
  }
  uVar4 = *(uint *)(lVar3 + 0x20);
  if (uVar4 <= param_2) {
    for (; uVar4 != param_2; uVar4 = uVar4 + 1) {
      FUN_0021c914(lVar3,uVar4,0x2000000000000);
    }
    *(uint *)(lVar3 + 0x20) = param_2 + 1;
  }
  FUN_0021c914(lVar3,param_2,*(undefined8 *)param_3);
  return;
}

