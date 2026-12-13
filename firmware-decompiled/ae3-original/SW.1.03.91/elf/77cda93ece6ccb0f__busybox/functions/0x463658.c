// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00463658
// address: 0x463658
// body: available
// range: 0x463658-0x46372b inclusive
// range: 0x463730-0x46373b inclusive
// range: 0x463740-0x4637cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00463658(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  int *piVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  
  do {
    bVar5 = DAT_00527f98 != 0;
    if (bVar5) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x527f98,0x10);
    if (bVar3) {
      DAT_00527f98 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar5) {
    FUN_00463408();
  }
  piVar6 = (int *)&DAT_00527fa0;
  do {
    uVar7 = 0;
    piVar8 = piVar6;
    do {
      piVar8 = piVar8 + 0xc;
      if (*piVar8 == 0) goto LAB_004636d0;
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
    } while (uVar1 != 0x30);
    piVar6 = *(int **)piVar6;
  } while (piVar6 != (int *)0x0);
  piVar6 = (int *)FUN_00438368(1,0x908);
  if (piVar6 == (int *)0x0) {
LAB_00463778:
    do {
      uVar1 = DAT_00527f98;
      uVar7 = (ulong)DAT_00527f98;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x527f98,0x10);
      if (bVar5) {
        DAT_00527f98 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)uVar1 < 2) goto LAB_00463790;
    piVar8 = (int *)0x0;
  }
  else {
    uVar7 = 0x2f;
    piVar8 = piVar6;
    *(int **)piVar6 = DAT_00527fa0;
    DAT_00527fa0 = piVar8;
LAB_004636d0:
    piVar8 = piVar6 + uVar7 * 0xc + 2;
    piVar6[uVar7 * 0xc + 0xc] = 1;
    piVar6[uVar7 * 0xc + 0xd] = 0;
    if (piVar8 == (int *)0x0) goto LAB_00463778;
    *(undefined8 *)(piVar6 + uVar7 * 0xc + 4) = param_1;
    *(undefined8 *)(piVar6 + uVar7 * 0xc + 6) = param_2;
    *(undefined8 *)(piVar6 + uVar7 * 0xc + 8) = param_3;
    *(undefined8 *)(piVar6 + uVar7 * 0xc + 10) = param_4;
    FUN_00463608(piVar8);
    do {
      uVar1 = DAT_00527f98;
      uVar7 = (ulong)DAT_00527f98;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x527f98,0x10);
      if (bVar5) {
        DAT_00527f98 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)uVar1 < 2) goto LAB_00463714;
  }
  uVar7 = 0x81;
  CallSupervisor(0);
  if (piVar8 != (int *)0x0) {
LAB_00463714:
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar7;
    return auVar4 << 0x40;
  }
LAB_00463790:
  auVar9._8_8_ = uVar7;
  auVar9._0_8_ = 0xc;
  return auVar9;
}

