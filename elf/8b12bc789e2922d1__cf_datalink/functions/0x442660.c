// 功能：功能未能确认；可见对 shutdown、close 的调用。
// rea decompile_all
// name: FUN_00442660
// address: 0x442660
// body: available
// range: 0x442660-0x442763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442660(long param_1)

{
  char *pcVar1;
  int *piVar2;
  int __fd;
  char cVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  
  pcVar1 = (char *)(param_1 + 0x58);
  do {
    cVar3 = *pcVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
    if (bVar5) {
      *pcVar1 = '\0';
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (cVar3 == '\0') {
    return;
  }
  lVar6 = *(long *)(param_1 + 0x48);
  if (lVar6 == 0) {
    if (*(long *)(param_1 + 0x50) == 0) {
      return;
    }
  }
  else {
    if (*(char *)(lVar6 + 0x9c) == '\0') {
      *(undefined1 *)(lVar6 + 0x9d) = 0;
      lVar6 = *(long *)(param_1 + 0x50);
    }
    else {
      piVar2 = (int *)(lVar6 + 0x28);
      do {
        __fd = *piVar2;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      shutdown(__fd,2);
      close(__fd);
      *(undefined1 *)(lVar6 + 0x9d) = 0;
      lVar6 = *(long *)(param_1 + 0x50);
    }
    if (lVar6 == 0) goto LAB_004426b4;
  }
  std::thread::join();
LAB_004426b4:
  plVar7 = *(long **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = 0;
  if (plVar7 != (long *)0x0) {
    if (*(code **)(*plVar7 + 8) == (code *)&LAB_00411220) {
      FUN_00410c10();
      operator_delete(plVar7,0x420);
    }
    else {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  return;
}

