// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::pair<char_const*,int>,std::allocator<std::pair<char_const*,int>>>::_M_realloc_insert<std::pair<char_const*,int>>
// address: 0x1c78fc
// body: available
// range: 0x1c78fc-0x1c79c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::pair<char const*, int>, std::allocator<std::pair<char const*, int> >
   >::_M_realloc_insert<std::pair<char const*, int> >(__gnu_cxx::__normal_iterator<std::pair<char
   const*, int>*, std::vector<std::pair<char const*, int>, std::allocator<std::pair<char const*,
   int> > > >, std::pair<char const*, int>&&) */

void __thiscall
std::vector<std::pair<char_const*,int>,std::allocator<std::pair<char_const*,int>>>::
_M_realloc_insert<std::pair<char_const*,int>>
          (vector<std::pair<char_const*,int>,std::allocator<std::pair<char_const*,int>>> *this,
          long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *pvVar6;
  
  lVar3 = *(long *)this;
  uVar2 = *(long *)(this + 8) - lVar3 >> 4;
  uVar5 = uVar2;
  if (uVar2 == 0) {
    uVar5 = 1;
  }
  uVar5 = uVar2 + uVar5;
  if ((uVar5 < uVar2) || (0xfffffffffffffff < uVar5)) {
    uVar5 = 0xfffffffffffffff;
  }
  else if (uVar5 == 0) {
    pvVar6 = (void *)0x0;
    goto LAB_001c7954;
  }
  pvVar6 = operator_new(uVar5 << 4);
LAB_001c7954:
  puVar1 = (undefined8 *)((long)pvVar6 + (param_2 - lVar3));
  if (puVar1 != (undefined8 *)0x0) {
    uVar4 = param_3[1];
    *puVar1 = *param_3;
    puVar1[1] = uVar4;
  }
  lVar3 = FUN_001c3e78(*(undefined8 *)this,param_2,pvVar6);
  uVar4 = FUN_001c3e78(param_2,*(undefined8 *)(this + 8),lVar3 + 0x10);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar6;
  *(undefined8 *)(this + 8) = uVar4;
  *(void **)(this + 0x10) = (void *)((long)pvVar6 + uVar5 * 0x10);
  return;
}

