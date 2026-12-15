// 功能：功能未能确认；可见对 __woverflow、CallSupervisor 的调用。
// rea decompile_all
// name: fputwc
// address: 0x162698
// body: available
// range: 0x162698-0x1627b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wint_t fputwc(wchar_t __wc,__FILE *__stream)

{
  wchar_t *pwVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar7 = __stream->_lock;
    lVar4 = tpidr_el0;
    if (*(long *)(piVar7 + 2) != lVar4 + -0x6f0) {
      do {
        iVar5 = *piVar7;
        if (iVar5 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 != 0) {
        FUN_001d5870(piVar7);
      }
      piVar7 = __stream->_lock;
      *(long *)(piVar7 + 2) = lVar4 + -0x6f0;
    }
    piVar7[1] = piVar7[1] + 1;
  }
  iVar5 = FUN_00167430(__stream,1);
  if (iVar5 < 0) {
    __wc = L'\xffffffff';
  }
  else {
    pvVar6 = __stream->__pad2;
    if ((pvVar6 == (void *)0x0) ||
       (pwVar1 = *(wchar_t **)((long)pvVar6 + 0x20), *(wchar_t **)((long)pvVar6 + 0x28) <= pwVar1))
    {
                    /* try { // try from 001627a0 to 001627b3 has its CatchHandler @ 001627b8 */
      __wc = __woverflow(__stream,__wc);
    }
    else {
      *(wchar_t **)((long)pvVar6 + 0x20) = pwVar1 + 1;
      *pwVar1 = __wc;
    }
  }
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar7 = __stream->_lock;
    iVar5 = piVar7[1];
    piVar7[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar7[2] = 0;
      piVar7[3] = 0;
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar5) {
        CallSupervisor(0);
      }
    }
  }
  return __wc;
}

