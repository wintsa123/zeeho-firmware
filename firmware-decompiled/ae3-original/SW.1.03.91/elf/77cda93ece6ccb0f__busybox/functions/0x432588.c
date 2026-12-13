// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00432588
// address: 0x432588
// body: available
// range: 0x432588-0x432733 inclusive
// range: 0x432738-0x432743 inclusive
// range: 0x432748-0x432783 inclusive
// range: 0x432788-0x4327c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004325a8) */
/* WARNING: Removing unreachable block (ram,0x004326ec) */

undefined1  [16] FUN_00432588(void)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  ulong uVar7;
  uint *puVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  lVar10 = tpidr_el0;
  lVar10 = lVar10 + -0x6f0;
  if (lVar10 != DAT_005279f8) {
    do {
      bVar5 = DAT_005279f0 != 0;
      if (bVar5) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
      if (bVar4) {
        DAT_005279f0 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (bVar5) {
      FUN_00463408();
    }
    DAT_005279f8 = lVar10;
  }
  DAT_005279f4 = DAT_005279f4 + 1;
  puVar8 = (uint *)PTR_DAT_005252f0;
  iVar9 = DAT_00527a00;
  if (PTR_DAT_005252f0 != (undefined *)0x0) {
LAB_00432628:
    do {
      DAT_005279e8 = puVar8;
      if ((*puVar8 >> 0xf & 1) == 0) {
        piVar6 = *(int **)(puVar8 + 0x22);
        if (lVar10 != *(long *)(piVar6 + 2)) {
          do {
            iVar2 = *piVar6;
            if (iVar2 != 0) break;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar5) {
              *piVar6 = 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 != 0) {
            FUN_00463408();
          }
          piVar6 = *(int **)(puVar8 + 0x22);
          *(long *)(piVar6 + 2) = lVar10;
        }
        piVar6[1] = piVar6[1] + 1;
        if ((*puVar8 & 0x208) == 0x200) goto LAB_0043271c;
LAB_00432694:
        if ((*puVar8 >> 0xf & 1) == 0) {
          piVar6 = *(int **)(puVar8 + 0x22);
          iVar2 = piVar6[1];
          piVar6[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            piVar6[2] = 0;
            piVar6[3] = 0;
            do {
              iVar2 = *piVar6;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
              if (bVar5) {
                *piVar6 = 0;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (1 < iVar2) {
              CallSupervisor(0);
            }
          }
        }
      }
      else if ((*puVar8 & 0x208) == 0x200) {
LAB_0043271c:
        (**(code **)(*(long *)(puVar8 + 0x36) + 0x18))(puVar8,0xffffffff);
        goto LAB_00432694;
      }
      DAT_005279e8 = (uint *)0x0;
      if (iVar9 == DAT_00527a00) {
        puVar1 = puVar8 + 0x1a;
        puVar8 = *(uint **)puVar1;
        if (*(uint **)puVar1 == (uint *)0x0) break;
        goto LAB_00432628;
      }
      puVar8 = (uint *)PTR_DAT_005252f0;
      iVar9 = DAT_00527a00;
    } while (PTR_DAT_005252f0 != (undefined *)0x0);
  }
  DAT_005279f4 = DAT_005279f4 - 1;
  uVar7 = (ulong)DAT_005279f4;
  if (DAT_005279f4 == 0) {
    DAT_005279f8 = 0;
    do {
      iVar9 = DAT_005279f0;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x5279f0,0x10);
      if (bVar5) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_005279f0 = 0;
      }
    } while (cVar3 != '\0');
    if (1 < iVar9) {
      uVar7 = 0x81;
      CallSupervisor(0);
    }
  }
  auVar11._8_8_ = uVar7;
  auVar11._0_8_ = &DAT_005279f0;
  return auVar11;
}

