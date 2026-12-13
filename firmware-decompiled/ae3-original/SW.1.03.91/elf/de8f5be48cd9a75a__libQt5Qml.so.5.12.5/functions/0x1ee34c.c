// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>::emplace_back<QV4::Compiler::Codegen::Result>
// address: 0x1ee34c
// body: available
// range: 0x1ee34c-0x1ee4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<QV4::Compiler::Codegen::Result, std::allocator<QV4::Compiler::Codegen::Result>
   >::emplace_back<QV4::Compiler::Codegen::Result>(QV4::Compiler::Codegen::Result&&) */

void __thiscall
std::vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>::
emplace_back<QV4::Compiler::Codegen::Result>
          (vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>
           *this,Result *param_1)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(this + 8);
  if (lVar4 == *(long *)(this + 0x10)) {
    uVar1 = _M_check_len(this,1,"vector::_M_realloc_insert");
    lVar5 = *(long *)this;
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (0x2aaaaaaaaaaaaaa < uVar1) {
        std::__throw_bad_alloc();
      }
      pvVar2 = operator_new(uVar1 * 0x60);
    }
    lVar5 = (long)pvVar2 + (lVar4 - lVar5);
    if (lVar5 != 0) {
      FUN_001ebea8(lVar5,param_1);
      *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar5 + 0x48) = *(undefined8 *)(param_1 + 0x48);
      *(undefined4 *)(lVar5 + 0x50) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(lVar5 + 0x54) = *(undefined4 *)(param_1 + 0x54);
      *(Result *)(lVar5 + 0x58) = param_1[0x58];
    }
    lVar5 = FUN_001e04d0(*(undefined8 *)this,lVar4,pvVar2);
    uVar3 = FUN_001e04d0(lVar4,*(undefined8 *)(this + 8),lVar5 + 0x60);
    lVar5 = *(long *)(this + 8);
    for (lVar4 = *(long *)this; lVar5 != lVar4; lVar4 = lVar4 + 0x60) {
      FUN_001be5ec(lVar4 + 0x28);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(void **)this = pvVar2;
    *(undefined8 *)(this + 8) = uVar3;
    *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar1 * 0x60);
  }
  else {
    if (lVar4 != 0) {
      FUN_001ebea8(lVar4);
      *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar4 + 0x48) = *(undefined8 *)(param_1 + 0x48);
      *(undefined4 *)(lVar4 + 0x50) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(lVar4 + 0x54) = *(undefined4 *)(param_1 + 0x54);
      *(Result *)(lVar4 + 0x58) = param_1[0x58];
    }
    *(long *)(this + 8) = *(long *)(this + 8) + 0x60;
  }
  return;
}

