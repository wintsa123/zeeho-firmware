// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0041b188
// address: 0x41b188
// body: available
// range: 0x41b188-0x41b317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41b30c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0041b188(long *param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  do {
    bVar6 = DAT_00527468 != 0;
    if (bVar6) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x527468,0x10);
    if (bVar2) {
      DAT_00527468 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar6) {
    FUN_00463408();
  }
  plVar11 = (long *)*param_1;
  plVar10 = plVar11;
  plVar7 = (long *)0x0;
  if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("l != ((void *)0)","cxa_atexit.c",100,"__new_exitfn");
  }
  do {
    lVar8 = plVar10[1];
    if (lVar8 != 0) {
      if (plVar10[(lVar8 + -1) * 4 + 2] != 0) {
LAB_0041b234:
        if (lVar8 != 0x20) {
          plVar10[1] = lVar8 + 1;
          plVar10 = plVar10 + lVar8 * 4 + 2;
          goto LAB_0041b250;
        }
        if (plVar7 == (long *)0x0) {
          plVar7 = (long *)FUN_00438368(1,0x410);
          if (plVar7 == (long *)0x0) {
            plVar10 = (long *)0x0;
            goto LAB_0041b270;
          }
          *plVar7 = (long)plVar11;
          *param_1 = (long)plVar7;
        }
LAB_0041b2b8:
        plVar10 = plVar7 + 2;
        plVar7[1] = 1;
LAB_0041b250:
        *plVar10 = 1;
        DAT_00529c50 = DAT_00529c50 + 1;
LAB_0041b270:
        do {
          iVar4 = DAT_00527468;
          cVar1 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(0x527468,0x10);
          if (bVar6) {
            DAT_00527468 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 < 2) {
          auVar12._8_4_ = iVar4;
          auVar12._0_8_ = plVar10;
          auVar12._12_4_ = 0;
          return auVar12;
        }
        CallSupervisor(0);
        auVar13._8_8_ = 0x81;
        auVar13._0_8_ = plVar10;
        return auVar13;
      }
      lVar5 = lVar8 + -1;
      plVar3 = plVar10 + lVar8 * 4 + -6;
      while (lVar8 = lVar5, lVar8 != 0) {
        lVar9 = *plVar3;
        lVar5 = lVar8 + -1;
        plVar3 = plVar3 + -4;
        if (lVar9 != 0) goto LAB_0041b234;
      }
    }
    plVar10[1] = 0;
    plVar7 = plVar10;
    if ((long *)*plVar10 == (long *)0x0) goto LAB_0041b2b8;
    plVar10 = (long *)*plVar10;
  } while( true );
}

