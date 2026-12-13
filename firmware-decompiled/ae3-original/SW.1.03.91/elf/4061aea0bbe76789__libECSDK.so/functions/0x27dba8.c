// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: mDNSPlatformInterfaceIndexfromInterfaceID
// address: 0x27dba8
// body: available
// range: 0x27dba8-0x27dc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27dc58 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 mDNSPlatformInterfaceIndexfromInterfaceID(long param_1,long *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x232,
                  "mDNSPlatformInterfaceIndexfromInterfaceID");
  }
  if (param_2 == (long *)0xfffffffffffffffe) {
    return 0xffffffff;
  }
  if (param_2 == (long *)0xfffffffffffffffc) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0;
    if (param_2 != (long *)0x0) {
      plVar2 = *(long **)(param_1 + 0x3048);
      if (plVar2 != (long *)0x0 && param_2 != plVar2) {
        do {
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0 && param_2 != plVar2);
      }
      uVar1 = 0;
      if (plVar2 != (long *)0x0) {
        return (int)plVar2[0x326];
      }
    }
  }
  return uVar1;
}

