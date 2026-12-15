// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0040f8ec
// address: 0x40f8ec
// body: available
// range: 0x40f8ec-0x40f9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40f974 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040f8ec(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  undefined4 local_18;
  short local_14;
  short local_12;
  long local_10;
  long lStack_8;
  
  if (*(long *)(param_1 + 0x50) == 0) {
    uVar2 = 0;
  }
  else {
    sVar3 = 0;
    iVar1 = 0;
    lVar5 = *(long *)(param_1 + 0x58);
    for (lVar4 = *(long *)(param_1 + 0x40); iVar1 == 0 && lVar4 != 0;
        lVar4 = *(long *)(lVar4 + 0x70)) {
      uVar2 = FUN_004093f0(lVar4,*(undefined8 *)(param_1 + 0x28));
      sVar3 = sVar3 + 1;
      iVar1 = FUN_0040ce34(param_1,*(undefined8 *)(param_1 + 0x28),uVar2);
    }
    local_18 = 0;
    local_10 = *(long *)(param_1 + 0x58) - lVar5;
    local_14 = sVar3;
    local_12 = sVar3;
    lStack_8 = lVar5;
    iVar1 = FUN_00406fb0(&local_18);
    if (iVar1 != 0x16) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("nBuf==ZIPFILE_EOCD_FIXED_SZ","shell.c",0x166c,"zipfileAppendEOCD");
    }
    uVar2 = FUN_0040ce34(param_1,*(undefined8 *)(param_1 + 0x28),0x16);
    FUN_0040ca10(param_1);
  }
  return uVar2;
}

