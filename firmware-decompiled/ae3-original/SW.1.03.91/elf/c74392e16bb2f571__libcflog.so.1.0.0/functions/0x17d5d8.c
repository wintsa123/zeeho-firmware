// 功能：交换两个值。
// rea decompile_all
// name: std::swap<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>>
// address: 0x17d5d8
// body: available
// range: 0x17d5d8-0x17d62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> > >,
   std::is_move_constructible<std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> >,
   std::is_move_assignable<std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> > >::value, void>::type
   std::swap<std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>
   >(std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&,
   std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&) */

void std::
     swap<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>>
               (__uniq_ptr_impl *param_1,__uniq_ptr_impl *param_2)

{
  type *ptVar1;
  __uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
  a_Stack_8 [8];
  
  ptVar1 = move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
                     (param_1);
  __uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  __uniq_ptr_impl(a_Stack_8,(__uniq_ptr_impl *)ptVar1);
  ptVar1 = move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
                     (param_2);
  __uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  operator=((__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
             *)param_1,(__uniq_ptr_impl *)ptVar1);
  ptVar1 = move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
                     ((__uniq_ptr_impl *)a_Stack_8);
  __uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  operator=((__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
             *)param_2,(__uniq_ptr_impl *)ptVar1);
  return;
}

