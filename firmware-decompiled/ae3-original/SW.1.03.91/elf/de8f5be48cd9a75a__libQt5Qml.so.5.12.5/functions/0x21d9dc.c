// 功能：SparseArrayData：设置 Attribute。
// rea decompile_all
// name: QV4::SparseArrayData::setAttribute
// address: 0x21d9dc
// body: available
// range: 0x21d9dc-0x21da93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SparseArrayData::setAttribute(QV4::Object*, unsigned int, QV4::PropertyAttributes) */

void QV4::SparseArrayData::setAttribute(Object *param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined1 local_8 [8];
  
  lVar7 = *(long *)(*(long *)param_1 + 0x10);
  local_8[0] = param_3;
  lVar6 = SparseArray::insert(*(SparseArray **)(lVar7 + 0x18),param_2);
  uVar1 = *(uint *)(lVar6 + 0x1c);
  if (uVar1 != 0xffffffff) {
    cVar3 = FUN_0021b0e8(local_8);
    cVar4 = FUN_0021b0e8(*(long *)(lVar7 + 0x10) + (ulong)uVar1);
    if (cVar3 == cVar4) goto LAB_0021da3c;
    free(*(ArrayData **)(*(long *)param_1 + 0x10),uVar1);
  }
  bVar2 = (bool)FUN_0021b0e8(local_8);
  uVar5 = allocate(param_1,bVar2);
  *(undefined4 *)(lVar6 + 0x1c) = uVar5;
  lVar7 = *(long *)(*(long *)param_1 + 0x10);
LAB_0021da3c:
  *(undefined1 *)(*(long *)(lVar7 + 0x10) + (ulong)*(uint *)(lVar6 + 0x1c)) = local_8[0];
  return;
}

