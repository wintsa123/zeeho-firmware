// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0041adf8
// address: 0x41adf8
// body: available
// range: 0x41adf8-0x41aee3 inclusive
// range: 0x41aee8-0x41aef3 inclusive
// range: 0x41aef8-0x41af57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0041adf8(char *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  if (param_1 == (char *)0x0) {
    lVar8 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar8) = 0x16;
    auVar14._8_8_ = (undefined *)0x80;
    auVar14._0_8_ = 0xffffffff;
    return auVar14;
  }
  if ((*param_1 == '\0') || (lVar8 = FUN_00401f70(param_1,0x3d), lVar8 != 0)) {
    lVar8 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar8) = 0x16;
    auVar13._8_8_ = (undefined *)0x80;
    auVar13._0_8_ = 0xffffffff;
    return auVar13;
  }
  lVar8 = FUN_00401240(param_1);
  do {
    bVar6 = DAT_00527450 != 0;
    if (bVar6) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x527450,0x10);
    if (bVar3) {
      DAT_00527450 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar6) {
    FUN_00463408();
  }
  plVar12 = DAT_00527ed0;
  if (DAT_00527ed0 != (long *)0x0) {
    while (lVar11 = *plVar12, lVar11 != 0) {
      while ((iVar7 = FUN_0040141c(lVar11,param_1,lVar8), iVar7 != 0 ||
             (*(char *)(lVar11 + lVar8) != '='))) {
        plVar12 = plVar12 + 1;
        lVar11 = *plVar12;
        if (lVar11 == 0) goto LAB_0041aea4;
      }
      plVar10 = plVar12;
      do {
        plVar1 = plVar10 + 1;
        *plVar10 = *plVar1;
        plVar10 = plVar10 + 1;
      } while (*plVar1 != 0);
    }
  }
LAB_0041aea4:
  do {
    uVar5 = DAT_00527450;
    uVar9 = (ulong)DAT_00527450;
    cVar2 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x527450,0x10);
    if (bVar6) {
      DAT_00527450 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (1 < (int)uVar5) {
    uVar9 = 0x81;
    CallSupervisor(0);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar9;
  return auVar4 << 0x40;
}

