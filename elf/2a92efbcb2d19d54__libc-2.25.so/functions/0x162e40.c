// 功能：功能未能确认；可见对 wcslen、CallSupervisor 的调用。
// rea decompile_all
// name: fputws
// address: 0x162e40
// body: available
// range: 0x162e40-0x162f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fputws(wchar_t *__ws,__FILE *__stream)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  size_t sVar7;
  long lVar8;
  
  sVar5 = wcslen(__ws);
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar6 = __stream->_lock;
    lVar8 = tpidr_el0;
    if (*(long *)(piVar6 + 2) != lVar8 + -0x6f0) {
      do {
        iVar4 = *piVar6;
        if (iVar4 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 != 0) {
        FUN_001d5870();
      }
      piVar6 = __stream->_lock;
      *(long *)(piVar6 + 2) = lVar8 + -0x6f0;
    }
    piVar6[1] = piVar6[1] + 1;
  }
  iVar4 = FUN_00167430(__stream,1);
  if (iVar4 == 1) {
    lVar8 = *(long *)(__stream + 1);
    if (0xbcf < lVar8 - 0x243db0U) {
      FUN_0016a2d8();
    }
                    /* try { // try from 00162f00 to 00162f83 has its CatchHandler @ 00162f88 */
    sVar7 = (**(code **)(lVar8 + 0x38))(__stream,__ws,sVar5);
    iVar4 = 1;
    if (sVar5 == sVar7) goto LAB_00162f0c;
  }
  iVar4 = -1;
LAB_00162f0c:
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar6 = __stream->_lock;
    iVar1 = piVar6[1];
    piVar6[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return iVar4;
}

