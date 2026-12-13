// 功能：功能未能确认；可见对 _IO_doallocbuf、CallSupervisor 的调用。
// rea decompile_all
// name: _IO_file_underflow
// address: 0x16c998
// body: available
// range: 0x16c998-0x16cc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_file_underflow(uint *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  ulong extraout_x1;
  int *piVar9;
  long lVar10;
  long lVar11;
  
  uVar7 = *param_1;
  if ((uVar7 >> 2 & 1) != 0) {
    puVar4 = PTR_00246e40;
    lVar10 = tpidr_el0;
    *param_1 = uVar7 | 0x20;
    *(undefined4 *)(puVar4 + lVar10) = 9;
    return 0xffffffff;
  }
  if (*(byte **)(param_1 + 2) < *(byte **)(param_1 + 4)) {
    return (ulong)**(byte **)(param_1 + 2);
  }
  puVar5 = (uint *)stdout;
  if (*(long *)(param_1 + 0xe) == 0) {
    if (*(void **)(param_1 + 0x12) != (void *)0x0) {
      free(*(void **)(param_1 + 0x12));
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_doallocbuf(param_1);
    uVar7 = *param_1;
    puVar5 = (uint *)stdout;
  }
  uVar8 = (ulong)uVar7;
  stdout = (undefined *)puVar5;
  if ((uVar7 & 0x202) != 0) {
    uVar7 = *puVar5;
    puVar6 = puVar5;
    if ((uVar7 >> 0xf & 1) == 0) {
      piVar9 = *(int **)(puVar5 + 0x22);
      lVar10 = tpidr_el0;
      if (*(long *)(piVar9 + 2) != lVar10 + -0x6f0) {
        do {
          iVar1 = *piVar9;
          if (iVar1 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 != 0) {
          FUN_001d5870(piVar9);
        }
        puVar6 = (uint *)stdout;
        piVar9 = *(int **)(puVar5 + 0x22);
        uVar7 = *(uint *)stdout;
        *(long *)(piVar9 + 2) = lVar10 + -0x6f0;
      }
      piVar9[1] = piVar9[1] + 1;
    }
    uVar8 = (ulong)(uVar7 & 0x288);
    if ((uVar7 & 0x288) == 0x280) {
      lVar10 = *(long *)(puVar6 + 0x36);
      if (0xbcf < lVar10 - 0x243db0U) {
        FUN_0016a2d8();
        puVar6 = (uint *)stdout;
      }
                    /* try { // try from 0016cbdc to 0016cc3f has its CatchHandler @ 0016cc48 */
      (**(code **)(lVar10 + 0x18))(puVar6,0xffffffff);
      uVar8 = extraout_x1;
    }
    if ((*puVar5 >> 0xf & 1) == 0) {
      piVar9 = *(int **)(puVar5 + 0x22);
      uVar7 = piVar9[1] - 1;
      uVar8 = (ulong)uVar7;
      piVar9[1] = uVar7;
      if (uVar7 == 0) {
        piVar9[2] = 0;
        piVar9[3] = 0;
        do {
          iVar1 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (1 < iVar1) {
          uVar8 = 0x81;
          CallSupervisor(0);
        }
      }
    }
  }
  _IO_switch_to_get_mode(param_1,uVar8);
  lVar10 = *(long *)(param_1 + 0xe);
  lVar11 = *(long *)(param_1 + 0x36);
  *(long *)(param_1 + 2) = lVar10;
  *(long *)(param_1 + 4) = lVar10;
  *(long *)(param_1 + 6) = lVar10;
  *(long *)(param_1 + 8) = lVar10;
  *(long *)(param_1 + 10) = lVar10;
  *(long *)(param_1 + 0xc) = lVar10;
  if (0xbcf < lVar11 - 0x243db0U) {
    FUN_0016a2d8();
    lVar10 = *(long *)(param_1 + 0xe);
  }
  lVar10 = (**(code **)(lVar11 + 0x70))(param_1,lVar10,*(long *)(param_1 + 0x10) - lVar10);
  if (lVar10 < 1) {
    param_1[0x24] = 0xffffffff;
    param_1[0x25] = 0xffffffff;
    uVar7 = *param_1 | 0x10;
    if (lVar10 != 0) {
      uVar7 = *param_1 | 0x20;
    }
    *param_1 = uVar7;
    return 0xffffffffffffffff;
  }
  *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + lVar10;
  if (*(long *)(param_1 + 0x24) != -1) {
    *(long *)(param_1 + 0x24) = *(long *)(param_1 + 0x24) + lVar10;
  }
  return (ulong)**(byte **)(param_1 + 2);
}

