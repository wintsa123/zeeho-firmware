// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_003f5518
// address: 0x3f5518
// body: available
// range: 0x3f5518-0x3f5613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f5568 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f5518(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  
  if ((*(int *)(param_1 + 0x80) != 1) &&
     ((*(int *)(param_1 + 0xb0) != 0 || (*(int *)(param_1 + 0x80) != 0)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("content_type == HB_BUFFER_CONTENT_TYPE_UNICODE || (!len && content_type == HB_BUFFER_CONTENT_TYPE_INVALID)"
                  ,"src/hb-buffer.cc",0x2a0,"void hb_buffer_t::guess_segment_properties()");
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0xb0); uVar5 = uVar5 + 1) {
      lVar3 = *(long *)(param_1 + 0x60);
      iVar1 = (**(code **)(lVar3 + 0x90))
                        (lVar3,*(undefined4 *)(*(long *)(param_1 + 0xc0) + (ulong)uVar5 * 0x14),
                         *(undefined8 *)(lVar3 + 0xd0));
      if ((iVar1 != 0x5a797979 && iVar1 != 0x5a696e68) && (iVar1 != 0x5a7a7a7a)) {
        *(int *)(param_1 + 0x8c) = iVar1;
        break;
      }
    }
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    uVar2 = FUN_003f73cc(*(undefined4 *)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x88) = uVar2;
  }
  if (*(long *)(param_1 + 0x90) == 0) {
    uVar4 = FUN_003f7258();
    *(undefined8 *)(param_1 + 0x90) = uVar4;
  }
  return;
}

