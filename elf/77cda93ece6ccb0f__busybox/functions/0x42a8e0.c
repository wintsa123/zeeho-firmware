// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042a8e0
// address: 0x42a8e0
// body: available
// range: 0x42a8e0-0x42a9a3 inclusive
// range: 0x42a9a8-0x42aa13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042a8e0(undefined8 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  
  lVar5 = FUN_00401240();
  if ((*param_2 >> 0xf & 1) == 0) {
    piVar6 = *(int **)(param_2 + 0x22);
    lVar8 = tpidr_el0;
    lVar8 = lVar8 + -0x6f0;
    if (lVar8 != *(long *)(piVar6 + 2)) {
      do {
        iVar1 = *piVar6;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
        FUN_00463408();
        piVar6 = *(int **)(param_2 + 0x22);
        *(long *)(piVar6 + 2) = lVar8;
      }
      else {
        piVar6 = *(int **)(param_2 + 0x22);
        *(long *)(piVar6 + 2) = lVar8;
      }
    }
    piVar6[1] = piVar6[1] + 1;
  }
  if (param_2[0x30] == 0) {
    param_2[0x30] = 0xffffffff;
LAB_0042a964:
                    /* try { // try from 0042a978 to 0042aa07 has its CatchHandler @ 0042aa14 */
    lVar8 = (**(code **)(*(long *)(param_2 + 0x36) + 0x38))(param_2,param_1,lVar5);
    uVar7 = 1;
    if (lVar5 == lVar8) {
      uVar2 = *param_2;
      goto joined_r0x0042a9b8;
    }
  }
  else if (param_2[0x30] == 0xffffffff) goto LAB_0042a964;
  uVar2 = *param_2;
  uVar7 = 0xffffffff;
joined_r0x0042a9b8:
  if ((uVar2 >> 0xf & 1) == 0) {
    piVar6 = *(int **)(param_2 + 0x22);
    iVar1 = piVar6[1];
    piVar6[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar1 = *piVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return uVar7;
}

