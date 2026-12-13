// 功能：功能未能确认；可见对 _mcount、get_user_pages_remote 的调用。
// rea decompile_all
// name: kbase_jd_user_buf_pin_pages
// address: 0x104218
// body: available
// range: 0x104218-0x104323 inclusive
// range: 0x104338-0x104343 inclusive
// range: 0x104348-0x10434b inclusive
// range: 0x104358-0x10435b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long kbase_jd_user_buf_pin_pages(undefined8 param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  _mcount();
  lVar10 = *(long *)(param_2 + 0x60);
  if (*(int *)(lVar10 + 0x48) != 2) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x104324);
    (*pcVar6)();
  }
  if (*(long *)(lVar10 + 8) == 0) {
    lVar7 = sp_el0;
    if (*(long *)(lVar10 + 0x88) != *(long *)(lVar7 + 0x358)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10435c);
      (*pcVar6)();
    }
    lVar2 = *(long *)(lVar10 + 0x78);
    lVar7 = get_user_pages_remote
                      (0,*(long *)(lVar10 + 0x88),*(undefined8 *)(lVar10 + 0x60),
                       *(undefined8 *)(lVar10 + 0x70),*(ulong *)(param_2 + 0x48) >> 2 & 1,lVar2,0);
    if (0 < lVar7) {
      if (*(long *)(lVar10 + 0x70) != lVar7) {
        lVar10 = 0;
        do {
          while( true ) {
            lVar8 = *(long *)(lVar2 + lVar10 * 8);
            uVar9 = *(ulong *)(lVar8 + 0x20);
            if ((uVar9 & 1) != 0) {
              lVar8 = uVar9 - 1;
            }
            piVar1 = (int *)(lVar8 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar3 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            lVar10 = lVar10 + 1;
            if (iVar3 + -1 == 0) break;
            if (lVar7 == lVar10) {
              return 0xfffffff4;
            }
          }
          __put_page();
        } while (lVar7 != lVar10);
        return 0xfffffff4;
      }
      *(long *)(lVar10 + 8) = *(long *)(lVar10 + 0x70);
      lVar7 = 0;
    }
  }
  else {
    lVar7 = 0;
    if (*(long *)(lVar10 + 8) != *(long *)(lVar10 + 0x70)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10434c);
      (*pcVar6)();
    }
  }
  return lVar7;
}

