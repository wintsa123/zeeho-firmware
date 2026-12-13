// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00431138
// address: 0x431138
// body: available
// range: 0x431138-0x4312db inclusive
// range: 0x4312e0-0x431353 inclusive
// range: 0x431358-0x4313ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00431154) */
/* WARNING: Removing unreachable block (ram,0x0043129c) */

undefined1  [16] FUN_00431138(uint *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  lVar12 = tpidr_el0;
  lVar12 = lVar12 + -0x6f0;
  if (lVar12 != DAT_005279f8) {
    do {
      bVar4 = DAT_005279f0 != 0;
      if (bVar4) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
      if (bVar3) {
        DAT_005279f0 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (bVar4) {
      FUN_00463408();
    }
    DAT_005279f8 = lVar12;
  }
  uVar9 = *param_1;
  uVar11 = uVar9 & 0x8000;
  DAT_005279f4 = DAT_005279f4 + 1;
  if ((uVar9 >> 0xf & 1) == 0) {
    piVar5 = *(int **)(param_1 + 0x22);
    DAT_005279e8 = param_1;
    if (lVar12 != *(long *)(piVar5 + 2)) {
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
        FUN_00463408();
        piVar5 = *(int **)(param_1 + 0x22);
        *(long *)(piVar5 + 2) = lVar12;
      }
      else {
        piVar5 = *(int **)(param_1 + 0x22);
        *(long *)(piVar5 + 2) = lVar12;
      }
    }
    puVar10 = (uint *)PTR_DAT_005252f0;
    uVar9 = *param_1;
    piVar5[1] = piVar5[1] + 1;
    uVar11 = uVar9 & 0x8000;
    if (puVar10 != (uint *)0x0) goto LAB_0043122c;
  }
  else {
    puVar10 = (uint *)PTR_DAT_005252f0;
    if (PTR_DAT_005252f0 == (undefined *)0x0) {
      *param_1 = uVar9 & 0xffffff7f;
      goto LAB_0043127c;
    }
LAB_0043122c:
    if (param_1 == puVar10) {
      PTR_DAT_005252f0 = *(undefined **)(param_1 + 0x1a);
      DAT_00527a00 = DAT_00527a00 + 1;
    }
    else {
      puVar7 = *(uint **)(puVar10 + 0x1a);
      if (puVar7 != (uint *)0x0) {
        if (puVar7 == param_1) {
LAB_00431314:
          *(undefined8 *)(puVar10 + 0x1a) = *(undefined8 *)(param_1 + 0x1a);
          DAT_00527a00 = DAT_00527a00 + 1;
        }
        else {
          while( true ) {
            puVar6 = *(uint **)(puVar7 + 0x1a);
            if (puVar6 == (uint *)0x0) break;
            puVar10 = puVar7;
            if (param_1 == puVar6) goto LAB_00431314;
            puVar7 = puVar6;
          }
        }
      }
    }
  }
  *param_1 = uVar9 & 0xffffff7f;
  if (uVar11 == 0) {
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
LAB_0043127c:
  DAT_005279e8 = (uint *)0x0;
  DAT_005279f4 = DAT_005279f4 - 1;
  uVar8 = (ulong)DAT_005279f4;
  if (DAT_005279f4 == 0) {
    DAT_005279f8 = 0;
    do {
      iVar1 = DAT_005279f0;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
      if (bVar4) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_005279f0 = 0;
      }
    } while (cVar2 != '\0');
    if (1 < iVar1) {
      uVar8 = 0x81;
      CallSupervisor(0);
    }
  }
  auVar13._8_8_ = uVar8;
  auVar13._0_8_ = &DAT_005279f0;
  return auVar13;
}

