// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00404508
// address: 0x404508
// body: available
// range: 0x404508-0x4045d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40453c to 0x402b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404508(undefined8 *param_1,ulong param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if ((ulong)param_1[1] < param_2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len <= mb->len",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/lzo-2.10/lzotest/lzotest.c"
                  ,0x281,"memchecker_check");
  }
  pbVar4 = (byte *)*param_1;
  pbVar5 = pbVar4;
  uVar2 = param_3 & 0xff;
  while ((byte *)param_1[3] < pbVar5) {
    pbVar5 = pbVar5 + -1;
    uVar3 = uVar2 + 1 & 0xff;
    if (*pbVar5 != uVar2) {
      return 0xffffffff;
    }
    if (((param_3 & 0xff) + 0x10 & 0xff) == uVar3) goto LAB_00404564;
    uVar2 = uVar3;
  }
  uVar3 = uVar2;
LAB_00404564:
  lVar1 = 0;
  while( true ) {
    if ((byte *)param_1[3] + param_1[4] <= pbVar4 + lVar1 + param_2) {
      return 0;
    }
    if ((uint)pbVar4[lVar1 + param_2] != (uVar3 + (int)lVar1 & 0xff)) break;
    lVar1 = lVar1 + 1;
    if (lVar1 == 0x10) {
      return 0;
    }
  }
  return 0xffffffff;
}

