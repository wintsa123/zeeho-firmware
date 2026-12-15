// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: std::__rotate_adaptive<int*,int*,long>
// address: 0x2ba7b8
// body: available
// range: 0x2ba7b8-0x2ba8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba82c to 0x186410 std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ba874 to 0x18b6f0 std::__copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<int> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__rotate_adaptive<int*, int*, long>(int*, int*, int*, long, long, int*, long) */

int * std::__rotate_adaptive<int*,int*,long>
                (int *param_1,int *param_2,int *param_3,long param_4,long param_5,int *param_6,
                long param_7)

{
  int *piVar1;
  
  if (param_5 < param_4 && param_5 <= param_7) {
    if (param_5 != 0) {
      piVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_2,param_3,param_6);
      move_backward<int*,int*>(param_1,param_2,param_3);
      piVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_6,piVar1,param_1);
      return piVar1;
    }
  }
  else if (param_7 < param_4) {
    _V2::rotate<int*>(param_1,param_2,param_3);
    param_1 = (int *)((long)param_1 + ((long)param_3 - (long)param_2));
  }
  else {
    if (param_4 != 0) {
      piVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_1,param_2,param_6);
      __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>(param_2,param_3,param_1)
      ;
      piVar1 = __copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<int>
                         (param_6,piVar1,param_3);
      return piVar1;
    }
    param_1 = param_3;
  }
  return param_1;
}

