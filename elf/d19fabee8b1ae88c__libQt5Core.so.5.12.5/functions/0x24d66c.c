// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024d66c
// address: 0x24d66c
// body: available
// range: 0x24d66c-0x24d76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24d73c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024d66c(void)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 local_334;
  ulong local_330;
  ulong local_328;
  undefined8 local_320;
  undefined4 local_318;
  undefined4 uStack_314;
  
  local_320 = 0;
  local_318 = 0;
  FUN_0024d238();
  cVar1 = FUN_0024cd24(local_320,CONCAT44(uStack_314,local_318),local_334,&local_330);
  uVar4 = local_330;
  if (cVar1 == '\0') {
    local_328 = local_330;
    if ((long)local_330 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("Sign() > 0","../3rdparty/double-conversion/ieee.h",0xa3,
                    "double_conversion::DiyFp double_conversion::Double::UpperBoundary() const");
    }
    lVar3 = FUN_0024d770(&local_328);
    iVar2 = (uint)(uVar4 >> 0x34) - 0x433;
    if ((uVar4 & 0x7ff0000000000000) == 0) {
      iVar2 = -0x432;
    }
    iVar2 = FUN_0024cb10(local_320,CONCAT44(uStack_314,local_318),local_334,lVar3 * 2 + 1,iVar2 + -1
                        );
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        local_328 = local_330;
        uVar4 = FUN_0024d770(&local_328);
        if ((uVar4 & 1) == 0) {
          return;
        }
      }
      else {
        local_328 = local_330;
      }
      FUN_0024d78c(local_330,&local_328);
    }
  }
  return;
}

