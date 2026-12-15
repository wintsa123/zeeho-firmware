// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004313d0
// address: 0x4313d0
// body: available
// range: 0x4313d0-0x431533 inclusive
// range: 0x431538-0x43153b inclusive
// range: 0x431540-0x4315c3 inclusive
// range: 0x4315c8-0x4315f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004313fc) */
/* WARNING: Removing unreachable block (ram,0x00431518) */

undefined1  [16] FUN_004313d0(uint *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  bool bVar5;
  int *piVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar8 = *param_1;
  if ((uVar8 >> 7 & 1) != 0) {
    auVar11._8_4_ = uVar8;
    auVar11._0_8_ = param_1;
    auVar11._12_4_ = 0;
    return auVar11;
  }
  *param_1 = uVar8 | 0x80;
  lVar9 = tpidr_el0;
  lVar9 = lVar9 + -0x6f0;
  if (lVar9 != DAT_005279f8) {
    do {
      bVar5 = DAT_005279f0 != 0;
      if (bVar5) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
      if (bVar3) {
        DAT_005279f0 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (bVar5) {
      FUN_00463408();
    }
    DAT_005279f8 = lVar9;
  }
  uVar8 = *param_1;
  iVar1 = DAT_005279f4 + 1;
  if ((uVar8 >> 0xf & 1) == 0) {
    piVar6 = *(int **)(param_1 + 0x22);
    DAT_005279e8 = param_1;
    DAT_005279f4 = iVar1;
    if (lVar9 != *(long *)(piVar6 + 2)) {
      do {
        iVar1 = *piVar6;
        if (iVar1 != 0) break;
        cVar2 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar5) {
          *piVar6 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 != 0) {
        FUN_00463408();
      }
      piVar6 = *(int **)(param_1 + 0x22);
      uVar8 = *param_1;
      *(long *)(piVar6 + 2) = lVar9;
    }
    DAT_00527a00 = DAT_00527a00 + 1;
    piVar6[1] = piVar6[1] + 1;
    puVar4 = param_1;
    *(undefined **)(param_1 + 0x1a) = PTR_DAT_005252f0;
    PTR_DAT_005252f0 = (undefined *)puVar4;
    if (((uVar8 >> 0xf & 1) == 0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar5) {
          *piVar6 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
    DAT_005279f4 = DAT_005279f4 - 1;
  }
  else {
    DAT_00527a00 = DAT_00527a00 + 1;
    puVar4 = param_1;
    *(undefined **)(param_1 + 0x1a) = PTR_DAT_005252f0;
    PTR_DAT_005252f0 = (undefined *)puVar4;
  }
  uVar7 = (ulong)DAT_005279f4;
  if (DAT_005279f4 == 0) {
    DAT_005279f8 = 0;
    do {
      iVar1 = DAT_005279f0;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
      if (bVar5) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_005279f0 = 0;
      }
    } while (cVar2 != '\0');
    if (1 < iVar1) {
      uVar7 = 0x81;
      CallSupervisor(0);
    }
  }
  DAT_005279e8 = (uint *)0x0;
  auVar10._8_8_ = uVar7;
  auVar10._0_8_ = &DAT_005279f0;
  return auVar10;
}

