// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: CdcMemPfree
// address: 0x101fb4
// body: available
// range: 0x101fb4-0x10201f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101ff8 to 0x101e10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/6fce85a76fd3483fe8f2e85be970e3b752496c0722a15853dd8e7f64f136d2ab/program-369d8dc3-254f-45b1-a7d8-0e858c336ddb.gzf (SHA-256 39221721060133c1f00b16d93faf683bc582c76001b74b972e18e792f2ac261e); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CdcMemPfree(ScMemOpsS *memops,void *pMem,void *veOps,void *pVeopsSelf)

{
  void *pVeopsSelf_local;
  void *veOps_local;
  void *pMem_local;
  ScMemOpsS *memops_local;
  
  if (memops == (ScMemOpsS *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("memops != NULL","../../include/sc_interface.h",0x6c,"CdcMemPfree");
  }
  (*memops->pfree)(pMem,veOps,pVeopsSelf);
  return;
}

