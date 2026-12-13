// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrPmemFree 的调用。
// rea decompile_all
// name: L2CAP_Deinit
// address: 0x4e9498
// body: available
// range: 0x4e9498-0x4e95ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4e95ec to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void L2CAP_Deinit(void)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  short local_a;
  undefined8 local_8;
  
LAB_004e94b4:
  do {
    cVar1 = CsrSchedMessageGet(&local_a,&local_8);
    while( true ) {
      if (cVar1 == '\0') {
        while (DAT_00736640 != (long *)0x0) {
          lVar2 = *DAT_00736640;
          CsrPmemFree(DAT_00736640[3]);
          CsrPmemFree(*(undefined8 *)((long)DAT_00736640 + 0x28));
          CsrPmemFree(*(undefined8 *)((long)DAT_00736640 + 0x30));
          CsrPmemFree(*(undefined8 *)((long)DAT_00736640 + 0x40));
          CsrPmemFree(DAT_00736640);
          DAT_00736640 = (long *)lVar2;
        }
        if (DAT_00736648 != 0) {
          L2CAUTO_Deinit();
          DAT_00736648 = 0;
        }
        if (mcb != (long *)0x0) {
          do {
            plVar3 = (long *)*mcb;
            CsrPmemFree(mcb);
            mcb = plVar3;
          } while (plVar3 != (long *)0x0);
          mcb = (long *)0x0;
        }
        while (DAT_00736638 != 0) {
          MCB_RetryCidFifoPop();
        }
        return;
      }
      if (local_a == 4) {
        dm_free_upstream_primitive(local_8);
        goto LAB_004e94b4;
      }
      if ((local_a == 5) || (local_a == 0)) break;
      if (local_a != -1) {
                    /* WARNING: Subroutine does not return */
        CsrPanic(1,3,"BLUESTACK_PANIC");
      }
      CsrPmemFree(local_8);
      cVar1 = CsrSchedMessageGet(&local_a,&local_8);
    }
    L2CA_FreePrimitive(local_8);
  } while( true );
}

