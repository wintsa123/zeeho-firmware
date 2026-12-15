// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<int,std::allocator<int>>::emplace_back<int>
// address: 0x29aab0
// body: available
// range: 0x29aab0-0x29ab7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<int, std::allocator<int> >::emplace_back<int>(int&&) */

void __thiscall
std::vector<int,std::allocator<int>>::emplace_back<int>
          (vector<int,std::allocator<int>> *this,int *param_1)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  
  piVar4 = *(int **)(this + 8);
  if (piVar4 == *(int **)(this + 0x10)) {
    lVar1 = _M_check_len(this,1,"vector::_M_realloc_insert");
    lVar5 = *(long *)this;
    if (lVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_0026e4b0();
    }
    if ((long)piVar2 + ((long)piVar4 - lVar5) != 0) {
      *(int *)((long)piVar2 + ((long)piVar4 - lVar5)) = *param_1;
    }
    piVar3 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                       (*(int **)this,piVar4,piVar2);
    piVar4 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                       (piVar4,*(int **)(this + 8),piVar3 + 1);
    FUN_0026e474(*(undefined8 *)this);
    *(int **)this = piVar2;
    *(int **)(this + 8) = piVar4;
    *(int **)(this + 0x10) = piVar2 + lVar1;
  }
  else {
    if (piVar4 != (int *)0x0) {
      *piVar4 = *param_1;
    }
    *(int **)(this + 8) = piVar4 + 1;
  }
  return;
}

