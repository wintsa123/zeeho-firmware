// 功能：功能未能确认；可见对 builtin_strncpy、CsrThreadCreate 的调用。
// rea decompile_all
// name: CsrSched
// address: 0x518064
// body: available
// range: 0x518064-0x51829b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x518100 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrSched(long param_1)

{
  long lVar1;
  long lVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  uint local_c;
  char local_8 [8];
  
  lVar4 = param_1 + 0x410;
  cVar6 = '0';
  builtin_strncpy(local_8,"sched-x",8);
  do {
    if (*(char *)(lVar4 + 0xc) != '\0') {
      local_8[6] = cVar6;
      sVar3 = CsrThreadCreate(CsrSchedLoop,lVar4 + -0x410,*(undefined4 *)(lVar4 + 0x10),
                              *(undefined2 *)(lVar4 + 0xe),local_8,lVar4);
      if (sVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        CsrPanic(0,0,"Thread creation failed");
      }
    }
    lVar4 = lVar4 + 0x428;
    cVar6 = cVar6 + '\x01';
  } while (lVar4 != param_1 + 17000);
  lVar4 = param_1 + 0x60;
  lVar1 = param_1 + 0x3eb8;
  lVar5 = lVar4;
  do {
    while (*(char *)(lVar5 + 0x3bc) != '\0') {
      lVar2 = lVar5 + 0x428;
      CsrEventSet(lVar5,0x80000);
      lVar5 = lVar2;
      if (lVar2 == lVar1) goto LAB_00518144;
    }
    lVar5 = lVar5 + 0x428;
  } while (lVar5 != lVar1);
LAB_00518144:
  param_1 = param_1 + 0x4110;
  sVar3 = CsrEventWait(param_1,0xffffffff,&local_c);
  if ((sVar3 == 0) && (local_c == 0x100000)) {
    lVar5 = lVar4;
    do {
      while (*(char *)(lVar5 + 0x3bc) != '\0') {
        lVar2 = lVar5 + 0x428;
        CsrEventSet(lVar5,0x100000);
        lVar5 = lVar2;
        if (lVar1 == lVar2) goto LAB_005181bc;
      }
      lVar5 = lVar5 + 0x428;
    } while (lVar1 != lVar5);
LAB_005181bc:
    local_c = 0;
    uVar7 = 0;
    while (*(ushort *)(DAT_0072e838 + 0x3e58) != uVar7) {
      while( true ) {
        sVar3 = CsrEventWait(param_1,0xffffffff,&local_c);
        if (sVar3 != 0) {
          return;
        }
        if ((local_c >> 0x15 & 1) == 0) break;
        uVar7 = uVar7 | local_c & 0xffff;
        if (*(ushort *)(DAT_0072e838 + 0x3e58) == uVar7) goto LAB_00518234;
      }
    }
LAB_00518234:
    do {
      if (*(char *)(lVar4 + 0x3bc) != '\0') {
        CsrEventSet(lVar4,0x400000);
      }
      lVar4 = lVar4 + 0x428;
    } while (lVar1 != lVar4);
    local_c = 0;
    uVar7 = 0;
    while (*(ushort *)(DAT_0072e838 + 0x3e58) != uVar7) {
      while( true ) {
        sVar3 = CsrEventWait(param_1,0xffffffff,&local_c);
        if (sVar3 != 0) {
          return;
        }
        if ((local_c >> 0x17 & 1) == 0) break;
        uVar7 = uVar7 | local_c & 0xffff;
        if (*(ushort *)(DAT_0072e838 + 0x3e58) == uVar7) {
          return;
        }
      }
    }
  }
  return;
}

