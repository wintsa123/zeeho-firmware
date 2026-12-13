// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00433728
// address: 0x433728
// body: available
// range: 0x433728-0x43381b inclusive
// range: 0x433820-0x433857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00433728(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int *piVar7;
  bool bVar8;
  ulong uVar9;
  char cVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  
  uVar9 = 0;
  if (DAT_00527a58 == (int *)0x0) goto LAB_0043380c;
  do {
    bVar8 = DAT_00527a60 != 0;
    if (bVar8) break;
    cVar10 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x527a60,0x10);
    if (bVar3) {
      DAT_00527a60 = 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  if (bVar8) {
    FUN_00463408();
    if (DAT_00527a58 != (int *)0x0) goto LAB_00433774;
LAB_004337f4:
    do {
      uVar6 = DAT_00527a60;
      uVar9 = (ulong)DAT_00527a60;
      cVar10 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x527a60,0x10);
      if (bVar8) {
        DAT_00527a60 = 0;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    piVar11 = DAT_00527a58;
    piVar7 = DAT_00527a58;
    if ((int)uVar6 < 2) goto LAB_0043380c;
  }
  else {
    if (DAT_00527a58 == (int *)0x0) goto LAB_004337f4;
LAB_00433774:
    cVar10 = '\0';
    do {
      uVar6 = DAT_00527a60;
      cVar2 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x527a60,0x10);
      if (bVar8) {
        DAT_00527a60 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    piVar11 = DAT_00527a58;
    piVar7 = *(int **)(DAT_00527a58 + 0x21c);
    if ((int)uVar6 < 2) goto LAB_004337a0;
  }
  DAT_00527a58 = piVar7;
  uVar9 = 0x81;
  cVar10 = '\x01';
  CallSupervisor(0);
  piVar7 = DAT_00527a58;
  if (piVar11 != (int *)0x0) {
LAB_004337a0:
    do {
      DAT_00527a58 = piVar7;
      iVar1 = *piVar11;
      if (iVar1 != 0) break;
      cVar10 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar8) {
        *piVar11 = 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
      piVar7 = DAT_00527a58;
    } while (cVar10 != '\0');
    if (iVar1 != 0) {
      FUN_00463408(piVar11,iVar1,cVar10,0);
    }
    lVar4 = tpidr_el0;
    *(int **)(lVar4 + 0x40) = piVar11;
    auVar12._8_8_ = lVar4;
    auVar12._0_8_ = piVar11;
    return auVar12;
  }
LAB_0043380c:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar9;
  return auVar5 << 0x40;
}

