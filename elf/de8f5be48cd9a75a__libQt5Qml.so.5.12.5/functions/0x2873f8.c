// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<QModelIndex,std::allocator<QModelIndex>>::emplace_back<QModelIndex>
// address: 0x2873f8
// body: available
// range: 0x2873f8-0x2874d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<QModelIndex, std::allocator<QModelIndex>
   >::emplace_back<QModelIndex>(QModelIndex&&) */

void __thiscall
std::vector<QModelIndex,std::allocator<QModelIndex>>::emplace_back<QModelIndex>
          (vector<QModelIndex,std::allocator<QModelIndex>> *this,QModelIndex *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar2 = *(undefined8 **)(this + 8);
  if (puVar2 == *(undefined8 **)(this + 0x10)) {
    lVar3 = _M_check_len(this,1,"vector::_M_realloc_insert");
    lVar6 = *(long *)this;
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_0026e530();
    }
    puVar1 = (undefined8 *)((long)puVar2 + (lVar4 - lVar6));
    if (puVar1 != (undefined8 *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      *puVar1 = *(undefined8 *)param_1;
      puVar1[1] = uVar5;
      puVar1[2] = *(undefined8 *)(param_1 + 0x10);
    }
    lVar6 = FUN_0026e5d0(*(undefined8 *)this,puVar2,lVar4);
    uVar5 = FUN_0026e5d0(puVar2,*(undefined8 *)(this + 8),lVar6 + 0x18);
    FUN_0026e4a4(*(undefined8 *)this);
    *(long *)this = lVar4;
    *(undefined8 *)(this + 8) = uVar5;
    *(long *)(this + 0x10) = lVar4 + lVar3 * 0x18;
  }
  else {
    if (puVar2 != (undefined8 *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      *puVar2 = *(undefined8 *)param_1;
      puVar2[1] = uVar5;
      puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    }
    *(undefined8 **)(this + 8) = puVar2 + 3;
  }
  return;
}

