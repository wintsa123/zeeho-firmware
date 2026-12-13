// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00443ca4
// address: 0x443ca4
// body: available
// range: 0x443ca4-0x443ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00443ca4(undefined4 *param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  lVar8 = tpidr_el0;
  piVar1 = param_1 + 1;
  uVar5 = *(undefined4 *)((undefined *)0x80 + lVar8);
  do {
    iVar3 = *piVar1;
    if (iVar3 != 0) break;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (iVar3 != 0) {
    FUN_00463408(piVar1);
  }
  plVar2 = (long *)(param_1 + 0xc);
  uVar10 = *(ulong *)(param_1 + 6);
  do {
    while (plVar11 = (long *)((long)param_1 + uVar10 + 0x30), *(ulong *)(param_1 + 4) <= uVar10) {
      lVar9 = FUN_00443df8(*param_1,plVar2,*(undefined8 *)(param_1 + 2));
      if (lVar9 < 1) {
        if ((lVar9 == 0) || (*(int *)((undefined *)0x80 + lVar8) == 2)) {
          *(undefined4 *)((undefined *)0x80 + lVar8) = uVar5;
          plVar11 = (long *)0x0;
        }
        else {
          plVar11 = (long *)0x0;
        }
        goto LAB_00443d64;
      }
      uVar10 = (ulong)*(ushort *)(param_1 + 0x10);
      *(long *)(param_1 + 4) = lVar9;
      *(ulong *)(param_1 + 6) = uVar10;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0xe);
      plVar11 = plVar2;
      if (*plVar2 != 0) goto LAB_00443d64;
    }
    lVar9 = *plVar11;
    lVar4 = plVar11[1];
    uVar10 = uVar10 + *(ushort *)(plVar11 + 2);
    *(ulong *)(param_1 + 6) = uVar10;
    *(long *)(param_1 + 8) = lVar4;
  } while (lVar9 == 0);
LAB_00443d64:
  do {
    iVar3 = *piVar1;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (iVar3 < 2) {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = plVar11;
    return auVar12;
  }
  CallSupervisor(0);
  auVar13._8_8_ = 0x81;
  auVar13._0_8_ = plVar11;
  return auVar13;
}

