// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<QV4::Heap::String_const*,std::allocator<QV4::Heap::String_const*>>::emplace_back<QV4::Heap::String_const*>
// address: 0x2add08
// body: available
// range: 0x2add08-0x2adde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<QV4::Heap::String const*, std::allocator<QV4::Heap::String const*>
   >::emplace_back<QV4::Heap::String const*>(QV4::Heap::String const*&&) */

void __thiscall
std::vector<QV4::Heap::String_const*,std::allocator<QV4::Heap::String_const*>>::
emplace_back<QV4::Heap::String_const*>
          (vector<QV4::Heap::String_const*,std::allocator<QV4::Heap::String_const*>> *this,
          String **param_1)

{
  ulong uVar1;
  String **ppSVar2;
  String **ppSVar3;
  String **ppSVar4;
  long lVar5;
  
  ppSVar4 = *(String ***)(this + 8);
  if (ppSVar4 == *(String ***)(this + 0x10)) {
    uVar1 = _M_check_len(this,1,"vector::_M_realloc_insert");
    lVar5 = *(long *)this;
    if (uVar1 == 0) {
      ppSVar2 = (String **)0x0;
    }
    else {
      if (0x1fffffffffffffff < uVar1) {
        std::__throw_bad_alloc();
      }
      ppSVar2 = operator_new(uVar1 * 8);
    }
    if ((long)ppSVar2 + ((long)ppSVar4 - lVar5) != 0) {
      *(String **)((long)ppSVar2 + ((long)ppSVar4 - lVar5)) = *param_1;
    }
    ppSVar3 = __copy_move<true,true,std::random_access_iterator_tag>::
              __copy_m<QV4::Heap::String_const*>(*(String ***)this,ppSVar4,ppSVar2);
    ppSVar4 = __copy_move<true,true,std::random_access_iterator_tag>::
              __copy_m<QV4::Heap::String_const*>(ppSVar4,*(String ***)(this + 8),ppSVar3 + 1);
    FUN_002ad57c(*(undefined8 *)this);
    *(String ***)this = ppSVar2;
    *(String ***)(this + 8) = ppSVar4;
    *(String ***)(this + 0x10) = ppSVar2 + uVar1;
  }
  else {
    if (ppSVar4 != (String **)0x0) {
      *ppSVar4 = *param_1;
    }
    *(String ***)(this + 8) = ppSVar4 + 1;
  }
  return;
}

