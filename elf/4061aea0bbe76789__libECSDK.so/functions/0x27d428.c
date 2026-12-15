// 功能：功能未能确认；可见对 get_ifi_info、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0027d428
// address: 0x27d428
// body: available
// range: 0x27d428-0x27d583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d580 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027d428(long param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = get_ifi_info(2,1);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x398,"SetupInterfaceList");
  }
  debugf_("SetupInterfaceList");
  if (lVar3 == 0) {
    return 2;
  }
  lVar5 = 0;
  bVar1 = 0;
  lVar4 = lVar3;
  do {
    if ((**(short **)(lVar4 + 0x28) == 2) && ((*(ushort *)(lVar4 + 0x1a) & 0x11) == 1)) {
      if ((*(ushort *)(lVar4 + 0x1a) >> 3 & 1) == 0) {
        iVar2 = FUN_0027d110(param_1,*(short **)(lVar4 + 0x28),*(undefined8 *)(lVar4 + 0x30),lVar4,
                             *(undefined4 *)(lVar4 + 0x20));
        if ((iVar2 == 0) && (**(short **)(lVar4 + 0x28) == 2)) {
          bVar1 = 1;
        }
        goto LAB_0027d484;
      }
      if (lVar5 == 0) {
        lVar5 = lVar4;
      }
      lVar4 = *(long *)(lVar4 + 0x48);
    }
    else {
LAB_0027d484:
      lVar4 = *(long *)(lVar4 + 0x48);
    }
    if (lVar4 == 0) {
      if ((bool)((bVar1 ^ 1) & lVar5 != 0)) {
        FUN_0027d110(param_1,*(undefined8 *)(lVar5 + 0x28),*(undefined8 *)(lVar5 + 0x30),lVar5,
                     *(undefined4 *)(lVar5 + 0x20));
      }
      free_ifi_info(lVar3);
      return 0;
    }
  } while( true );
}

