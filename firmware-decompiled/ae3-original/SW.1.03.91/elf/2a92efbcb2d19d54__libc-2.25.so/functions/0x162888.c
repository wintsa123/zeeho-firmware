// 功能：功能未能确认；可见对 __wuflow、CallSupervisor 的调用。
// rea decompile_all
// name: getwc
// address: 0x162888
// body: available
// range: 0x162888-0x16297b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wint_t getwc(__FILE *__stream)

{
  int iVar1;
  wint_t *pwVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  wint_t wVar6;
  int *piVar7;
  ulong *puVar8;
  
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar7 = __stream->_lock;
    lVar5 = tpidr_el0;
    if (*(long *)(piVar7 + 2) != lVar5 + -0x6f0) {
      do {
        iVar1 = *piVar7;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870();
      }
      piVar7 = __stream->_lock;
      *(long *)(piVar7 + 2) = lVar5 + -0x6f0;
    }
    piVar7[1] = piVar7[1] + 1;
  }
  puVar8 = __stream->__pad2;
  if ((puVar8 == (ulong *)0x0) || (pwVar2 = (wint_t *)*puVar8, (wint_t *)puVar8[1] <= pwVar2)) {
                    /* try { // try from 00162968 to 00162977 has its CatchHandler @ 0016297c */
    wVar6 = __wuflow(__stream);
  }
  else {
    wVar6 = *pwVar2;
    *puVar8 = (ulong)(pwVar2 + 1);
  }
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar7 = __stream->_lock;
    iVar1 = piVar7[1];
    piVar7[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar7[2] = 0;
      piVar7[3] = 0;
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return wVar6;
}

