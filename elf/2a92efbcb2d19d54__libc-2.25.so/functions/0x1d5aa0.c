// 功能：功能未能确认；可见对 calloc、CallSupervisor 的调用。
// rea decompile_all
// name: __register_atfork
// address: 0x1d5aa0
// body: available
// range: 0x1d5aa0-0x1d5c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
__register_atfork(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  do {
    uVar6 = DAT_0024a370;
    if (DAT_0024a370 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24a370,0x10);
    if (bVar2) {
      DAT_0024a370 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar6 != 0) {
    FUN_001d5870();
  }
  piVar10 = (int *)&DAT_0024a378;
  do {
    uVar6 = 0;
    piVar8 = piVar10;
    do {
      piVar8 = piVar8 + 0xc;
      if (*piVar8 == 0) {
        lVar9 = (ulong)uVar6 * 0x30 + 8;
        goto LAB_001d5b14;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x30);
    piVar10 = *(int **)piVar10;
  } while (piVar10 != (int *)0x0);
  piVar10 = calloc(1,0x908);
  if (piVar10 == (int *)0x0) {
    do {
      uVar6 = DAT_0024a370;
      uVar7 = (ulong)DAT_0024a370;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24a370,0x10);
      if (bVar2) {
        DAT_0024a370 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < (int)uVar6) {
      CallSupervisor(0);
      auVar12._8_8_ = 0x81;
      auVar12._0_8_ = 0xc;
      return auVar12;
    }
LAB_001d5c08:
    auVar11._8_8_ = uVar7;
    auVar11._0_8_ = 0xc;
    return auVar11;
  }
  lVar9 = 0x8d8;
  uVar6 = 0x2f;
  piVar8 = piVar10;
  *(int **)piVar10 = DAT_0024a378;
  DAT_0024a378 = piVar8;
LAB_001d5b14:
  (piVar10 + (ulong)uVar6 * 0xc + 0xc)[0] = 1;
  (piVar10 + (ulong)uVar6 * 0xc + 0xc)[1] = 0;
  *(undefined8 *)(piVar10 + (ulong)uVar6 * 0xc + 4) = param_1;
  *(undefined8 *)(piVar10 + (ulong)uVar6 * 0xc + 6) = param_2;
  *(undefined8 *)(piVar10 + (ulong)uVar6 * 0xc + 8) = param_3;
  *(undefined8 *)(piVar10 + (ulong)uVar6 * 0xc + 10) = param_4;
  do {
    lVar4 = DAT_0024c050;
    *(long *)(piVar10 + (ulong)uVar6 * 0xc + 2) = DAT_0024c050;
    do {
      lVar5 = DAT_0024c050;
      if (DAT_0024c050 != lVar4) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24c050,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_0024c050 = (long)piVar10 + lVar9;
      }
    } while (cVar1 != '\0');
  } while (lVar4 != lVar5);
  uVar7 = 0;
  do {
    uVar6 = DAT_0024a370;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24a370,0x10);
    if (bVar2) {
      DAT_0024a370 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < (int)uVar6) {
    uVar7 = 0x81;
    CallSupervisor(0);
    if ((long)piVar10 + lVar9 == 0) goto LAB_001d5c08;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar7;
  return auVar3 << 0x40;
}

