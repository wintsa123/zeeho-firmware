// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: _IO_link_in
// address: 0x16d1e0
// body: available
// range: 0x16d1e0-0x16d42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * _IO_link_in(uint *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  long lVar8;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  iVar5 = DAT_0024c038;
  if ((*param_1 >> 7 & 1) != 0) {
    return param_1;
  }
  *param_1 = *param_1 | 0x80;
  if (iVar5 == 0) {
    local_20 = &LAB_0016ce88;
    uStack_18 = 0;
  }
  else {
    (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_20,&LAB_0016ce88,0);
  }
  lVar8 = tpidr_el0;
  lVar8 = lVar8 + -0x6f0;
  if (DAT_002494c0 != lVar8) {
    do {
      iVar1 = DAT_002494b8;
      if (DAT_002494b8 != 0) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
      if (bVar4) {
        DAT_002494b8 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 != 0) {
      FUN_001d5870();
    }
    DAT_002494c0 = lVar8;
  }
  uVar2 = *param_1;
  iVar1 = DAT_002494bc + 1;
  if ((uVar2 >> 0xf & 1) == 0) {
    piVar6 = *(int **)(param_1 + 0x22);
    DAT_002494b0 = param_1;
    DAT_002494bc = iVar1;
    if (*(long *)(piVar6 + 2) != lVar8) {
      do {
        iVar1 = *piVar6;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870();
      }
      uVar2 = *param_1;
      piVar6 = *(int **)(param_1 + 0x22);
      *(long *)(piVar6 + 2) = lVar8;
    }
    piVar6[1] = piVar6[1] + 1;
    DAT_002494c8 = DAT_002494c8 + 1;
    puVar7 = param_1;
    *(undefined **)(param_1 + 0x1a) = _IO_list_all;
    _IO_list_all = (undefined *)puVar7;
    if (((uVar2 & 0x8000) == 0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar1 = *piVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
    DAT_002494bc = DAT_002494bc - 1;
  }
  else {
    DAT_002494c8 = DAT_002494c8 + 1;
    puVar7 = param_1;
    *(undefined **)(param_1 + 0x1a) = _IO_list_all;
    _IO_list_all = (undefined *)puVar7;
  }
  puVar7 = (uint *)(ulong)DAT_002494bc;
  if (DAT_002494bc == 0) {
    DAT_002494c0 = 0;
    do {
      iVar1 = DAT_002494b8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2494b8,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_002494b8 = 0;
      }
    } while (cVar3 != '\0');
    if (1 < iVar1) {
      puVar7 = (uint *)&DAT_002494b8;
      CallSupervisor(0);
    }
  }
  DAT_002494b0 = (uint *)0x0;
  if (iVar5 != 0) {
    puVar7 = (uint *)(*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_20,0);
  }
  return puVar7;
}

