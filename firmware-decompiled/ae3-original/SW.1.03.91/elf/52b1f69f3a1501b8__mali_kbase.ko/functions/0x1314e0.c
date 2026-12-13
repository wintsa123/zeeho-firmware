// 功能：功能未能确认；可见对 _mcount、kbase_backend_nr_atoms_submitted 的调用。
// rea decompile_all
// name: FUN_001314e0
// address: 0x1314e0
// body: available
// range: 0x1314e0-0x13159f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001314e0(long param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  _mcount();
  iVar5 = 0;
  if (*(char *)(param_1 + 0x2783) != '\0') {
    do {
      iVar1 = iVar5 + 1;
      iVar5 = kbase_backend_nr_atoms_submitted(param_1,iVar5);
      iVar6 = iVar6 + iVar5;
      iVar5 = iVar1;
    } while (iVar1 < (int)(uint)*(byte *)(param_1 + 0x2783));
    if (0 < iVar6) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x2c78) < 1) {
    piVar2 = (int *)(param_1 + 0x2dc4);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar6 = *piVar2;
      if (iVar6 != 2) goto LAB_00131580;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = 3;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar6 = 2;
LAB_00131580:
    if (iVar6 == 2) {
      queue_work_on(4,*(undefined8 *)(param_1 + 0x2dc8),param_1 + 0x2dd0);
    }
  }
  return;
}

