// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0040e5ac
// address: 0x40e5ac
// body: available
// range: 0x40e5ac-0x40e6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e66c to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040e5ac(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = 0;
  for (lVar4 = *(long *)(param_2 + 0x20); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
    iVar1 = FUN_0040c950(lVar5,lVar4 + 0xc);
    if ((iVar1 == 0) && (iVar1 = FUN_0040c950(param_3), iVar1 == 0)) {
      *(long *)(lVar4 + 0x20) = lVar5;
      lVar5 = lVar4;
    }
  }
  uVar2 = FUN_0040e26c(param_1,param_2,lVar5,param_3);
  uVar2 = uVar2 & 0xffffffff;
  if (param_3 == 0) {
    for (lVar4 = *(long *)(param_2 + 0x28); (int)uVar2 == 0 && lVar4 != 0;
        lVar4 = *(long *)(lVar4 + 0x18)) {
      if (*(long *)(lVar4 + 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("pCon->pLink==0","shell.c",0x1d48,"idxCreateFromWhere");
      }
      uVar3 = FUN_0040c950(lVar5,lVar4 + 0xc);
      uVar2 = uVar3 & 0xffffffff;
      if ((int)uVar3 == 0) {
        iVar1 = FUN_0040c950(0);
        if (iVar1 == 0) {
          uVar2 = FUN_0040e26c(param_1,param_2,lVar5,lVar4);
          uVar2 = uVar2 & 0xffffffff;
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2 & 0xffffffff;
}

