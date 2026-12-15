// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042b1a8
// address: 0x42b1a8
// body: available
// range: 0x42b1a8-0x42b29b inclusive
// range: 0x42b2a0-0x42b2fb inclusive
// range: 0x42b300-0x42b323 inclusive
// range: 0x42b328-0x42b36b inclusive
// range: 0x42b370-0x42b38b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0042b1c8) */
/* WARNING: Removing unreachable block (ram,0x0042b274) */

undefined1 * FUN_0042b1a8(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  
  lVar3 = tpidr_el0;
  if (lVar3 + -0x6f0 != DAT_005279d0) {
    do {
      bVar5 = DAT_005279c8 != 0;
      if (bVar5) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x5279c8,0x10);
      if (bVar2) {
        DAT_005279c8 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (bVar5) {
      FUN_00463408();
    }
    DAT_005279d0 = lVar3 + -0x6f0;
  }
  puVar10 = &DAT_005279c0;
  puVar8 = DAT_005279c0;
  if (DAT_005279c0 != (undefined8 *)0x0) {
    if (DAT_005279c0 == param_1) {
      puVar8 = &DAT_005279c0;
      puVar7 = param_1;
LAB_0042b35c:
      iVar6 = 0;
      *puVar8 = puVar7[0x1d];
      goto LAB_0042b260;
    }
    while( true ) {
      puVar7 = (undefined8 *)puVar8[0x1d];
      if (puVar7 == (undefined8 *)0x0) break;
      if (param_1 == puVar7) {
        puVar8 = puVar8 + 0x1d;
        goto LAB_0042b35c;
      }
      puVar8 = puVar7;
    }
  }
  iVar6 = -1;
LAB_0042b260:
  uVar9 = DAT_005279cc;
  if (DAT_005279cc == 0) {
    DAT_005279d0 = 0;
    do {
      uVar4 = DAT_005279c8;
      puVar8 = (undefined8 *)(ulong)DAT_005279c8;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x5279c8,0x10);
      if (bVar5) {
        DAT_005279c8 = DAT_005279cc;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    puVar10 = (undefined8 *)0x0;
    if (1 < (int)uVar4) {
      puVar8 = (undefined8 *)0x81;
      uVar9 = 1;
      puVar10 = (undefined8 *)0x0;
      CallSupervisor(0);
    }
  }
  if ((iVar6 == 0) &&
     (iVar6 = FUN_004024d0(*(undefined4 *)(param_1 + 0xe),puVar8,uVar9,puVar10), -1 < iVar6)) {
    do {
      while( true ) {
        uVar9 = *(uint *)(param_1 + 0x1c);
        CallSupervisor(0);
        if (uVar9 < 0xfffff001) break;
        *(uint *)((undefined *)0x80 + lVar3) = -uVar9;
        if (-uVar9 != 4) {
          return (undefined1 *)0xffffffff;
        }
      }
      if (uVar9 != 0xffffffff) {
        return &LAB_0042b398;
      }
    } while (*(int *)((undefined *)0x80 + lVar3) == 4);
  }
  return (undefined1 *)0xffffffff;
}

