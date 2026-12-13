// 功能：刷新流缓冲区。
// rea decompile_all
// name: fflush
// address: 0x15f830
// body: available
// range: 0x15f830-0x15f93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15f928 to 0x16e7f8 _IO_flush_all (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fflush(FILE *__stream)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  
  if (__stream == (FILE *)0x0) {
    iVar4 = _IO_flush_all();
    return iVar4;
  }
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar5 = __stream->_lock;
    lVar6 = tpidr_el0;
    if (*(long *)(piVar5 + 2) != lVar6 + -0x6f0) {
      do {
        iVar4 = *piVar5;
        if (iVar4 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 != 0) {
        FUN_001d5870();
      }
      piVar5 = __stream->_lock;
      *(long *)(piVar5 + 2) = lVar6 + -0x6f0;
    }
    piVar5[1] = piVar5[1] + 1;
  }
  lVar6 = *(long *)(__stream + 1);
  if (0xbcf < lVar6 - 0x243db0U) {
                    /* try { // try from 0015f92c to 0015f937 has its CatchHandler @ 0015f93c */
    FUN_0016a2d8();
  }
                    /* try { // try from 0015f8c0 to 0015f8c3 has its CatchHandler @ 0015f93c */
  iVar4 = (**(code **)(lVar6 + 0x60))(__stream);
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar5 = __stream->_lock;
    iVar1 = piVar5[1];
    piVar5[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar5[2] = 0;
      piVar5[3] = 0;
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return -(uint)(iVar4 != 0);
}

