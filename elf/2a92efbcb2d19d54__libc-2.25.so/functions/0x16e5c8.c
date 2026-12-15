// 功能：功能未能确认；可见对 sched_yield、_IO_wsetb 的调用。
// rea decompile_all
// name: FUN_0016e5c8
// address: 0x16e5c8
// body: available
// range: 0x16e5c8-0x16e7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0016e5c8(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  undefined4 uVar5;
  int *piVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  long lVar10;
  
  uVar5 = FUN_0016e2c0(0);
  puVar8 = (uint *)_IO_list_all;
  do {
    while( true ) {
      if (puVar8 == (uint *)0x0) {
        return uVar5;
      }
      uVar9 = *puVar8 & 2;
      if (((*puVar8 >> 1 & 1) == 0) && (puVar8[0x30] != 0)) break;
LAB_0016e610:
      puVar8[0x30] = 0xffffffff;
      puVar8 = *(uint **)(puVar8 + 0x1a);
    }
    piVar6 = *(int **)(puVar8 + 0x22);
    if (piVar6 != (int *)0x0) {
      lVar10 = tpidr_el0;
      lVar10 = lVar10 + -0x6f0;
      if (*(long *)(piVar6 + 2) == lVar10) {
LAB_0016e794:
        piVar6[1] = piVar6[1] + 1;
      }
      else {
        do {
          iVar1 = *piVar6;
          if (iVar1 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 == 0) {
LAB_0016e674:
          lVar7 = *(long *)(puVar8 + 0x22);
          *(undefined4 *)(lVar7 + 4) = 1;
          *(long *)(lVar7 + 8) = lVar10;
        }
        else {
          sched_yield();
          piVar6 = *(int **)(puVar8 + 0x22);
          if (piVar6 == (int *)0x0) {
            uVar9 = 1;
          }
          else {
            if (*(long *)(piVar6 + 2) == lVar10) {
              uVar9 = 1;
              goto LAB_0016e794;
            }
            do {
              iVar1 = *piVar6;
              if (iVar1 != 0) break;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
              if (bVar3) {
                *piVar6 = 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            uVar9 = 1;
            if (iVar1 == 0) goto LAB_0016e674;
            sched_yield();
            uVar9 = 2;
          }
        }
      }
    }
    puVar4 = DAT_002494a8;
    if ((DAT_002494a0 == '\0') && ((*puVar8 & 1) == 0)) {
      DAT_002494a8 = puVar8;
      *puVar8 = *puVar8 | 1;
      *(uint **)(puVar8 + 0x2a) = puVar4;
      *(undefined8 *)(puVar8 + 0x2c) = *(undefined8 *)(puVar8 + 0xe);
    }
    lVar10 = *(long *)(puVar8 + 0x36);
    if (0xbcf < lVar10 - 0x243db0U) {
      FUN_0016a2d8();
    }
    (**(code **)(lVar10 + 0x58))(puVar8,0,0);
    if (0 < (int)puVar8[0x30]) {
      _IO_wsetb(puVar8,0,0,0);
    }
    if (((uVar9 != 2) && (piVar6 = *(int **)(puVar8 + 0x22), piVar6 != (int *)0x0)) &&
       (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
        goto LAB_0016e610;
      }
    }
    puVar8[0x30] = 0xffffffff;
    puVar8 = *(uint **)(puVar8 + 0x1a);
  } while( true );
}

