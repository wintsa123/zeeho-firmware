// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004320e0
// address: 0x4320e0
// body: available
// range: 0x4320e0-0x43219b inclusive
// range: 0x4321a0-0x4322eb inclusive
// range: 0x4322f0-0x43238b inclusive
// range: 0x432390-0x4323a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00432118) */
/* WARNING: Removing unreachable block (ram,0x004322b4) */

undefined4 FUN_004320e0(int param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (param_1 == 0) {
    if (PTR_DAT_005252f0 == (undefined *)0x0) {
      return 0;
    }
  }
  else {
    lVar3 = tpidr_el0;
    if (lVar3 + -0x6f0 != DAT_005279f8) {
      do {
        bVar4 = DAT_005279f0 != 0;
        if (bVar4) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
        if (bVar2) {
          DAT_005279f0 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (bVar4) {
        FUN_00463408();
      }
      DAT_005279f8 = lVar3 + -0x6f0;
    }
    DAT_005279f4 = DAT_005279f4 + 1;
    if (PTR_DAT_005252f0 == (undefined *)0x0) {
      uVar8 = 0;
      goto LAB_00432338;
    }
  }
  lVar3 = tpidr_el0;
  uVar8 = 0;
  puVar7 = (uint *)PTR_DAT_005252f0;
  iVar9 = DAT_00527a00;
LAB_004321d4:
  do {
    DAT_005279e8 = puVar7;
    if ((param_1 != 0) && ((*puVar7 >> 0xf & 1) == 0)) {
      piVar6 = *(int **)(puVar7 + 0x22);
      if (lVar3 + -0x6f0 != *(long *)(piVar6 + 2)) {
        do {
          iVar5 = *piVar6;
          if (iVar5 != 0) break;
          cVar1 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar4) {
            *piVar6 = 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar5 != 0) {
          FUN_00463408();
        }
        piVar6 = *(int **)(puVar7 + 0x22);
        *(long *)(piVar6 + 2) = lVar3 + -0x6f0;
      }
      piVar6[1] = piVar6[1] + 1;
    }
    if ((int)puVar7[0x30] < 1) {
      if (*(ulong *)(puVar7 + 8) < *(ulong *)(puVar7 + 10)) goto LAB_00432250;
    }
    else if (*(ulong *)(*(long *)(puVar7 + 0x28) + 0x18) <
             *(ulong *)(*(long *)(puVar7 + 0x28) + 0x20)) {
LAB_00432250:
      iVar5 = (**(code **)(*(long *)(puVar7 + 0x36) + 0x18))(puVar7,0xffffffff);
      if (iVar5 == -1) {
        uVar8 = 0xffffffff;
      }
    }
    if ((param_1 != 0) && ((*puVar7 >> 0xf & 1) == 0)) {
      piVar6 = *(int **)(puVar7 + 0x22);
      iVar5 = piVar6[1];
      piVar6[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        piVar6[2] = 0;
        piVar6[3] = 0;
        do {
          iVar5 = *piVar6;
          cVar1 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar4) {
            *piVar6 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (1 < iVar5) {
          CallSupervisor(0);
        }
      }
    }
    DAT_005279e8 = (uint *)0x0;
    if (iVar9 != DAT_00527a00) {
      puVar7 = (uint *)PTR_DAT_005252f0;
      iVar9 = DAT_00527a00;
      if (PTR_DAT_005252f0 == (undefined *)0x0) break;
      goto LAB_004321d4;
    }
    puVar7 = *(uint **)(puVar7 + 0x1a);
  } while (puVar7 != (uint *)0x0);
  if (param_1 == 0) {
    DAT_005279e8 = (uint *)0x0;
    return uVar8;
  }
LAB_00432338:
  if (DAT_005279f4 + -1 == 0) {
    DAT_005279f8 = 0;
    do {
      iVar9 = DAT_005279f0;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
      if (bVar4) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_005279f0 = 0;
      }
    } while (cVar1 != '\0');
    if (1 < iVar9) {
      CallSupervisor(0);
    }
  }
  DAT_005279f4 = DAT_005279f4 + -1;
  return uVar8;
}

