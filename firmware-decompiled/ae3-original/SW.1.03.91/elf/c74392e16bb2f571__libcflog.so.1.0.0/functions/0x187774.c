// 功能：构造 unique_ptr 对象。
// rea decompile_all
// name: std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::unique_ptr
// address: 0x187774
// body: available
// range: 0x187774-0x1877c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::unique_ptr<_IO_FILE, int (*)(_IO_FILE*)>::unique_ptr(_IO_FILE*, int (*&&)(_IO_FILE*)) */

void __thiscall
std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::unique_ptr
          (unique_ptr<_IO_FILE,int(*)(_IO_FILE*)> *this,_IO_FILE *param_1,
          _func_int__IO_FILE_ptr *param_2)

{
  type *ptVar1;
  type *ptVar2;
  _IO_FILE *p_Var3;
  _IO_FILE *local_10;
  unique_ptr<_IO_FILE,int(*)(_IO_FILE*)> *local_8;
  
  local_10 = param_1;
  local_8 = this;
  ptVar1 = move<_IO_FILE*&>(&local_10);
  p_Var3 = *(_IO_FILE **)ptVar1;
  ptVar2 = move<int(*&)(_IO_FILE*)>(param_2);
  __uniq_ptr_impl<_IO_FILE,int(*)(_IO_FILE*)>::__uniq_ptr_impl<int(*)(_IO_FILE*)>
            ((__uniq_ptr_impl<_IO_FILE,int(*)(_IO_FILE*)> *)this,p_Var3,
             (_func_int__IO_FILE_ptr *)ptVar2);
  return;
}

