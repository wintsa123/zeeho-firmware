// 功能：功能未能确认；可见将 0 写入 param_2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_001d24d0
// address: 0x1d24d0
// body: available
// range: 0x1d24d0-0x1d2693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d25b4 to 0x1d0db8 FUN_001d0db8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d25fc to 0x1d0db8 FUN_001d0db8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d24d0(undefined4 param_1,long *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar5 = param_2[1];
  if ((int)param_2[3] == 0) {
    if (*(undefined2 **)(lVar5 + 0x40) < *(undefined2 **)(lVar5 + 0x38) + 1) {
      iVar1 = FUN_001d07b0(lVar5,2);
      if (iVar1 != 0) {
        **(undefined2 **)(lVar5 + 0x38) = 0x202c;
        *(long *)(lVar5 + 0x38) = *(long *)(lVar5 + 0x38) + 2;
      }
    }
    else {
      **(undefined2 **)(lVar5 + 0x38) = 0x202c;
      *(long *)(lVar5 + 0x38) = *(long *)(lVar5 + 0x38) + 2;
    }
    FUN_001d0db8(param_2[1],param_1);
    return;
  }
  lVar7 = *(long *)param_2[2];
  puVar6 = *(undefined8 **)(*param_2 + 0x20);
  if (((int)((long *)param_2[2])[1] != 0 && lVar7 != 0) &&
     (*(int *)(*param_2 + 0x18) != *(int *)(lVar7 + 0x18))) {
    puVar3 = *(undefined1 **)(lVar5 + 0x38);
    if (puVar3 < *(undefined1 **)(lVar5 + 0x40)) {
LAB_001d2650:
      *(undefined1 **)(lVar5 + 0x38) = puVar3 + 1;
      *puVar3 = 10;
    }
    else {
      iVar1 = FUN_001d07b0(lVar5,1);
      if (iVar1 != 0) {
        puVar3 = *(undefined1 **)(lVar5 + 0x38);
        goto LAB_001d2650;
      }
    }
    lVar5 = param_2[1];
  }
  if (((puVar6 != (undefined8 *)0x0) && (pcVar2 = (char *)*puVar6, pcVar2 != (char *)0x0)) &&
     (*pcVar2 != '\0')) {
    if (lVar7 != 0) {
      puVar4 = *(undefined8 **)(lVar7 + 0x20);
      if (puVar4 == puVar6) goto LAB_001d2594;
      if (puVar4 != (undefined8 *)0x0) {
        do {
          puVar4 = (undefined8 *)puVar4[2];
        } while (puVar4 != (undefined8 *)0x0 && puVar6 != puVar4);
        if (puVar6 == puVar4) goto LAB_001d2594;
      }
    }
    uVar8 = *(undefined8 *)(lVar5 + 0x18);
    FUN_001d2260(pcVar2,puVar6[3],param_2);
    lVar7 = param_2[1];
    lVar5 = lVar7;
    if (*(ulong *)(lVar7 + 0x20) < (ulong)(*(long *)(lVar7 + 0x38) - *(long *)(lVar7 + 0x30))) {
      FUN_001d0258(lVar7);
      lVar5 = param_2[1];
    }
    *(long *)(lVar7 + 0x18) = (long)(int)uVar8;
  }
LAB_001d2594:
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_001d0db8(lVar5,param_1);
  return;
}

