// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00404ab0
// address: 0x404ab0
// body: available
// range: 0x404ab0-0x404ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404b98 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404ab0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  if (param_1[0xe] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("num_items > 0","src/hb-ot-layout-gsubgpos-private.hh",0x158,
                  "bool OT::hb_apply_context_t::skipping_iterator_t::next()");
  }
  while( true ) {
    uVar2 = param_1[0xe];
    uVar3 = param_1[0xf];
    do {
      if (uVar3 <= *param_1 + uVar2) {
        return 0;
      }
      uVar1 = *param_1 + 1;
      lVar6 = *(long *)(*(long *)(param_1 + 2) + 0x90);
      *param_1 = uVar1;
      lVar6 = *(long *)(lVar6 + 0xc0) + (ulong)uVar1 * 0x14;
      iVar4 = FUN_00404a10(param_1 + 4,*(long *)(param_1 + 2),lVar6);
    } while (iVar4 == 1);
    iVar5 = FUN_0040054c(param_1 + 4,lVar6,*(undefined8 *)(param_1 + 0xc));
    if ((iVar5 == 1) || (iVar4 == 0 && iVar5 == 2)) break;
    if (iVar4 == 0) {
      return 0;
    }
  }
  param_1[0xe] = param_1[0xe] - 1;
  *(long *)(param_1 + 0xc) = *(long *)(param_1 + 0xc) + 2;
  return 1;
}

