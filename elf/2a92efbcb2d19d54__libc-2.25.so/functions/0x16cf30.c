// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0016cf30
// address: 0x16cf30
// body: available
// range: 0x16cf30-0x16d1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0016cf30(uint *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  long lVar12;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  iVar4 = DAT_0024c038;
  if (DAT_0024c038 == 0) {
    local_20 = &LAB_0016ce88;
    uStack_18 = 0;
  }
  else {
    (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_20,&LAB_0016ce88,0);
  }
  lVar12 = tpidr_el0;
  lVar12 = lVar12 + -0x6f0;
  if (lVar12 != DAT_002494c0) {
    do {
      iVar1 = DAT_002494b8;
      if (DAT_002494b8 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
      if (bVar3) {
        DAT_002494b8 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 != 0) {
      FUN_001d5870();
    }
    DAT_002494c0 = lVar12;
  }
  uVar9 = *param_1;
  uVar11 = uVar9 & 0x8000;
  DAT_002494bc = DAT_002494bc + 1;
  if ((uVar9 >> 0xf & 1) == 0) {
    piVar5 = *(int **)(param_1 + 0x22);
    DAT_002494b0 = param_1;
    if (lVar12 != *(long *)(piVar5 + 2)) {
      do {
        iVar1 = *piVar5;
        if (iVar1 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870();
      }
      uVar9 = *param_1;
      piVar5 = *(int **)(param_1 + 0x22);
      uVar11 = uVar9 & 0x8000;
      *(long *)(piVar5 + 2) = lVar12;
    }
    puVar10 = (uint *)_IO_list_all;
    piVar5[1] = piVar5[1] + 1;
    if (puVar10 != (uint *)0x0) goto LAB_0016d034;
  }
  else {
    puVar10 = (uint *)_IO_list_all;
    if (_IO_list_all == (undefined *)0x0) {
      *param_1 = uVar9 & 0xffffff7f;
      goto joined_r0x0016d0fc;
    }
LAB_0016d034:
    if (param_1 == puVar10) {
      _IO_list_all = *(undefined **)(param_1 + 0x1a);
      DAT_002494c8 = DAT_002494c8 + 1;
    }
    else {
      puVar8 = *(uint **)(puVar10 + 0x1a);
      if (puVar8 != (uint *)0x0) {
        if (param_1 == puVar8) {
LAB_0016d158:
          *(undefined8 *)(puVar10 + 0x1a) = *(undefined8 *)(param_1 + 0x1a);
          DAT_002494c8 = DAT_002494c8 + 1;
        }
        else {
          while( true ) {
            puVar6 = *(uint **)(puVar8 + 0x1a);
            if (puVar6 == (uint *)0x0) break;
            puVar10 = puVar8;
            if (param_1 == puVar6) goto LAB_0016d158;
            puVar8 = puVar6;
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
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
joined_r0x0016d0fc:
  DAT_002494bc = DAT_002494bc - 1;
  puVar7 = (undefined4 *)(ulong)DAT_002494bc;
  if (DAT_002494bc == 0) {
    DAT_002494c0 = 0;
    do {
      iVar1 = DAT_002494b8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_002494b8 = 0;
      }
    } while (cVar2 != '\0');
    if (1 < iVar1) {
      puVar7 = &DAT_002494b8;
      CallSupervisor(0);
    }
  }
  DAT_002494b0 = (uint *)0x0;
  if (iVar4 != 0) {
    puVar7 = (undefined4 *)(*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_20,0);
  }
  return puVar7;
}

