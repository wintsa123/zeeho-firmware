// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0016e2c0
// address: 0x16e2c0
// body: available
// range: 0x16e2c0-0x16e5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0016e2c0(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  iVar8 = DAT_0024c038;
  if (param_1 == 0) {
    iVar8 = 0;
    if (_IO_list_all == (undefined *)0x0) {
      return 0;
    }
LAB_0016e380:
    uVar7 = 0;
    puVar6 = (uint *)_IO_list_all;
    do {
      iVar3 = DAT_002494c8;
      DAT_002494b0 = puVar6;
      if ((param_1 != 0) && ((*puVar6 >> 0xf & 1) == 0)) {
        piVar5 = *(int **)(puVar6 + 0x22);
        lVar9 = tpidr_el0;
        if (*(long *)(piVar5 + 2) != lVar9 + -0x6f0) {
          do {
            iVar4 = *piVar5;
            if (iVar4 != 0) break;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar2) {
              *piVar5 = 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar4 != 0) {
            FUN_001d5870();
          }
          piVar5 = *(int **)(puVar6 + 0x22);
          *(long *)(piVar5 + 2) = lVar9 + -0x6f0;
        }
        piVar5[1] = piVar5[1] + 1;
      }
      if ((int)puVar6[0x30] < 1) {
        if (*(ulong *)(puVar6 + 8) < *(ulong *)(puVar6 + 10)) {
          lVar9 = *(long *)(puVar6 + 0x36);
          goto joined_r0x0016e564;
        }
      }
      else if (*(ulong *)(*(long *)(puVar6 + 0x28) + 0x18) <
               *(ulong *)(*(long *)(puVar6 + 0x28) + 0x20)) {
        lVar9 = *(long *)(puVar6 + 0x36);
joined_r0x0016e564:
        if (0xbcf < lVar9 - 0x243db0U) {
          FUN_0016a2d8();
        }
        iVar4 = (**(code **)(lVar9 + 0x18))(puVar6,0xffffffff);
        if (iVar4 == -1) {
          uVar7 = 0xffffffff;
        }
      }
      if ((param_1 != 0) && ((*puVar6 >> 0xf & 1) == 0)) {
        piVar5 = *(int **)(puVar6 + 0x22);
        iVar4 = piVar5[1];
        piVar5[1] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          piVar5[2] = 0;
          piVar5[3] = 0;
          do {
            iVar4 = *piVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar2) {
              *piVar5 = 0;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (1 < iVar4) {
            CallSupervisor(0);
          }
        }
      }
      DAT_002494b0 = (uint *)0x0;
      if (DAT_002494c8 == iVar3) {
        puVar6 = *(uint **)(puVar6 + 0x1a);
      }
      else {
        puVar6 = (uint *)_IO_list_all;
      }
    } while (puVar6 != (uint *)0x0);
    if (param_1 == 0) goto LAB_0016e48c;
  }
  else {
    if (DAT_0024c038 == 0) {
      local_20 = &LAB_0016ce88;
      uStack_18 = 0;
    }
    else {
      (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_20,&LAB_0016ce88,0);
    }
    lVar9 = tpidr_el0;
    if (DAT_002494c0 != lVar9 + -0x6f0) {
      do {
        iVar3 = DAT_002494b8;
        if (DAT_002494b8 != 0) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
        if (bVar2) {
          DAT_002494b8 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 != 0) {
        FUN_001d5870();
      }
      DAT_002494c0 = lVar9 + -0x6f0;
    }
    DAT_002494bc = DAT_002494bc + 1;
    if (_IO_list_all != (undefined *)0x0) goto LAB_0016e380;
    uVar7 = 0;
  }
  DAT_002494bc = DAT_002494bc + -1;
  if (DAT_002494bc == 0) {
    DAT_002494c0 = 0;
    do {
      iVar3 = DAT_002494b8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_002494b8 = 0;
      }
    } while (cVar1 != '\0');
    if (1 < iVar3) {
      CallSupervisor(0);
    }
  }
LAB_0016e48c:
  if (iVar8 != 0) {
    (*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_20,0);
  }
  return uVar7;
}

