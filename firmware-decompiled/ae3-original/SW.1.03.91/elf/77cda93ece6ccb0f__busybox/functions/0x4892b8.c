// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004892b8
// address: 0x4892b8
// body: available
// range: 0x4892b8-0x48936b inclusive
// range: 0x489370-0x4893bb inclusive
// range: 0x4893c0-0x489423 inclusive
// range: 0x489428-0x489443 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004892b8(uint *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  
  if ((*param_1 >> 0xf & 1) == 0) {
    piVar5 = *(int **)(param_1 + 0x22);
    lVar6 = tpidr_el0;
    if (lVar6 + -0x6f0 != *(long *)(piVar5 + 2)) {
      do {
        iVar1 = *piVar5;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar4) {
          *piVar5 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
                    /* try { // try from 0048930c to 00489337 has its CatchHandler @ 00489444 */
        FUN_00463408();
      }
      piVar5 = *(int **)(param_1 + 0x22);
      *(long *)(piVar5 + 2) = lVar6 + -0x6f0;
    }
    piVar5[1] = piVar5[1] + 1;
  }
  lVar6 = FUN_00488d88(param_1,0,1,0);
  uVar2 = *param_1;
  if ((uVar2 >> 8 & 1) == 0) {
LAB_00489380:
    if ((uVar2 >> 0xf & 1) == 0) {
      piVar5 = *(int **)(param_1 + 0x22);
      iVar1 = piVar5[1];
      piVar5[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) goto LAB_004893d4;
    }
  }
  else {
    if (lVar6 == -1) {
      if ((uVar2 >> 0xf & 1) != 0) goto LAB_00489390;
      piVar5 = *(int **)(param_1 + 0x22);
      iVar1 = piVar5[1];
      piVar5[1] = iVar1 + -1;
      if (iVar1 + -1 != 0) goto LAB_00489390;
    }
    else {
      if ((int)param_1[0x30] < 1) {
        lVar6 = lVar6 - (*(long *)(param_1 + 0x16) - *(long *)(param_1 + 0x12));
        goto LAB_00489380;
      }
      if ((uVar2 >> 0xf & 1) != 0) {
        return lVar6;
      }
      piVar5 = *(int **)(param_1 + 0x22);
      iVar1 = piVar5[1];
      piVar5[1] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return lVar6;
      }
    }
LAB_004893d4:
    piVar5[2] = 0;
    piVar5[3] = 0;
    do {
      iVar1 = *piVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (1 < iVar1) {
      CallSupervisor(0);
    }
  }
  if (lVar6 != -1) {
    return lVar6;
  }
LAB_00489390:
  lVar6 = tpidr_el0;
  if (*(int *)((undefined *)0x80 + lVar6) == 0) {
    *(undefined4 *)((undefined *)0x80 + lVar6) = 5;
    return -1;
  }
  return -1;
}

