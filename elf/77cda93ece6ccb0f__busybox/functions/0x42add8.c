// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042add8
// address: 0x42add8
// body: available
// range: 0x42add8-0x42af5b inclusive
// range: 0x42af60-0x42b013 inclusive
// range: 0x42b018-0x42b033 inclusive
// range: 0x42b038-0x42b053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0042add8(long *param_1,ulong *param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  
  if (param_1 == (long *)0x0 || param_2 == (ulong *)0x0) {
    uVar9 = tpidr_el0;
    lVar6 = -1;
    *(undefined4 *)((undefined *)0x80 + uVar9) = 0x16;
    goto LAB_0042af68;
  }
  uVar1 = *param_4;
  uVar9 = (ulong)uVar1;
  if ((uVar1 >> 0xf & 1) == 0) {
    piVar5 = *(int **)(param_4 + 0x22);
    lVar6 = tpidr_el0;
    if (lVar6 + -0x6f0 != *(long *)(piVar5 + 2)) {
      do {
        iVar4 = *piVar5;
        if (iVar4 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 != 0) {
        FUN_00463408();
      }
      piVar5 = *(int **)(param_4 + 0x22);
      uVar9 = (ulong)*param_4;
      *(long *)(piVar5 + 2) = lVar6 + -0x6f0;
    }
    piVar5[1] = piVar5[1] + 1;
    if (((uint)uVar9 >> 5 & 1) == 0) goto LAB_0042ae6c;
LAB_0042af9c:
    lVar6 = -1;
  }
  else {
    if ((uVar1 >> 5 & 1) != 0) {
      lVar6 = -1;
      goto LAB_0042af68;
    }
LAB_0042ae6c:
    if ((*param_1 == 0) || (*param_2 == 0)) {
      *param_2 = 0x78;
      lVar6 = FUN_00437870(0x78);
      *param_1 = lVar6;
      if (lVar6 != 0) goto LAB_0042ae94;
LAB_0042af98:
      uVar9 = (ulong)*param_4;
      goto LAB_0042af9c;
    }
LAB_0042ae94:
    lVar12 = *(long *)(param_4 + 2);
    lVar10 = *(long *)(param_4 + 4) - lVar12;
    if (lVar10 < 1) {
      iVar4 = FUN_004317a8(param_4);
      if (iVar4 == -1) goto LAB_0042af98;
      lVar12 = *(long *)(param_4 + 2);
      lVar10 = *(long *)(param_4 + 4) - lVar12;
    }
    lVar13 = 0;
    while( true ) {
      lVar7 = FUN_0043af78(lVar12,param_3,lVar10);
      if (lVar7 != 0) {
        lVar10 = (lVar7 - lVar12) + 1;
      }
      if (0x7fffffffffffffff - lVar13 <= lVar10) {
        lVar10 = tpidr_el0;
        uVar9 = (ulong)*param_4;
        lVar6 = -1;
        *(undefined4 *)((undefined *)0x80 + lVar10) = 0x4b;
        goto LAB_0042afa0;
      }
      lVar6 = lVar13 + lVar10;
      uVar9 = lVar6 + 1;
      if (*param_2 < uVar9) {
        uVar11 = *param_2 << 1;
        if (uVar9 < uVar11) {
          uVar9 = uVar11;
        }
        lVar8 = FUN_00438090(*param_1,uVar9);
        if (lVar8 == 0) goto LAB_0042af98;
        *param_1 = lVar8;
        *param_2 = uVar9;
        lVar12 = *(long *)(param_4 + 2);
      }
      else {
        lVar8 = *param_1;
      }
      FUN_00401d00(lVar8 + lVar13,lVar12,lVar10);
      *(long *)(param_4 + 2) = *(long *)(param_4 + 2) + lVar10;
                    /* try { // try from 0042aefc to 0042b00f has its CatchHandler @ 0042b054 */
      if ((lVar7 != 0) || (iVar4 = FUN_004317a8(param_4), iVar4 == -1)) break;
      lVar12 = *(long *)(param_4 + 2);
      lVar10 = *(long *)(param_4 + 4) - lVar12;
      lVar13 = lVar6;
    }
    *(undefined1 *)(*param_1 + lVar6) = 0;
    uVar9 = (ulong)*param_4;
  }
LAB_0042afa0:
  if (((uint)uVar9 >> 0xf & 1) == 0) {
    piVar5 = *(int **)(param_4 + 0x22);
    uVar1 = piVar5[1] - 1;
    uVar9 = (ulong)uVar1;
    piVar5[1] = uVar1;
    if (uVar1 == 0) {
      piVar5[2] = 0;
      piVar5[3] = 0;
      do {
        iVar4 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar4) {
        uVar9 = 0x81;
        CallSupervisor(0);
      }
    }
  }
LAB_0042af68:
  auVar14._8_8_ = uVar9;
  auVar14._0_8_ = lVar6;
  return auVar14;
}

