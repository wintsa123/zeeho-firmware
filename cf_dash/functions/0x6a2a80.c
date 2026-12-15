// 功能：功能未能确认；可见对 __errno_location、std::__throw_invalid_argument 的调用。
// rea decompile_all
// name: __gnu_cxx::__stoa<long,int,char,int>
// address: 0x6a2a80
// body: available
// range: 0x6a2a80-0x6a2b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6a2b30 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* int __gnu_cxx::__stoa<long, int, char, int>(long (*)(char const*, char**, int), char const*, char
   const*, unsigned long*, int) */

int __gnu_cxx::__stoa<long,int,char,int>
              (_func_long_char_ptr_char_ptr_ptr_int *param_1,char *param_2,char *param_3,
              ulong *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  long lVar5;
  char *local_8;
  
  piVar4 = __errno_location();
  iVar1 = *piVar4;
  *piVar4 = 0;
                    /* try { // try from 006a2ac4 to 006a2b23 has its CatchHandler @ 006a2b24 */
  lVar5 = (*param_1)(param_3,&local_8,param_5);
  if (local_8 == param_3) {
                    /* try { // try from 006a2b38 to 006a2b3b has its CatchHandler @ 006a2b24 */
    std::__throw_invalid_argument(param_2);
                    /* WARNING: Does not return */
    pcVar3 = (code *)UndefinedInstructionException(0,0x6a2b3c);
    (*pcVar3)();
  }
  iVar2 = *piVar4;
  if ((iVar2 == 0x22) || (0xffffffff < lVar5 + 0x80000000U)) {
    std::__throw_out_of_range(param_2);
                    /* catch() { ... } // from try @ 006a2ac4 with catch @ 006a2b24
                       catch() { ... } // from try @ 006a2b38 with catch @ 006a2b24 */
    if (*piVar4 == 0) {
      *piVar4 = iVar1;
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  }
  if (param_4 != (ulong *)0x0) {
    *param_4 = (long)local_8 - (long)param_3;
  }
  if (iVar2 == 0) {
    *piVar4 = iVar1;
  }
  return (int)lVar5;
}

