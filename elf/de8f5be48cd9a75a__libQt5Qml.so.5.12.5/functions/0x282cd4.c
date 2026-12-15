// 功能：vector：预留存储容量。
// rea decompile_all
// name: std::vector<QString,std::allocator<QString>>::reserve
// address: 0x282cd4
// body: available
// range: 0x282cd4-0x282d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<QString, std::allocator<QString> >::reserve(unsigned long) */

void __thiscall
std::vector<QString,std::allocator<QString>>::reserve
          (vector<QString,std::allocator<QString>> *this,ulong param_1)

{
  long lVar1;
  ulong extraout_x1;
  long lVar2;
  long lVar3;
  
  if (0x1fffffffffffffff < param_1) {
    std::__throw_length_error("vector::reserve");
    param_1 = extraout_x1;
  }
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 3) < param_1) {
    lVar3 = *(long *)(this + 8);
    if (param_1 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = FUN_0026e4f0(param_1);
    }
    FUN_0026e558(lVar2,lVar3,lVar1);
    _Destroy_aux<false>::__destroy<QString*>(*(QString **)this,*(QString **)(this + 8));
    FUN_0026e48c(*(undefined8 *)this);
    *(long *)this = lVar1;
    *(long *)(this + 8) = lVar1 + (lVar3 - lVar2);
    *(ulong *)(this + 0x10) = lVar1 + param_1 * 8;
  }
  return;
}

