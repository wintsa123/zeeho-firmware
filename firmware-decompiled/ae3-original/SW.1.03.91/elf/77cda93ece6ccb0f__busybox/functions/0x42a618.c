// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042a618
// address: 0x42a618
// body: available
// range: 0x42a618-0x42a6fb inclusive
// range: 0x42a700-0x42a70b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042a618(uint *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == (uint *)0x0) {
    iVar5 = FUN_00432580();
  }
  else {
    if ((*param_1 >> 0xf & 1) == 0) {
      piVar6 = *(int **)(param_1 + 0x22);
      lVar4 = tpidr_el0;
      if (lVar4 + -0x6f0 != *(long *)(piVar6 + 2)) {
        do {
          iVar5 = *piVar6;
          if (iVar5 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 != 0) {
                    /* try { // try from 0042a670 to 0042a697 has its CatchHandler @ 0042a70c */
          FUN_00463408();
        }
        piVar6 = *(int **)(param_1 + 0x22);
        *(long *)(piVar6 + 2) = lVar4 + -0x6f0;
      }
      piVar6[1] = piVar6[1] + 1;
    }
    iVar5 = (**(code **)(*(long *)(param_1 + 0x36) + 0x60))(param_1);
    iVar5 = -(uint)(iVar5 != 0);
    if ((*param_1 >> 0xf & 1) == 0) {
      piVar6 = *(int **)(param_1 + 0x22);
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
  }
  return iVar5;
}

