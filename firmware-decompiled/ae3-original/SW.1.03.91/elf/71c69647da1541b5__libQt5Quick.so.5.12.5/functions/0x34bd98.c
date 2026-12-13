// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0034bd98
// address: 0x34bd98
// body: available
// range: 0x34bd98-0x34c06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034bd98(double param_1,double param_2,long param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  long local_28 [5];
  
  lVar1 = param_3 + 0x590;
  uVar7 = 0;
  while( true ) {
    iVar3 = FUN_00229c8c(lVar1);
    if (iVar3 < 2) {
      return uVar7;
    }
    plVar4 = (long *)FUN_0034e354(lVar1);
    lVar6 = *plVar4;
    if (lVar6 == 0) break;
    dVar8 = (double)FUN_0034dd94(lVar6);
    dVar9 = (double)FUN_003492fc(param_3);
    dVar10 = (double)FUN_0034de44(lVar6);
    dVar11 = (double)FUN_00349314(param_3);
    if ((param_1 - ((dVar10 / dVar11 + 1.0) * dVar9) / (double)(*(int *)(param_3 + 0x730) + 1) <=
         (dVar8 + dVar9) - 1.0) || ((*(byte *)(*(long *)(lVar6 + 0x50) + 0x20) >> 1 & 1) != 0))
    break;
    lVar5 = FUN_0034f594();
    cVar2 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar2 != '\0') {
      lVar5 = FUN_0034f594();
      local_28[4] = *(undefined8 *)(lVar5 + 8);
      local_28[1] = 2;
      local_28[2] = 0;
      local_28[3] = 0;
      QMessageLogger::debug();
      uVar7 = FUN_00229d88((QDebug *)local_28,"refill: remove first");
      uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(param_3 + 0x598));
      uVar7 = FUN_00229d88(uVar7,"top end pos");
      FUN_0034df08(lVar6);
      FUN_0022d534(uVar7);
      QDebug::~QDebug((QDebug *)local_28);
    }
    if (*(int *)(lVar6 + 0x10) != -1) {
      *(int *)(param_3 + 0x598) = *(int *)(param_3 + 0x598) + 1;
    }
    FUN_0034ea90(lVar1);
    uVar7 = 1;
    FUN_0034bc08(param_3,lVar6);
  }
  while( true ) {
    iVar3 = FUN_00229c8c(lVar1);
    if (iVar3 < 2) {
      return uVar7;
    }
    plVar4 = (long *)FUN_0034e35c(lVar1);
    lVar6 = *plVar4;
    if (lVar6 == 0) {
      return uVar7;
    }
    dVar8 = (double)FUN_0034dd94(lVar6);
    dVar9 = (double)FUN_003492fc(param_3);
    iVar3 = *(int *)(param_3 + 0x730);
    dVar10 = (double)FUN_0034de44(lVar6);
    dVar11 = (double)FUN_00349314(param_3);
    if (dVar8 <= (((double)iVar3 - dVar10 / dVar11) * dVar9) /
                 (double)(*(int *)(param_3 + 0x730) + 1) + param_2) {
      return uVar7;
    }
    if ((*(byte *)(*(long *)(lVar6 + 0x50) + 0x20) >> 1 & 1) != 0) break;
    lVar5 = FUN_0034f594();
    cVar2 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar2 != '\0') {
      lVar5 = FUN_0034f594();
      local_28[4] = *(undefined8 *)(lVar5 + 8);
      local_28[1] = 2;
      local_28[2] = 0;
      local_28[3] = 0;
      QMessageLogger::debug();
      uVar7 = FUN_00229d88((QDebug *)local_28,"refill: remove last");
      iVar3 = FUN_00229c8c(lVar1);
      FUN_00252eb0(uVar7,iVar3 + *(int *)(param_3 + 0x598) + -1);
      QDebug::~QDebug((QDebug *)local_28);
    }
    FUN_0034e9a4(lVar1);
    local_28[0] = FUN_00229d28(lVar1);
    local_28[0] = local_28[0] + -8;
    FUN_0034ea14(local_28 + 1,lVar1,(QDebug *)local_28);
    uVar7 = 1;
    FUN_0034bc08(param_3,lVar6);
  }
  return uVar7;
}

