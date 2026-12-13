// 功能：初始化 VELocks。
// rea decompile_all
// name: initVELocks
// address: 0x1020dc
// body: available
// range: 0x1020dc-0x102353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102164 to 0x101f90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x102258 to 0x101f90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t initVELocks(VeContext *pVeContext)

{
  VeContext *pVeContext_local;
  int32_t VLPL_size;
  int32_t i;
  
  if (pVeContext->nIcVeVersion == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:You should know ic version!\x1b[0m\n",
             _mmap,&DAT_00107ee0,"initVELocks",0xa9,"pVeContext->nIcVeVersion");
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","veAw/veAw.c",0xa9,"initVELocks");
  }
  i = 0;
  do {
    if (0x14 < i) {
LAB_001021d0:
      if (0x14 < i) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:IC not support. \'0x%llx\'\x1b[0m\n",
                 _mmap,&DAT_00107ee0,"initVELocks",0xb8,"i < VLPL_size",pVeContext->nIcVeVersion);
        }
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","veAw/veAw.c",0xb8,"initVELocks");
      }
      pVeContext->lock_vdec = 1;
      if (policy_list[i].sole_venc == 0) {
        pVeContext->lock_venc = 1;
      }
      else {
        pVeContext->lock_venc = 2;
      }
      if (policy_list[i].sole_jdec == 0) {
        pVeContext->lock_jdec = 0x80;
      }
      else {
        pVeContext->lock_jdec = 4;
      }
      if ((policy_list[i].sole_venc != 0) || (policy_list[i].sole_jdec != 0)) {
        pVeContext->lock_00_reg = 8;
        pVeContext->lock_04_reg = 0x10;
      }
      return 0;
    }
    if (pVeContext->nIcVeVersion == policy_list[i].id) {
      pVeContext->ve_list_num = i;
      goto LAB_001021d0;
    }
    i = i + 1;
  } while( true );
}

