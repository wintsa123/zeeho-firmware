// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042a198
// address: 0x42a198
// body: available
// range: 0x42a198-0x42a2f3 inclusive
// range: 0x42a2f8-0x42a353 inclusive
// range: 0x42a358-0x42a363 inclusive
// range: 0x42a368-0x42a37b inclusive
// range: 0x42a380-0x42a3bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042a198(uint *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  ulong uVar7;
  ulong extraout_x1;
  ulong uVar8;
  ulong extraout_x1_00;
  long lVar9;
  
  uVar6 = *param_1;
  uVar7 = (ulong)uVar6;
  if ((uVar6 >> 0xd & 1) == 0) {
    if ((uVar6 >> 0xf & 1) == 0) {
      piVar5 = *(int **)(param_1 + 0x22);
      lVar9 = tpidr_el0;
      lVar9 = lVar9 + -0x6f0;
      if (lVar9 != *(long *)(piVar5 + 2)) {
LAB_0042a1dc:
        do {
          iVar1 = *piVar5;
          if (iVar1 != 0) break;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar4) {
            *piVar5 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 != 0) {
                    /* try { // try from 0042a3ac to 0042a3af has its CatchHandler @ 0042a3c0 */
          FUN_00463408();
          piVar5 = *(int **)(param_1 + 0x22);
          uVar7 = (ulong)*param_1;
          *(long *)(piVar5 + 2) = lVar9;
        }
        else {
          piVar5 = *(int **)(param_1 + 0x22);
          uVar7 = (ulong)*param_1;
          *(long *)(piVar5 + 2) = lVar9;
        }
      }
LAB_0042a200:
      piVar5[1] = piVar5[1] + 1;
      goto LAB_0042a20c;
    }
  }
  else {
    FUN_004313b8();
    uVar7 = (ulong)*param_1;
    if ((*param_1 >> 0xf & 1) == 0) {
      piVar5 = *(int **)(param_1 + 0x22);
      lVar9 = tpidr_el0;
      lVar9 = lVar9 + -0x6f0;
      if (lVar9 != *(long *)(piVar5 + 2)) goto LAB_0042a1dc;
      goto LAB_0042a200;
    }
LAB_0042a20c:
    uVar6 = (uint)uVar7;
    if ((uVar6 >> 0xd & 1) != 0) {
                    /* try { // try from 0042a2fc to 0042a2ff has its CatchHandler @ 0042a3c0 */
      uVar7 = FUN_004305f8(param_1);
      uVar6 = *param_1;
      uVar7 = uVar7 & 0xffffffff;
      goto joined_r0x0042a30c;
    }
  }
  uVar7 = -(uVar7 >> 5 & 1);
joined_r0x0042a30c:
  if ((uVar6 & 0x8000) == 0) {
    piVar5 = *(int **)(param_1 + 0x22);
    iVar1 = piVar5[1];
    piVar5[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar5[2] = 0;
      piVar5[3] = 0;
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar4) {
          *piVar5 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  (**(code **)(*(long *)(param_1 + 0x36) + 0x10))(param_1,0);
  if ((int)param_1[0x30] < 1) {
    uVar8 = extraout_x1;
    if (*(long *)(param_1 + 0x12) != 0) {
      FUN_00431718(param_1);
      uVar8 = extraout_x1_00;
    }
  }
  else {
    lVar9 = *(long *)(param_1 + 0x26);
    do {
      bVar4 = DAT_00529e78 != 0;
      if (bVar4) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x529e78,0x10);
      if (bVar3) {
        DAT_00529e78 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (bVar4) {
      FUN_00463408();
    }
    FUN_004709d8(*(undefined8 *)(lVar9 + 0x48));
    FUN_004709d8(*(undefined8 *)(lVar9 + 0x88));
    do {
      uVar6 = DAT_00529e78;
      uVar8 = (ulong)DAT_00529e78;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x529e78,0x10);
      if (bVar4) {
        DAT_00529e78 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < (int)uVar6) {
      uVar8 = 0x81;
      CallSupervisor(0);
    }
  }
  if (((param_1 != (uint *)PTR_DAT_00525950) && (param_1 != (uint *)PTR_DAT_00525948)) &&
     (param_1 != (uint *)PTR_DAT_00525940)) {
    FUN_00437fd0(param_1,uVar8);
  }
  return uVar7 & 0xffffffff;
}

