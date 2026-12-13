// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: _flushlbf
// address: 0x16e800
// body: available
// range: 0x16e800-0x16eaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * _flushlbf(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  iVar7 = DAT_0024c038;
  if (DAT_0024c038 == 0) {
    local_20 = &LAB_0016ce88;
    uStack_18 = 0;
  }
  else {
    (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_20,&LAB_0016ce88,0);
  }
  lVar11 = tpidr_el0;
  lVar11 = lVar11 + -0x6f0;
  if (DAT_002494c0 != lVar11) {
    do {
      iVar6 = DAT_002494b8;
      if (DAT_002494b8 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
      if (bVar5) {
        DAT_002494b8 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    DAT_002494c0 = lVar11;
  }
  DAT_002494bc = DAT_002494bc + 1;
  puVar10 = (uint *)_IO_list_all;
  if (_IO_list_all != (undefined *)0x0) {
LAB_0016e964:
    do {
      iVar6 = DAT_002494c8;
      DAT_002494b0 = puVar10;
      if ((*puVar10 >> 0xf & 1) == 0) {
        piVar8 = *(int **)(puVar10 + 0x22);
        if (*(long *)(piVar8 + 2) != lVar11) {
          do {
            iVar3 = *piVar8;
            if (iVar3 != 0) break;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar5) {
              *piVar8 = 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 != 0) {
            FUN_001d5870();
          }
          piVar8 = *(int **)(puVar10 + 0x22);
          *(long *)(piVar8 + 2) = lVar11;
        }
        uVar2 = *puVar10;
        piVar8[1] = piVar8[1] + 1;
        if ((uVar2 & 0x208) == 0x200) goto LAB_0016e984;
LAB_0016e928:
        if ((*puVar10 >> 0xf & 1) == 0) {
          piVar8 = *(int **)(puVar10 + 0x22);
          iVar3 = piVar8[1];
          piVar8[1] = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            piVar8[2] = 0;
            piVar8[3] = 0;
            do {
              iVar3 = *piVar8;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar5) {
                *piVar8 = 0;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (1 < iVar3) {
              CallSupervisor(0);
            }
          }
        }
      }
      else if ((*puVar10 & 0x208) == 0x200) {
LAB_0016e984:
        lVar12 = *(long *)(puVar10 + 0x36);
        if (0xbcf < lVar12 - 0x243db0U) {
          FUN_0016a2d8();
        }
        (**(code **)(lVar12 + 0x18))(puVar10,0xffffffff);
        goto LAB_0016e928;
      }
      DAT_002494b0 = (uint *)0x0;
      if (DAT_002494c8 != iVar6) {
        puVar10 = (uint *)_IO_list_all;
        if (_IO_list_all == (undefined *)0x0) break;
        goto LAB_0016e964;
      }
      puVar1 = puVar10 + 0x1a;
      puVar10 = *(uint **)puVar1;
    } while (*(uint **)puVar1 != (uint *)0x0);
  }
  DAT_002494bc = DAT_002494bc - 1;
  puVar9 = (undefined4 *)(ulong)DAT_002494bc;
  if (DAT_002494bc == 0) {
    DAT_002494c0 = 0;
    do {
      iVar6 = DAT_002494b8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_002494b8 = 0;
      }
    } while (cVar4 != '\0');
    if (1 < iVar6) {
      puVar9 = &DAT_002494b8;
      CallSupervisor(0);
    }
  }
  if (iVar7 != 0) {
    puVar9 = (undefined4 *)(*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_20,0);
  }
  return puVar9;
}

