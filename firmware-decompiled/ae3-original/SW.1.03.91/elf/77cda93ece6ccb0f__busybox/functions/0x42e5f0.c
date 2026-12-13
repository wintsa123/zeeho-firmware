// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042e5f0
// address: 0x42e5f0
// body: available
// range: 0x42e5f0-0x42e67b inclusive
// range: 0x42e680-0x42e68b inclusive
// range: 0x42e690-0x42e6c3 inclusive
// range: 0x42e6c8-0x42e6ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0042e5f0(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar1 = *param_1;
  if ((uVar1 >> 0xf & 1) != 0) {
    *param_1 = uVar1 & 0xffffffcf;
    auVar11._8_8_ = param_2;
    auVar11._0_8_ = param_1;
    return auVar11;
  }
  piVar7 = *(int **)(param_1 + 0x22);
  lVar5 = tpidr_el0;
  if (lVar5 + -0x6f0 == *(long *)(piVar7 + 2)) {
    iVar9 = piVar7[1] + 1;
    piVar7[1] = iVar9;
    *param_1 = uVar1 & 0xffffffcf;
  }
  else {
    do {
      iVar9 = *piVar7;
      if (iVar9 != 0) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar9 != 0) {
      FUN_00463408(piVar7);
    }
    piVar7 = *(int **)(param_1 + 0x22);
    uVar1 = *param_1;
    uVar2 = piVar7[1];
    *(long *)(piVar7 + 2) = lVar5 + -0x6f0;
    iVar9 = uVar2 + 1;
    piVar7[1] = iVar9;
    *param_1 = uVar1 & 0xffffffcf;
    piVar6 = (int *)(ulong)uVar2;
    piVar8 = piVar7;
    if ((uVar1 >> 0xf & 1) != 0) goto LAB_0042e670;
  }
  uVar1 = iVar9 - 1;
  piVar7[1] = uVar1;
  piVar6 = (int *)(ulong)uVar1;
  piVar8 = piVar7;
  if (uVar1 == 0) {
    piVar7[2] = 0;
    piVar7[3] = 0;
    do {
      iVar9 = *piVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (1 < iVar9) {
      piVar8 = (int *)0x81;
      CallSupervisor(0);
      piVar6 = piVar7;
    }
  }
LAB_0042e670:
  auVar10._8_8_ = piVar8;
  auVar10._0_8_ = piVar6;
  return auVar10;
}

