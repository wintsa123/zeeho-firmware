// 功能：vector：预留存储容量。
// rea decompile_all
// name: std::vector<double,std::allocator<double>>::reserve
// address: 0x29afe8
// body: available
// range: 0x29afe8-0x29b08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<double, std::allocator<double> >::reserve(unsigned long) */

void __thiscall
std::vector<double,std::allocator<double>>::reserve
          (vector<double,std::allocator<double>> *this,ulong param_1)

{
  double *pdVar1;
  ulong extraout_x1;
  double *pdVar2;
  double *pdVar3;
  
  if (0x1fffffffffffffff < param_1) {
    std::__throw_length_error("vector::reserve");
    param_1 = extraout_x1;
  }
  pdVar2 = *(double **)this;
  if ((ulong)(*(long *)(this + 0x10) - (long)pdVar2 >> 3) < param_1) {
    pdVar3 = *(double **)(this + 8);
    if (param_1 == 0) {
      pdVar1 = (double *)0x0;
    }
    else {
      pdVar1 = (double *)FUN_0026e4d0(param_1);
    }
    __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<double>(pdVar2,pdVar3,pdVar1);
    FUN_0026e480(*(undefined8 *)this);
    *(double **)this = pdVar1;
    *(long *)(this + 8) = (long)pdVar1 + ((long)pdVar3 - (long)pdVar2);
    *(double **)(this + 0x10) = pdVar1 + param_1;
  }
  return;
}

